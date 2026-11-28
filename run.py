from pathlib import Path
import subprocess
import sys

ROOT = Path(__file__).resolve().parent
SRC = ROOT / "src"
SOURCES = [
    SRC / "main.cpp",
    SRC / "graph" / "road_network.cpp",
    SRC / "algorithms" / "dijkstra.cpp",
    SRC / "hospital" / "hospital.cpp",
]

if sys.platform.startswith("win"):
    executable = ROOT / "emergency_finder.exe"
else:
    executable = ROOT / "emergency_finder"

command = ["g++", "-std=c++17", "-Wall", "-Wextra", "-O2"]
command += [str(source) for source in SOURCES]
command += ["-o", str(executable)]

print("==============================================")
print(" EMERGENCY HOSPITAL & AMBULANCE ROUTE FINDER")
print("==============================================")
print("\\nCompiling C++ modules...")

try:
    subprocess.run(command, check=True)
    print("Compilation successful. Starting program...\\n")
    subprocess.run([str(executable)], check=False)
except FileNotFoundError:
    print("ERROR: g++ was not found. Install MinGW-w64/MSYS2 and add g++ to PATH.")
    sys.exit(1)
except subprocess.CalledProcessError:
    print("Compilation failed. Check the C++ source files.")
    sys.exit(1)
