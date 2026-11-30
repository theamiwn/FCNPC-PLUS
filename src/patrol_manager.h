/* ------------------------------------
         FCNPC-PLUS — Patrol routes

- File: src/patrol_manager.h
- Author: The Amiwn
------------------------------------ */

#ifndef FCNPCP_PATROL_MANAGER_H
#define FCNPCP_PATROL_MANAGER_H

#include <vector>
#include "common.h"

struct SPatrolPoint {
        float x, y, z;
        int waitMs;
        float speed; // <= 0.0f means default walk speed

        SPatrolPoint() : x(0.0f), y(0.0f), z(0.0f), waitMs(0), speed(0.0f) {}
        SPatrolPoint(float fx, float fy, float fz, int wait, float spd)
                : x(fx), y(fy), z(fz), waitMs(wait), speed(spd) {}
};

struct SPatrolRoute {
        bool used;
        std::vector<SPatrolPoint> points;

        SPatrolRoute() : used(false) {}
};

class CPatrolManager {
public:
        CPatrolManager();

        int Create();
        bool Destroy(int routeid);
        bool IsValid(int routeid) const;
        SPatrolRoute *GetAt(int routeid);
        bool AddPoint(int routeid, float x, float y, float z, int waitMs);
        bool RemovePoint(int routeid, int pointid);
        void Clear(int routeid);

private:
        std::vector<SPatrolRoute> m_vRoutes;
};

extern CPatrolManager g_PatrolManager;

#endif // FCNPCP_PATROL_MANAGER_H
