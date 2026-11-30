/* ------------------------------------
         FCNPC-PLUS — Vehicle intelligence

- File: src/drive.h
- Author: The Amiwn
------------------------------------ */

#ifndef FCNPCP_DRIVE_H
#define FCNPCP_DRIVE_H

#include "common.h"

class CNPC;

class CDrive {
public:
        // Called every plugin tick for each NPC sitting in a vehicle
        static void Tick(CNPC *npc, int nowMs);

private:
        static void SteerTo(CNPC *npc, const Vector3 &dest, int nowMs);
};

#endif // FCNPCP_DRIVE_H
