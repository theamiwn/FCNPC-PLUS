# Changelog

All notable changes to FCNPC-PLUS are documented here.
Format based on [Keep a Changelog](https://keepachangelog.com/), versioning follows [SemVer](https://semver.org/).

## [1.0.0] - 2026-11-30

First release. Complete rewrite scaffold of the FCNPC concept with a new feature layer.

### Added

**Core (FCNPC-style API, new codebase)**
- NPC creation/destruction, spawn/respawn, movement (GoTo, GoToPlayer, move paths), aiming and shooting, weapon system, health/armour, vehicles, playback, streaming.

**AI Brains (`FCNPCP_`)**
- Brain modes: WANDER, PATROL, GUARD, FOLLOW, ATTACK, FLEE.
- Reusable patrol routes with per-point wait times (`FCNPCP_CreatePatrolRoute`, `FCNPCP_AddPatrolPoint`, `FCNPCP_SetPatrolRoute`).
- Brain parameters: sight range, attack range, target-lost delay, update rate.
- Callbacks: `FCNPCP_OnBrainStart`, `FCNPCP_OnBrainStop`, `FCNPCP_OnBrainTargetLost`, `FCNPCP_OnPatrolPointReached`.

**Combat & weapons**
- Combat styles: AGGRESSIVE, DEFENSIVE, COWARD, CUSTOM.
- Dodge chance with automatic dodge triggers; manual `FCNPCP_Dodge`.
- Preferred weapon + engagement range, auto-reload, auto-duck.
- `FCNPCP_BurstFire`, `FCNPCP_SpreadShot`.
- Callbacks: `FCNPCP_OnDodge`, `FCNPCP_OnAutoReload`.

**Vehicle intelligence**
- `FCNPCP_DriveTo` with NORMAL / RACE / DRIFT / CAREFUL styles.
- `FCNPCP_DriveChase`, `FCNPCP_DriveFlee`, `FCNPCP_DriveRam`.
- Drive speed/acceleration control, stuck detection, obstacle avoidance, carjack toggle.
- Callbacks: `FCNPCP_OnDriveReachDestination`, `FCNPCP_OnDriveStuck`, `FCNPCP_OnVehicleRam`.

**Animations & emotes**
- 15 built-in emotes, played by ID (`FCNPCP_PlayEmote`).
- Custom emote sequences (`FCNPCP_CreateEmoteSeq`, `FCNPCP_AddEmoteToSeq`, `FCNPCP_PlayEmoteSeq`).
- Walk-style overlay (`FCNPCP_SetWalkStyle`), `FCNPCP_TalkTo`, `FCNPCP_Chat`.
- Callbacks: `FCNPCP_OnEmoteFinish`, `FCNPCP_OnEmoteSeqFinish`.

**Tooling**
- Pawn include `sampsvr_files/FCNPC-PLUS.inc` with all natives/callbacks/defines.
- CMake + Makefile build, Linux CI workflow, four example scripts, full docs.
