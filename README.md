# Emergency Hospital & Ambulance Route Finder

**Console-based C++ + Python group project (3 members)**

This package is arranged so each group member can develop and commit a separate part of the same GitHub repository. It is based on the console-only version of the project.

## Team task division

| Member | Main responsibility | Files owned |
|---|---|---|
| Member 1 | Road network + Dijkstra shortest-path algorithm | `src/graph/road_network.h`, `src/graph/road_network.cpp`, `src/algorithms/dijkstra.h`, `src/algorithms/dijkstra.cpp` |
| Member 2 | Hospital data + hospital eligibility/selection | `src/hospital/hospital.h`, `src/hospital/hospital.cpp` |
| Member 3 | Main program integration + Python launcher + documentation | `src/main.cpp`, `run.py`, `README.md`, `TEAM_GITHUB_GUIDE.md` |

All members should agree not to rename shared classes/functions without informing the others.

## Requirements

- Python 3
- `g++` compiler available in PATH (MinGW-w64/MSYS2 on Windows)
- Git and a GitHub account

## Run in VS Code

Open this folder in VS Code, then open Terminal and run:

```bash
python run.py
```

On Windows, if needed:

```powershell
py run.py
```

The Python launcher compiles all C++ source files and starts the program.

## Example

Input:
- Patient location: `A`
- Emergency type: `3` (ICU Required)

Expected result with the sample data:
- Selected hospital: Medical College Hospital
- Shortest route: `A -> B -> C -> E`
- Distance: `9 KM`
- Estimated time: `18 minutes`

## Project structure

```text
Emergency-Hospital-Ambulance-Route-Finder-3-Member/
├── src/
│   ├── main.cpp
│   ├── graph/
│   │   ├── road_network.h
│   │   └── road_network.cpp
│   ├── algorithms/
│   │   ├── dijkstra.h
│   │   └── dijkstra.cpp
│   └── hospital/
│       ├── hospital.h
│       └── hospital.cpp
├── run.py
├── TEAM_GITHUB_GUIDE.md
├── .gitignore
└── README.md
```

## Important academic note

This is a demonstration using sample locations A-F, fixed hospital data, and an estimated travel time of 2 minutes per kilometre. It does not use real GPS, live traffic, or live hospital availability and must not be used for real emergency dispatch.
