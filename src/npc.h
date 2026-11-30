/* ------------------------------------
         FCNPC-PLUS — NPC entity

- File: src/npc.h
- Author: The Amiwn
------------------------------------ */

#ifndef FCNPCP_NPC_H
#define FCNPCP_NPC_H

#include "common.h"

struct SBrainParams {
        float sightRange;
        float attackRange;
        int loseTargetDelay;
        int updateRate;

        SBrainParams()
                : sightRange(40.0f), attackRange(25.0f),
                  loseTargetDelay(5000), updateRate(250) {}
};

struct SAnchor {
        Vector3 position;
        float radius;

        SAnchor() : radius(15.0f) {}
};

class CNPC {
public:
        CNPC(int id, const std::string &name);
        ~CNPC() {}

        int GetID() const { return m_iID; }
        const std::string &GetName() const { return m_sName; }

        bool IsSpawned() const { return m_bSpawned; }
        void SetSpawned(bool spawned) { m_bSpawned = spawned; }
        bool IsDead() const { return m_bDead; }
        void SetDead(bool dead) { m_bDead = dead; }

        // Core state
        Vector3 GetPosition() const { return m_vecPosition; }
        void SetPosition(const Vector3 &pos) { m_vecPosition = pos; }
        float GetAngle() const { return m_fAngle; }
        void SetAngle(float angle) { m_fAngle = angle; }
        Vector3 GetVelocity() const { return m_vecVelocity; }
        void SetVelocity(const Vector3 &vel) { m_vecVelocity = vel; }
        float GetSpeed() const { return m_fSpeed; }
        void SetSpeed(float speed) { m_fSpeed = speed; }
        float GetHealth() const { return m_fHealth; }
        void SetHealth(float health) { m_fHealth = health; }
        float GetArmour() const { return m_fArmour; }
        void SetArmour(float armour) { m_fArmour = armour; }

        int GetSkin() const { return m_iSkin; }
        void SetSkin(int skin) { m_iSkin = skin; }
        int GetWeapon() const { return m_iWeapon; }
        void SetWeapon(int weapon) { m_iWeapon = weapon; }
        int GetAmmo() const { return m_iAmmo; }
        void SetAmmo(int ammo) { m_iAmmo = ammo; }
        int GetInterior() const { return m_iInterior; }
        void SetInterior(int interior) { m_iInterior = interior; }
        int GetVirtualWorld() const { return m_iVirtualWorld; }
        void SetVirtualWorld(int world) { m_iVirtualWorld = world; }

        // Vehicle state
        int GetVehicleID() const { return m_iVehicleID; }
        void SetVehicleID(int vehicleid) { m_iVehicleID = vehicleid; }
        int GetVehicleSeat() const { return m_iVehicleSeat; }
        void SetVehicleSeat(int seat) { m_iVehicleSeat = seat; }

        // Brain state
        eFCNPCPBrain GetBrain() const { return m_eBrain; }
        void SetBrain(eFCNPCPBrain brain) { m_eBrain = brain; }
        eFCNPCPBrain GetLastBrain() const { return m_eLastBrain; }
        void SetLastBrain(eFCNPCPBrain brain) { m_eLastBrain = brain; }
        int GetBrainTarget() const { return m_iBrainTarget; }
        void SetBrainTarget(int target) { m_iBrainTarget = target; }
        SBrainParams &GetBrainParams() { return m_sBrainParams; }
        SAnchor &GetBrainAnchor() { return m_sAnchor; }

        int GetPatrolRoute() const { return m_iPatrolRoute; }
        void SetPatrolRoute(int route) { m_iPatrolRoute = route; }
        bool GetPatrolLoop() const { return m_bPatrolLoop; }
        void SetPatrolLoop(bool loop) { m_bPatrolLoop = loop; }
        int GetPatrolPointIndex() const { return m_iPatrolPointIndex; }
        void SetPatrolPointIndex(int index) { m_iPatrolPointIndex = index; }
        int GetPatrolWaitUntil() const { return m_iPatrolWaitUntil; }
        void SetPatrolWaitUntil(int ms) { m_iPatrolWaitUntil = ms; }

        // Combat state
        eFCNPCPCombatStyle GetCombatStyle() const { return m_eCombatStyle; }
        void SetCombatStyle(eFCNPCPCombatStyle style) { m_eCombatStyle = style; }
        float GetDodgeChance() const { return m_fDodgeChance; }
        void SetDodgeChance(float chance) { m_fDodgeChance = chance; }
        int GetPreferredWeapon() const { return m_iPreferredWeapon; }
        void SetPreferredWeapon(int weapon) { m_iPreferredWeapon = weapon; }
        float GetPreferredWeaponRange() const { return m_fPreferredWeaponRange; }
        void SetPreferredWeaponRange(float range) { m_fPreferredWeaponRange = range; }
        bool IsAutoReloadUsed() const { return m_bAutoReload; }
        void SetAutoReload(bool use) { m_bAutoReload = use; }
        bool IsAutoDuckUsed() const { return m_bAutoDuck; }
        void SetAutoDuck(bool use) { m_bAutoDuck = use; }
        bool IsDodgeActive() const { return m_bDodging; }
        void SetDodgeActive(bool dodging) { m_bDodging = dodging; }

