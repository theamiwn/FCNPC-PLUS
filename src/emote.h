/* ------------------------------------
         FCNPC-PLUS — Emotes & sequences

- File: src/emote.h
- Author: The Amiwn
------------------------------------ */

#ifndef FCNPCP_EMOTE_H
#define FCNPCP_EMOTE_H

#include <string>
#include <vector>
#include "common.h"

class CNPC;

struct SEmoteAnim {
        const char *lib;
        const char *name;
        float delta;
        int loop;
        int lockx;
        int locky;
        int freeze;
        int time;
};

struct SEmoteSeqStep {
        int emoteID;
        int durationMs;
        SEmoteSeqStep() : emoteID(0), durationMs(1000) {}
};

struct SEmoteSeq {
        bool used;
        bool loop;
        std::vector<SEmoteSeqStep> steps;

        SEmoteSeq() : used(false), loop(false) {}
};

class CEmote {
public:
        // Get the SA-MP animation bound to a built-in emote
        static const SEmoteAnim *GetAnim(int emoteID);

        // Emote sequence resource management
        static int CreateSeq();
        static bool DestroySeq(int seqid);
        static bool IsValidSeq(int seqid);
        static SEmoteSeq *GetSeq(int seqid);

        // Called every plugin tick: advances playing sequences
        static void Tick(CNPC *npc, int nowMs);
};

#endif // FCNPCP_EMOTE_H
