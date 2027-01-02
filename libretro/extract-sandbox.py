import shutil
import sys

input_path = sys.argv[1]
output_path = sys.argv[2]

shutil.copy2(input_path, output_path)
