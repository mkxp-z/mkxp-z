# Regression tests for Bitmap operations when enableHires is on.
#
# Run via the "customScript" field in mkxp.json, together with:
#   "rgssVersion": 3, "enableHires": true, "textureScalingFactor": 3.0

$failures = 0

def first_pixel(bitmap)
  (bitmap.hires || bitmap).raw_data[0, 4].unpack('C4')
end

def check(name, actual, expected)
  return if actual.zip(expected).all? { |a, b| (a - b).abs <= 1 }
  $failures += 1
  System.puts "FAIL #{name}: expected #{expected}, got #{actual}"
end

def solid(width, height, *color)
  bitmap = Bitmap.new(width, height)
  bitmap.fill_rect(bitmap.rect, Color.new(*color))
  bitmap
end

# A texture taken from the pool must not remember the high-res counterpart of
# the Bitmap that used it before. Cloning the high-res counterpart of a Bitmap
# gives an independent Bitmap that has no high-res counterpart of its own.
green = solid(64, 48, 0, 255, 0)
8.times do |i|
  solid(192, 144, 255, 0, 0).dispose
  other = solid(576, 432, 0, 0, 255)
  original = green.hires.clone
  copy = original.clone
  check("clone of a pooled texture ##{i}", first_pixel(copy), [0, 255, 0, 255])
  [copy, original, other].each(&:dispose)
end

# kglCompressAlpha used to invert the colors instead.
bitmap = solid(8, 8, 200, 100, 40, 128)
bitmap._kgl_compress_alpha
check('_kgl_compress_alpha', first_pixel(bitmap), [100, 50, 20, 0])

# stretchBlt used to drop the blit mode, turning the subtraction into a copy.
bitmap = solid(8, 8, 200, 200, 200)
light = solid(8, 8, 50, 20, 10)
bitmap._kgl_subtract_rect(0, 0, light, light.rect, 255)
check('_kgl_subtract_rect', first_pixel(bitmap), [150, 180, 190, 255])

System.puts $failures == 0 ? 'All tests passed' : "#{$failures} test(s) failed"
exit($failures == 0 ? 0 : 1)
