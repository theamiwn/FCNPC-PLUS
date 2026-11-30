/* ------------------------------------
         FCNPC-PLUS — NPC registry

- File: src/npc_manager.h
- Author: The Amiwn
------------------------------------ */

#ifndef FCNPCP_NPC_MANAGER_H
#define FCNPCP_NPC_MANAGER_H

#include <vector>
#include <string>
#include "npc.h"

class CNPCManager {
public:
        CNPCManager();

        CNPC *Create(const std::string &name);
        bool Destroy(int npcid);
        void DestroyAll();

        CNPC *GetAt(int npcid) const;
        bool IsValid(int npcid) const;
        int GetCount() const { return m_iCount; }

        std::vector<CNPC *> &GetAll() { return m_vNPCs; }

private:
        std::vector<CNPC *> m_vNPCs;
        int m_iCount;
};

extern CNPCManager g_NPCManager;

#endif // FCNPCP_NPC_MANAGER_H
