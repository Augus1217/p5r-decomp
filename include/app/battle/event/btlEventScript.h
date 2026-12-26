#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

/// Size 0xB8.
typedef struct btlEventScriptProc_tag
{
    u8 unk0[8]; ///< 0x0
    s64 entries[21]; ///< 0x8
    s32 index; ///< 0xB0
    u8 unkb4[4]; ///< 0xB4
} btlEventScriptProc;
SIZE_ASSERT(btlEventScriptProc, 184);
OFFSET_ASSERT(btlEventScriptProc, unk0, 0);
OFFSET_ASSERT(btlEventScriptProc, entries, 8);
OFFSET_ASSERT(btlEventScriptProc, index, 176);
OFFSET_ASSERT(btlEventScriptProc, unkb4, 180);

/// Size 0xE8.
typedef struct btlEventScriptState_tag
{
    u8 unk0[120]; ///< 0x0
    s32 taskStates[14]; ///< 0x78
    s32 state; ///< 0xB0
    u8 unkb4[12]; ///< 0xB4
    s64 pData; ///< 0xC0
    u8 unkc8[24]; ///< 0xC8
    s64 pEndRef; ///< 0xE0
} btlEventScriptState;
SIZE_ASSERT(btlEventScriptState, 232);
OFFSET_ASSERT(btlEventScriptState, unk0, 0);
OFFSET_ASSERT(btlEventScriptState, taskStates, 120);
OFFSET_ASSERT(btlEventScriptState, state, 176);
OFFSET_ASSERT(btlEventScriptState, unkb4, 180);
OFFSET_ASSERT(btlEventScriptState, pData, 192);
OFFSET_ASSERT(btlEventScriptState, unkc8, 200);
OFFSET_ASSERT(btlEventScriptState, pEndRef, 224);

/// Size 0xE8.
typedef struct btlEventScript_tag
{
    s64 pVtbl; ///< 0x0
    s64 pListHead; ///< 0x8
    s64 pChild; ///< 0x10
    s64 pParent; ///< 0x18
    s64 pNode; ///< 0x20
    s64 pTask; ///< 0x28
    s64 pFirst; ///< 0x30
    s64 pLast; ///< 0x38
    s64 pStack; ///< 0x40
    s64 pCurrent; ///< 0x48
    s64 pPending; ///< 0x50
    s64 pWait; ///< 0x58
    s64 pCallback; ///< 0x60
    s64 pUser; ///< 0x68
    s64 pOwner; ///< 0x70
    u8 unk78[56]; ///< 0x78
    s32 index; ///< 0xB0
    u8 unkb4[4]; ///< 0xB4
    s64 pPakFile; ///< 0xB8
    s64 pScriptData; ///< 0xC0
    s64 action; ///< 0xC8
    s64 pSubScript; ///< 0xD0
    s64 pLabel; ///< 0xD8
    s64 pFree; ///< 0xE0
} btlEventScript;
SIZE_ASSERT(btlEventScript, 232);
OFFSET_ASSERT(btlEventScript, pVtbl, 0);
OFFSET_ASSERT(btlEventScript, pListHead, 8);
OFFSET_ASSERT(btlEventScript, pChild, 16);
OFFSET_ASSERT(btlEventScript, pParent, 24);
OFFSET_ASSERT(btlEventScript, pNode, 32);
OFFSET_ASSERT(btlEventScript, pTask, 40);
OFFSET_ASSERT(btlEventScript, pFirst, 48);
OFFSET_ASSERT(btlEventScript, pLast, 56);
OFFSET_ASSERT(btlEventScript, pStack, 64);
OFFSET_ASSERT(btlEventScript, pCurrent, 72);
OFFSET_ASSERT(btlEventScript, pPending, 80);
OFFSET_ASSERT(btlEventScript, pWait, 88);
OFFSET_ASSERT(btlEventScript, pCallback, 96);
OFFSET_ASSERT(btlEventScript, pUser, 104);
OFFSET_ASSERT(btlEventScript, pOwner, 112);
OFFSET_ASSERT(btlEventScript, unk78, 120);
OFFSET_ASSERT(btlEventScript, index, 176);
OFFSET_ASSERT(btlEventScript, unkb4, 180);
OFFSET_ASSERT(btlEventScript, pPakFile, 184);
OFFSET_ASSERT(btlEventScript, pScriptData, 192);
OFFSET_ASSERT(btlEventScript, action, 200);
OFFSET_ASSERT(btlEventScript, pSubScript, 208);
OFFSET_ASSERT(btlEventScript, pLabel, 216);
OFFSET_ASSERT(btlEventScript, pFree, 224);

/// Size 0xE8.
class btlResourceLoader : public gfw::MemObject
{
public:
    u8 m_unk8[224]; ///< 0x8

    virtual ~btlResourceLoader();
    virtual bool IsPakReady();
    virtual void OnEnd();
    virtual bool IsFinished();
    virtual s64 Update();
};
SIZE_ASSERT(btlResourceLoader, 232);
OFFSET_ASSERT(btlResourceLoader, m_unk8, 8);

extern "C" {
btlEventScript *btlEventScriptCreate(s32 scriptId, s64 pAction);
void btlEventScriptLoad(btlEventScript *pScript);
void btlEventScriptStartProc(btlEventScriptState *a0, u32 a1);
s32 btlEventScriptIsProcFinished(btlEventScriptProc *pProc, u32 procIndex);
s32 btlEventScriptHasProc(btlEventScriptProc *pProc, u32 procIndex);
extern u32 btlEventScriptIdTable[12] HIDDEN;
extern const char *btlResourceLoaderVtbl HIDDEN;
}