        // Drive state
        eFCNPCPDriveStyle GetDriveStyle() const { return m_eDriveStyle; }
        void SetDriveStyle(eFCNPCPDriveStyle style) { m_eDriveStyle = style; }
        Vector3 GetDriveDestination() const { return m_vecDriveDestination; }
        void SetDriveDestination(const Vector3 &dest) { m_vecDriveDestination = dest; }
        bool IsDriving() const { return m_bDriving; }
        void SetDriving(bool driving) { m_bDriving = driving; }
        float GetDriveMaxSpeed() const { return m_fDriveMaxSpeed; }
        void SetDriveMaxSpeed(float speed) { m_fDriveMaxSpeed = speed; }
        float GetDriveAcceleration() const { return m_fDriveAccel; }
        void SetDriveAcceleration(float accel) { m_fDriveAccel = accel; }
        int GetDriveStuckTime() const { return m_iDriveStuckTime; }
        void SetDriveStuckTime(int ms) { m_iDriveStuckTime = ms; }
        bool IsAvoidingObstacles() const { return m_bAvoidObstacles; }
        void SetAvoidObstacles(bool use) { m_bAvoidObstacles = use; }
        bool IsCarjackUsed() const { return m_bCarjack; }
        void SetCarjack(bool use) { m_bCarjack = use; }
        Vector3 GetLastDrivePosition() const { return m_vecLastDrivePosition; }
        void SetLastDrivePosition(const Vector3 &pos) { m_vecLastDrivePosition = pos; }
        int GetLastMovementTime() const { return m_iLastMovementTime; }
        void SetLastMovementTime(int ms) { m_iLastMovementTime = ms; }

        // Emote state
        int GetPlayingEmote() const { return m_iPlayingEmote; }
        void SetPlayingEmote(int emote) { m_iPlayingEmote = emote; }
        int GetEmoteSeq() const { return m_iEmoteSeq; }
        void SetEmoteSeq(int seq) { m_iEmoteSeq = seq; }
        bool IsEmoteSeqLooping() const { return m_bEmoteSeqLoop; }
        void SetEmoteSeqLoop(bool loop) { m_bEmoteSeqLoop = loop; }
        int GetEmoteSeqStep() const { return m_iEmoteSeqStep; }
        void SetEmoteSeqStep(int step) { m_iEmoteSeqStep = step; }
        int GetEmoteFinishTime() const { return m_iEmoteFinishTime; }
        void SetEmoteFinishTime(int ms) { m_iEmoteFinishTime = ms; }

        int GetWalkStyle() const { return m_iWalkStyle; }
        void SetWalkStyle(int style) { m_iWalkStyle = style; }

        // Movement state shared with the brain
        Vector3 GetMoveDestination() const { return m_vecMoveDestination; }
        void SetMoveDestination(const Vector3 &dest) { m_vecMoveDestination = dest; }
        bool IsMoving() const { return m_bMoving; }
        void SetMoving(bool moving) { m_bMoving = moving; }

        int GetBrainLastUpdate() const { return m_iBrainLastUpdate; }
        void SetBrainLastUpdate(int ms) { m_iBrainLastUpdate = ms; }
        int GetLastSeenTargetTime() const { return m_iLastSeenTargetTime; }
        void SetLastSeenTargetTime(int ms) { m_iLastSeenTargetTime = ms; }

private:
        int m_iID;
        std::string m_sName;

        bool m_bSpawned;
        bool m_bDead;

        Vector3 m_vecPosition;
        Vector3 m_vecVelocity;
        Vector3 m_vecMoveDestination;
        float m_fAngle;
        float m_fSpeed;
        float m_fHealth;
        float m_fArmour;
        bool m_bMoving;

        int m_iSkin;
        int m_iWeapon;
        int m_iAmmo;
        int m_iInterior;
        int m_iVirtualWorld;

        int m_iVehicleID;
        int m_iVehicleSeat;

        // Brain
        eFCNPCPBrain m_eBrain;
        eFCNPCPBrain m_eLastBrain;
        int m_iBrainTarget;
        int m_iBrainLastUpdate;
        int m_iLastSeenTargetTime;
        SBrainParams m_sBrainParams;
        SAnchor m_sAnchor;
        int m_iPatrolRoute;
        bool m_bPatrolLoop;
        int m_iPatrolPointIndex;
        int m_iPatrolWaitUntil;

        // Combat
        eFCNPCPCombatStyle m_eCombatStyle;
        float m_fDodgeChance;
        bool m_bDodging;
        int m_iPreferredWeapon;
        float m_fPreferredWeaponRange;
        bool m_bAutoReload;
        bool m_bAutoDuck;

        // Drive
        bool m_bDriving;
        eFCNPCPDriveStyle m_eDriveStyle;
        Vector3 m_vecDriveDestination;
        Vector3 m_vecLastDrivePosition;
        float m_fDriveMaxSpeed;
        float m_fDriveAccel;
        int m_iDriveStuckTime;
        int m_iLastMovementTime;
        bool m_bAvoidObstacles;
        bool m_bCarjack;

        // Emotes
        int m_iPlayingEmote;
        int m_iEmoteSeq;
        bool m_bEmoteSeqLoop;
        int m_iEmoteSeqStep;
        int m_iEmoteFinishTime;
        int m_iWalkStyle;
};

#endif // FCNPCP_NPC_H
