#pragma once

#include "types.h"
#include "forward.h"

struct btlEventScriptProc_tag
{
    u8 unk0[176];
    s32 index;
    u8 unkb4[4];
};
SIZE_ASSERT(btlEventScriptProc_tag, 184);
OFFSET_ASSERT(btlEventScriptProc_tag, unk0, 0);
OFFSET_ASSERT(btlEventScriptProc_tag, index, 176);
OFFSET_ASSERT(btlEventScriptProc_tag, unkb4, 180);

struct btlEventScriptState_tag
{
    u8 unk0[176];
    s32 state;
    u8 unkb4[12];
    s64 pData;
    u8 unkc8[24];
    s64 pEndRef;
};
SIZE_ASSERT(btlEventScriptState_tag, 232);
OFFSET_ASSERT(btlEventScriptState_tag, unk0, 0);
OFFSET_ASSERT(btlEventScriptState_tag, state, 176);
OFFSET_ASSERT(btlEventScriptState_tag, unkb4, 180);
OFFSET_ASSERT(btlEventScriptState_tag, pData, 192);
OFFSET_ASSERT(btlEventScriptState_tag, unkc8, 200);
OFFSET_ASSERT(btlEventScriptState_tag, pEndRef, 224);

struct btlEventScript_tag
{
    s64 pVtbl;
    s64 pListHead;
    s64 pChild;
    s64 pParent;
    s64 pNode;
    s64 pTask;
    s64 pFirst;
    s64 pLast;
    s64 pStack;
    s64 pCurrent;
    s64 pPending;
    s64 pWait;
    s64 pCallback;
    s64 pUser;
    s64 pOwner;
    u8 unk78[56];
    s32 index;
    u8 unkb4[4];
    s64 pPakFile;
    s64 pScriptData;
    s64 action;
    s64 pSubScript;
    s64 pLabel;
    s64 pFree;
};
SIZE_ASSERT(btlEventScript_tag, 232);
OFFSET_ASSERT(btlEventScript_tag, pVtbl, 0);
OFFSET_ASSERT(btlEventScript_tag, pListHead, 8);
OFFSET_ASSERT(btlEventScript_tag, pChild, 16);
OFFSET_ASSERT(btlEventScript_tag, pParent, 24);
OFFSET_ASSERT(btlEventScript_tag, pNode, 32);
OFFSET_ASSERT(btlEventScript_tag, pTask, 40);
OFFSET_ASSERT(btlEventScript_tag, pFirst, 48);
OFFSET_ASSERT(btlEventScript_tag, pLast, 56);
OFFSET_ASSERT(btlEventScript_tag, pStack, 64);
OFFSET_ASSERT(btlEventScript_tag, pCurrent, 72);
OFFSET_ASSERT(btlEventScript_tag, pPending, 80);
OFFSET_ASSERT(btlEventScript_tag, pWait, 88);
OFFSET_ASSERT(btlEventScript_tag, pCallback, 96);
OFFSET_ASSERT(btlEventScript_tag, pUser, 104);
OFFSET_ASSERT(btlEventScript_tag, pOwner, 112);
OFFSET_ASSERT(btlEventScript_tag, unk78, 120);
OFFSET_ASSERT(btlEventScript_tag, index, 176);
OFFSET_ASSERT(btlEventScript_tag, unkb4, 180);
OFFSET_ASSERT(btlEventScript_tag, pPakFile, 184);
OFFSET_ASSERT(btlEventScript_tag, pScriptData, 192);
OFFSET_ASSERT(btlEventScript_tag, action, 200);
OFFSET_ASSERT(btlEventScript_tag, pSubScript, 208);
OFFSET_ASSERT(btlEventScript_tag, pLabel, 216);
OFFSET_ASSERT(btlEventScript_tag, pFree, 224);

struct btlResourceLoader_fields
{
    u8 m_unk8[224];
};
SIZE_ASSERT(btlResourceLoader_fields, 224);
OFFSET_ASSERT(btlResourceLoader_fields, m_unk8, 0);

struct btlResourceLoader
{
    btlResourceLoader_fields fields;
    virtual ~btlResourceLoader();
    virtual bool IsPakReady();
    virtual void OnEnd();
    virtual bool IsFinished();
    virtual s64 Update();
};
SIZE_ASSERT(btlResourceLoader, 232);
OFFSET_ASSERT(btlResourceLoader, fields, 8);

struct btlResourceLoader_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    bool(*IsPakReady)(void);
    s64(*OnEnd)(void);
    bool(*IsFinished)(void);
    s64(*Update)(void);
};
SIZE_ASSERT(btlResourceLoader_vtbl, 48);
OFFSET_ASSERT(btlResourceLoader_vtbl, dtor, 0);
OFFSET_ASSERT(btlResourceLoader_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlResourceLoader_vtbl, IsPakReady, 16);
OFFSET_ASSERT(btlResourceLoader_vtbl, OnEnd, 24);
OFFSET_ASSERT(btlResourceLoader_vtbl, IsFinished, 32);
OFFSET_ASSERT(btlResourceLoader_vtbl, Update, 40);

extern "C" {
btlEventScript_tag *btlEventScriptCreate(s32 scriptId, s64 pAction, s64 a3, s64 a4);
void btlEventScriptLoad(btlEventScript_tag *a0);
void btlEventScriptStartProc(btlEventScriptState_tag *a0, u32 a1);
s64 btlEventScriptIsProcFinished(btlEventScriptProc_tag *a0, u32 a1);
s64 btlEventScriptHasProc(btlEventScriptProc_tag *a0, u32 a1);
}
