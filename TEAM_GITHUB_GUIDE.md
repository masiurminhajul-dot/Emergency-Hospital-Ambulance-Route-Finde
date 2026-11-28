# Three-member GitHub collaboration guide

## 1. One member creates the repository

1. Sign in to GitHub and create a new **Public** or **Private** repository.
2. Do not initialize it with a README if you are uploading this prepared project.
3. Extract this ZIP file.
4. Open the extracted project folder in VS Code.
5. Open the VS Code terminal and run:

```bash
git init
git add .
git commit -m "Initial project structure"
git branch -M main
git remote add origin https://github.com/YOUR-USERNAME/YOUR-REPOSITORY.git
git push -u origin main
```

Replace the URL with your actual GitHub repository URL.

## 2. Add the other two members

On GitHub: **Settings → Collaborators** (or **Collaborators and teams**) → Add people.  
Give both teammates write access.

## 3. Each member works on a separate branch

Do not let all three members edit and push directly to `main`. Each person should create their own branch.

### Member 1 — Graph and Dijkstra

```bash
git checkout main
git pull origin main
git checkout -b member-1-graph-dijkstra
```

Edit only:
- `src/graph/road_network.h`
- `src/graph/road_network.cpp`
- `src/algorithms/dijkstra.h`
- `src/algorithms/dijkstra.cpp`

Then push:

```bash
git add src/graph src/algorithms
git commit -m "Implement road graph and Dijkstra algorithm"
git push -u origin member-1-graph-dijkstra
```

Open GitHub and create a Pull Request from this branch into `main`.

### Member 2 — Hospital module

```bash
git checkout main
git pull origin main
git checkout -b member-2-hospital-module
```

Edit only:
- `src/hospital/hospital.h`
- `src/hospital/hospital.cpp`

Then push:

```bash
git add src/hospital
git commit -m "Add hospital data and selection module"
git push -u origin member-2-hospital-module
```

Open a Pull Request into `main`.

### Member 3 — Main integration and Python runner

```bash
git checkout main
git pull origin main
git checkout -b member-3-integration
```

Edit:
- `src/main.cpp`
- `run.py`
- `README.md`
- `TEAM_GITHUB_GUIDE.md`

Then push:

```bash
git add src/main.cpp run.py README.md TEAM_GITHUB_GUIDE.md
git commit -m "Integrate application and add Python runner"
git push -u origin member-3-integration
```

Open a Pull Request into `main`.

## 4. Important rules

- Every teammate must accept the GitHub repository invitation.
- Before starting work, run `git pull origin main`.
- Commit only your assigned files.
- Push your own branch, not directly to `main`.
- A Pull Request is how your changes are proposed and merged into `main`.
- After a Pull Request is merged, other members should run `git checkout main` and `git pull origin main`.
- If Git reports a merge conflict, do not delete files blindly. Ask the team and resolve the conflicting lines together.
- Do not upload `.exe`, `.o`, `.pyc`, or the `.git` folder inside the ZIP.

## 5. If a teammate has not cloned the repository yet

They should use:

```bash
git clone https://github.com/YOUR-USERNAME/YOUR-REPOSITORY.git
cd YOUR-REPOSITORY
```

Then create their own branch using the commands above.
