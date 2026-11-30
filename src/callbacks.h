/* ------------------------------------
         FCNPC-PLUS — Pawn callback dispatcher

- File: src/callbacks.h
- Author: The Amiwn
------------------------------------ */

#ifndef FCNPCP_CALLBACKS_H
#define FCNPCP_CALLBACKS_H

#include "common.h"

// Thin wrappers that call FCNPCP_* publics in every loaded AMX.
// All functions are no-ops when no AMX is loaded or the public
// does not exist in the gamemode.
namespace callbacks {

        void OnBrainStart(int npcid, int brainMode);
        void OnBrainStop(int npcid, int brainMode, int reason);
        void OnBrainTargetLost(int npcid, int targetid);
        void OnPatrolPointReached(int npcid, int routeid, int pointid);

        void OnDodge(int npcid);
        void OnAutoReload(int npcid, int weaponid);

        void OnDriveReachDestination(int npcid);
        void OnDriveStuck(int npcid);
        void OnVehicleRam(int npcid, int vehicleid);

        void OnEmoteFinish(int npcid, int emoteID);
        void OnEmoteSeqFinish(int npcid, int seqid);

        void OnReachDestinationQueued(int npcid);

        // Core FCNPC-compatible callbacks fired by the manager natives
        void PublicCreate(int npcid);
        void PublicDestroy(int npcid);
        void PublicRespawn(int npcid);
        void PublicDeath(int npcid, int killerid, int reason);
        void PublicVehicleEntryComplete(int npcid, int vehicleid, int seatid);
        void PublicVehicleExitComplete(int npcid, int vehicleid);

} // namespace callbacks

#endif // FCNPCP_CALLBACKS_H
