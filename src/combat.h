/* ------------------------------------
         FCNPC-PLUS — Combat engine

- File: src/combat.h
- Author: The Amiwn
------------------------------------ */

#ifndef FCNPCP_COMBAT_H
#define FCNPCP_COMBAT_H

#include "common.h"

class CNPC;

namespace combat {

        // Positions / life state of any entity (player or NPC).
        // In a full integration these query the SA-MP server data directly.
        Vector3 GetEntityPosition(CNPC *npc, int entityid);
        bool IsEntityAlive(CNPC *npc, int entityid);

        // Returns the closest alive entity (player or NPC) within the NPC's
        // sight range, excluding itself. -1 when none found.
        int FindTargetInSight(CNPC *npc);

        // Attack behaviour toward a target: close the distance, aim, shoot
        // or melee, reload, dodge when configured.
        void EngageTarget(CNPC *npc, int targetid, int nowMs);

} // namespace combat

#endif // FCNPCP_COMBAT_H
