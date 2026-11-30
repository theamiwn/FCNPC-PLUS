/* ------------------------------------
         FCNPC-PLUS — AI brain state machine

- File: src/brain.h
- Author: The Amiwn
------------------------------------ */

#ifndef FCNPCP_BRAIN_H
#define FCNPCP_BRAIN_H

#include "common.h"

class CNPC;

class CBrain {
public:
        // Called every plugin tick for each spawned NPC
        static void Tick(CNPC *npc, int nowMs);

private:
        static void Update(CNPC *npc, int nowMs);
        static void DoWander(CNPC *npc, int nowMs);
        static void DoPatrol(CNPC *npc, int nowMs);
        static void DoGuard(CNPC *npc, int nowMs);
        static void DoFollow(CNPC *npc, int nowMs);
        static void DoAttack(CNPC *npc, int nowMs);
        static void DoFlee(CNPC *npc, int nowMs);
};

#endif // FCNPCP_BRAIN_H
