/* ------------------------------------
         FCNPC-PLUS — common definitions

- File: src/common.h
- Author: The Amiwn
------------------------------------ */

#ifndef FCNPCP_COMMON_H
#define FCNPCP_COMMON_H

#include <cmath>
#include <cstdlib>
#include <string>

#define FCNPCP_MAX_NPCS            1000
#define FCNPCP_MAX_PATROL_ROUTES   128
#define FCNPCP_MAX_PATROL_POINTS   64
#define FCNPCP_MAX_EMOTE_SEQUENCES 128
#define FCNPCP_MAX_EMOTE_SEQ_STEPS 16

#define FCNPCP_INVALID_NPC_ID      (-1)

// Movement speeds (meters per server tick unit, FCNPC-compatible)
#define FCNPC_MOVE_SPEED_WALK      0.1552086f
#define FCNPC_MOVE_SPEED_RUN       0.56444f
#define FCNPC_MOVE_SPEED_SPRINT    0.926784f

// Built-in emote ids — keep in sync with sampsvr_files/FCNPC-PLUS.inc
#define FCNPCP_EMOTE_NONE          0
#define FCNPCP_EMOTE_WAVE          1
#define FCNPCP_EMOTE_SALUTE        2
#define FCNPCP_EMOTE_TALK          3
#define FCNPCP_EMOTE_DANCE_1       4
#define FCNPCP_EMOTE_DANCE_2       5
#define FCNPCP_EMOTE_DANCE_3       6
#define FCNPCP_EMOTE_DANCE_4       7
#define FCNPCP_EMOTE_CHEER         8
#define FCNPCP_EMOTE_DRUNK         9
#define FCNPCP_EMOTE_CROSS_ARMS    10
#define FCNPCP_EMOTE_HANDS_UP      11
#define FCNPCP_EMOTE_CRACKS        12
#define FCNPCP_EMOTE_SMOKE         13
#define FCNPCP_EMOTE_EAT           14
#define FCNPCP_EMOTE_PHONE         15

// Brain modes — keep in sync with sampsvr_files/FCNPC-PLUS.inc
enum eFCNPCPBrain {
        BRAIN_NONE = 0,
        BRAIN_WANDER,
        BRAIN_PATROL,
        BRAIN_GUARD,
        BRAIN_FOLLOW,
        BRAIN_ATTACK,
        BRAIN_FLEE,
        BRAIN_MAX
};

enum eFCNPCPBrainStop {
        BRAINSTOP_MANUAL = 0,
        BRAINSTOP_TARGET_LOST,
        BRAINSTOP_TARGET_DEAD,
        BRAINSTOP_NPC_DEAD,
        BRAINSTOP_ROUTE_FINISHED
};

enum eFCNPCPCombatStyle {
        COMBAT_AGGRESSIVE = 0,
        COMBAT_DEFENSIVE,
        COMBAT_COWARD,
        COMBAT_CUSTOM
};

enum eFCNPCPDriveStyle {
        DRIVE_NORMAL = 0,
        DRIVE_RACE,
        DRIFT,
        DRIVE_CAREFUL
};

// Simple 3D vector helpers
struct Vector3 {
        float x, y, z;

        Vector3() : x(0.0f), y(0.0f), z(0.0f) {}
        Vector3(float fx, float fy, float fz) : x(fx), y(fy), z(fz) {}

        float Length() const { return sqrtf(x * x + y * y + z * z); }
        float DistanceTo(const Vector3 &o) const {
                return Vector3(x - o.x, y - o.y, z - o.z).Length();
        }
        Vector3 operator+(const Vector3 &o) const { return Vector3(x + o.x, y + o.y, z + o.z); }
        Vector3 operator-(const Vector3 &o) const { return Vector3(x - o.x, y - o.y, z - o.z); }
        Vector3 operator*(float f) const { return Vector3(x * f, y * f, z * f); }
};

inline float RandomFloat(float min, float max)
{
        return min + (max - min) * ((float)rand() / (float)RAND_MAX);
}

#endif // FCNPCP_COMMON_H
