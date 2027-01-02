import os
import subprocess
import sys

output_path = sys.argv[1]
ar_command = sys.argv[2:]

# Remove the output file if it already exists
try:
    os.remove(output_path)
except OSError:
    pass

result = subprocess.run(ar_command)
exit(result.returncode)
