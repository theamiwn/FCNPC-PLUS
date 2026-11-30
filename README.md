# FCNPC-PLUS

**A completely new NPC plugin for SA-MP — built as a fresh rewrite of the FCNPC concept, with a full new feature layer on top.**

FCNPC-PLUS keeps the well-known FCNPC programming style (so old scripts stay close to working) and adds a whole new layer of high-level features: **NPC brains (AI behaviors), advanced combat, vehicle intelligence and emotes/animation sequences.**

> FCNPC-PLUS is a new codebase. It is *inspired by* and *API-compatible in style with* [FCNPC](https://github.com/ziggi/FCNPC) by OrMisicL and ziggi — it is not a copy of their code. All new natives live under the `FCNPCP_` prefix.

---

## Features

### 1. NPC Brains — built-in AI behaviors
Give an NPC a *brain mode* and it thinks for itself:

| Mode | Behavior |
| --- | --- |
| `FCNPCP_BRAIN_WANDER` | NPC walks around a random area on its own |
| `FCNPCP_BRAIN_PATROL` | NPC walks a created patrol route with per-point wait times |
| `FCNPCP_BRAIN_GUARD` | NPC holds a guard position and attacks anyone entering its sight range |
| `FCNPCP_BRAIN_FOLLOW` | NPC follows a player around |
| `FCNPCP_BRAIN_ATTACK` | NPC hunts, approaches and fights a target |
| `FCNPCP_BRAIN_FLEE` | NPC runs away from its threat |

Plus: brain parameters (sight range, attack range, target-lost delay), brain update rate, patrol routes as reusable resources and rich callbacks (`FCNPCP_OnBrainStart`, `FCNPCP_OnBrainStop`, `FCNPCP_OnBrainTargetLost`, `FCNPCP_OnPatrolPointReached`).

### 2. Combat & weapons
- Combat styles: `AGGRESSIVE`, `DEFENSIVE`, `COWARD`, `CUSTOM`
- Automatic dodging with configurable chance (`FCNPCP_SetDodgeChance`)
- Preferred weapon + max engagement range per NPC
- Auto-reload and auto-duck (crouch while shooting)
- `FCNPCP_BurstFire` and `FCNPCP_SpreadShot` (fan fire) presets
- Callbacks: `FCNPCP_OnDodge`, `FCNPCP_OnAutoReload`

### 3. Vehicle intelligence
- `FCNPCP_DriveTo` with styles: `NORMAL`, `RACE`, `DRIFT`, `CAREFUL`
- `FCNPCP_DriveChase` / `FCNPCP_DriveFlee` / `FCNPCP_DriveRam`
- Custom max speed + acceleration, stuck detection, obstacle avoidance toggle, carjack toggle
- Callbacks: `FCNPCP_OnDriveReachDestination`, `FCNPCP_OnDriveStuck`, `FCNPCP_OnVehicleRam`

### 4. Animations & emotes
- 15 built-in emotes (`FCNPCP_EMOTE_WAVE`, `FCNPCP_EMOTE_DANCE_1..4`, `FCNPCP_EMOTE_TALK`, ...) — no more animation library names in your scripts
- Build custom emote **sequences** (create, add steps with durations, play, stop)
- `FCNPCP_SetWalkStyle` — overlay a walk animation while the NPC moves
- `FCNPCP_TalkTo` — NPC turns to a player and plays the talk emote
- `FCNPCP_Chat` — NPC speaks in chat as itself
- Callbacks: `FCNPCP_OnEmoteFinish`, `FCNPCP_OnEmoteSeqFinish`

### 5. Full FCNPC-style core
Creation, spawning, movement (`GoTo`, `GoToPlayer`, move paths), aiming/shooting, weapons, health/armour, vehicles, playback and streaming natives keep the FCNPC naming, so migrating scripts is easy.

---

## Repository layout

```
FCNPC-PLUS/
├── sampsvr_files/FCNPC-PLUS.inc   Pawn include (all natives, callbacks, defines)
├── src/                           C++ plugin source (rewrite skeleton)
│   ├── main.cpp                   Plugin entry + native registration
│   ├── npc_manager.cpp            NPC registry
│   ├── npc.cpp                    CNPC entity
│   ├── brain.cpp                  AI brain state machine
│   ├── combat.cpp                 Combat engine
│   ├── drive.cpp                  Vehicle intelligence
│   ├── emote.cpp                  Emotes & sequences
│   └── callbacks.cpp              Pawn callback dispatcher
├── sdk/plugincommon.h             SA-MP plugin SDK glue (amx/ comes from the SA-MP server SDK)
├── examples/                      Ready-to-compile Pawn demos
├── docs/                          Full function reference and install/build guides
└── .github/workflows/ci.yml       Linux build CI
```

## Installation

1. Grab the plugin binaries from [Releases](https://github.com/theamiwn/FCNPC-PLUS/releases) (or build from source, see [docs/BUILD.md](docs/BUILD.md)).
2. Copy `FCNPC-PLUS.dll` (Windows) / `FCNPC-PLUS.so` (Linux) into `plugins/`.
3. Add it to `server.cfg`:
   ```
   plugins FCNPC-PLUS.so
   ```
4. Copy `sampsvr_files/FCNPC-PLUS.inc` into your `pawno/include` (or `qawno/include`) folder.
5. In your script: `#include <FCNPC-PLUS>`

Full details: [docs/INSTALL.md](docs/INSTALL.md)

## Quick start

```pawn
#include <a_samp>
#include <FCNPC-PLUS>

public OnGameModeInit()
{
    // A patrolling city guard that fights back
    new npcid = FCNPC_Create("Cop_01");
    FCNPC_Spawn(npcid, 280, 1544.5, -1673.6, 13.5);

    // Build a patrol route
    new route = FCNPCP_CreatePatrolRoute();
    FCNPCP_AddPatrolPoint(route, 1544.5, -1673.6, 13.5, 3000);
    FCNPCP_AddPatrolPoint(route, 1552.0, -1690.0, 13.5, 1000);
    FCNPCP_AddPatrolPoint(route, 1530.0, -1660.0, 13.5, 1000);

    // Brain settings
    FCNPCP_SetBrainParams(npcid, 40.0, 25.0, 5000);
    FCNPCP_SetCombatStyle(npcid, FCNPCP_COMBAT_AGGRESSIVE);
    FCNPCP_SetPatrolRoute(npcid, route, FCNPC_MOVE_TYPE_WALK);
    FCNPCP_SetBrain(npcid, FCNPCP_BRAIN_PATROL);

    // Flavor
    FCNPCP_SetDodgeChance(npcid, 0.25);
    return 1;
}
```

More examples in [examples/](examples/).

## Documentation

- [docs/FUNCTIONS.md](docs/FUNCTIONS.md) — reference for every new `FCNPCP_` native
- [docs/CALLBACKS.md](docs/CALLBACKS.md) — all new callbacks
- [docs/INSTALL.md](docs/INSTALL.md) — installation
- [docs/BUILD.md](docs/BUILD.md) — building from source

## Compatibility

FCNPC-PLUS exposes the classic FCNPC natives with the same signatures, so scripts written for FCNPC keep compiling. The include detects FCNPC and warns about conflicts.

## Credits

- [FCNPC](https://github.com/ziggi/FCNPC) by **OrMisicL** and **ziggi** — the original plugin that FCNPC-PLUS is modeled after
- FCNPC-PLUS by **The Amiwn**

## License

MIT — see [LICENSE](LICENSE).
