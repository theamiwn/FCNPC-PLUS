/* ------------------------------------
         FCNPC-PLUS — SA-MP plugin SDK glue

- File: sdk/plugincommon.h
- Author: The Amiwn

The AMX headers (sdk/amx/amx.h, sdk/amx/amxaux.h) come from the official
SA-MP server SDK shipped inside every SA-MP server package (folder `sdk`).
Copy the `amx` folder next to this file, see docs/BUILD.md.
------------------------------------ */

#ifndef FCNPCP_PLUGIN_COMMON_H
#define FCNPCP_PLUGIN_COMMON_H

#include "amx/amx.h"
#include "amx/amxaux.h"

// Platform / export macros
#if defined _WIN32 || defined _WIN64
        #define PLUGIN_EXPORT extern "C" __declspec(dllexport)
#else
        #define PLUGIN_EXPORT extern "C" __attribute__((visibility("default")))
#endif

typedef void (*OUTPUTPROC)(const char *format, ...);

#ifndef PLUGIN_CALL
        #define PLUGIN_CALL
#endif

// ppData indices passed to Load()
#define PLUGIN_DATA_NONE         0
#define PLUGIN_DATA_AMX_EXPORTS  1
#define PLUGIN_DATA_LOGPRINTF    2

// Supports() flags
#define SUPPORTS_AMX             0x1
#define SUPPORTS_PROCESS_TICK    0x2

// Standard SA-MP plugin interface
PLUGIN_EXPORT unsigned int PLUGIN_CALL Supports();
PLUGIN_EXPORT bool PLUGIN_CALL Load(void **ppData);
PLUGIN_EXPORT void PLUGIN_CALL Unload();
PLUGIN_EXPORT int PLUGIN_CALL AmxLoad(AMX *amx);
PLUGIN_EXPORT int PLUGIN_CALL AmxUnload(AMX *amx);
PLUGIN_EXPORT void PLUGIN_CALL ProcessTick();

extern void *pAMXFunctions;
extern OUTPUTPROC Output;

#endif // FCNPCP_PLUGIN_COMMON_H
