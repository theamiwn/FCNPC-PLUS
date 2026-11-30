/* ------------------------------------
         FCNPC-PLUS — AMX registry & public calls

- File: src/amx_loader.h
- Author: The Amiwn
------------------------------------ */

#ifndef FCNPCP_AMX_LOADER_H
#define FCNPCP_AMX_LOADER_H

#include <vector>
#include "amx/amx.h"

// Keeps track of every AMX instance loaded into the server (gamemode,
// filterscripts) and dispatches callback calls to them.
class CAmxLoader {
public:
        static CAmxLoader &Instance();

        void Register(AMX *amx);
        void Unregister(AMX *amx);

        // Calls `name` in every AMX that contains the public, passing up to
        // three integer cells (the maximum any FCNPC-PLUS callback needs).
        void CallPublicInAll(const char *name, int paramCount,
                                                 cell p1 = 0, cell p2 = 0, cell p3 = 0);

private:
        CAmxLoader() {}
        std::vector<AMX *> m_vAMXs;
};

#endif // FCNPCP_AMX_LOADER_H
