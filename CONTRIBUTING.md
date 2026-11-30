# Contributing – Git workflow

All work happens in this one shared repository (Part A, Section A13). The
workflow below is assessed and mirrors normal industry practice.

## Rules

1. **Never push directly to `main`.** `main` must always build.
2. Work on a **feature branch**, one topic per branch:

   ```
   feature/s07-initial-node
   feature/s07-strategy-pattern
   fix/s07-stale-weather
   interface/s16-inject-security-event
   ```

   `sNN` is your student number.
3. Open a **pull request (PR)** into `main` using the PR template. Keep PRs small
   (one feature); large PRs are hard to review.
4. Every PR needs **one approving review from another student** plus the owners
   listed in `.github/CODEOWNERS` (GitHub requests them automatically).
5. The **build-and-test** check must pass before merging.
6. Each student must **review at least one PR from another student** (Section A13).
   Leave real comments: naming, class design, pattern use, error handling.
7. Only change files you own (see `CODEOWNERS`). Need a change elsewhere? Open an
   issue or ask the owner.

## Interface freeze (end of Week 1)

`smart_city_interfaces` is provided by the lecturer and **frozen at the end of Week 1**.

* **Before the freeze:** add your node-specific service types (marked “(new)” in
  your specification) with a PR on a branch named `interface/sNN-...`.
  Put new `.srv` files in `smart_city_interfaces/srv/` and add them to its `CMakeLists.txt`.
* **After the freeze:** a change needs approval from the **publisher of the message
  and at least two subscribers**, plus the lecturer. Prefer adding a new field at
  the end over renaming or removing fields.

## Typical cycle

```bash
cd ~/smart_city_ws/src/smart_city
git checkout main && git pull
git checkout -b feature/s07-strategy-pattern

# ... edit, build, test ...
cd ~/smart_city_ws && colcon build --packages-up-to transport_node && colcon test --packages-select transport_node

cd src/smart_city
git add transport_node smart_city_bringup/config/transport_scheduler.yaml
git commit -m "transport_node: add SchedulingStrategy with three strategies"
git push -u origin feature/s07-strategy-pattern
# open the pull request on GitHub
```

Keep your branch up to date with `git pull origin main` (merge) before asking for review.

## Commit messages

`<package>: <what changed, imperative mood>` – e.g.
`flood_node: escalate to SEVERE when grid is load shedding`.

## Review checklist (for reviewers)

* Builds without warnings; node starts with no upstream nodes running.
* Topic/service names match Part A, Section A9 (constants from `topics.hpp`).
* Domain classes are free of `rclcpp`; base classes are abstract; no type switches.
* The assigned design pattern is clearly identifiable.
* Thresholds are parameters, not magic numbers.
* No `build/`, `install/` or `log/` folders committed.

## Lecturer set-up (once)

1. Create the repository (e.g. in a GitHub organisation or GitHub Classroom) and push this history.
2. Replace the placeholders in `.github/CODEOWNERS` with real GitHub usernames.
3. Settings → Branches → protect `main`: require a pull request, 1 approval,
   review from Code Owners, and the `build-and-test` status check.
4. Give all students write access.
