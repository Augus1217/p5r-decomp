#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Char_fields
{
    u8 m_unk8[200];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Char_fields, 200);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_fields, m_unk8, 0);

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Char
{
    btl_event_CutsceneCmd_EPL_Char_fields fields;
    virtual void DestroyBase();
    virtual ~CutsceneCmd_EPL_Char();
    CutsceneCmd_EPL_Char();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Char, 208);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Char_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Read)(void **, btl_event_CutsceneDataHeader *);
    s64(*Load)(void);
    s64(*IsReady)(void);
    s64(*IsCallAlready)(void);
    void(*Run)(btl_event_CutsceneCmdPackage *, f32);
    s64(*AfterRun)(void);
    s64(*CutsceneCmd_Base_Run)(void);
    s64(*Reset)(void);
    s64(*AfterCall)(void);
    bool(*IsFinished)(f32);
    s64(*ExitFromExternal)(void);
    char(*IsEnd)(f32);
    s64(*AfterCall_14)(void);
    void(*ReadBaseData)(void **);
    void(*EntryEffect)(void);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Char_vtbl, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_vtbl, ReadBaseData, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_vtbl, EntryEffect, 128);

struct btlCutsceneEplEffectLink_tag
{
    u8 header[8];
    s64 pNext;
};
SIZE_ASSERT(btlCutsceneEplEffectLink_tag, 16);
OFFSET_ASSERT(btlCutsceneEplEffectLink_tag, header, 0);
OFFSET_ASSERT(btlCutsceneEplEffectLink_tag, pNext, 8);

struct btlCutsceneEplUnitLink_tag
{
    u8 header[8];
    s64 pNext;
};
SIZE_ASSERT(btlCutsceneEplUnitLink_tag, 16);
OFFSET_ASSERT(btlCutsceneEplUnitLink_tag, header, 0);
OFFSET_ASSERT(btlCutsceneEplUnitLink_tag, pNext, 8);

struct btlCutsceneEpl_tag
{
    btlEplBody_tag *pVtbl;
    u8 headerA[28];
    u8 flagsA;
    u8 flagsB;
    u8 flagsC;
    u8 bodyA[25];
    btlCutsceneEplUnitLink_tag *pUnitLink;
    s64 pArea;
    u8 dataA[8];
    s64 pEplData;
    u8 dataB[34];
    u8 bLoaded;
    u8 bodyB[21];
    btlCutsceneEplEffectLink_tag *pEffectLink;
    s64 pEffect;
    u8 bInitialized;
    u8 unka9[7];
    f32 offsetX;
    f32 offsetY;
    f32 offsetZ;
    u8 unkbc[4];
    f32 sizeScale;
    f32 resetValue;
};
SIZE_ASSERT(btlCutsceneEpl_tag, 200);
OFFSET_ASSERT(btlCutsceneEpl_tag, pVtbl, 0);
OFFSET_ASSERT(btlCutsceneEpl_tag, headerA, 8);
OFFSET_ASSERT(btlCutsceneEpl_tag, flagsA, 36);
OFFSET_ASSERT(btlCutsceneEpl_tag, flagsB, 37);
OFFSET_ASSERT(btlCutsceneEpl_tag, flagsC, 38);
OFFSET_ASSERT(btlCutsceneEpl_tag, bodyA, 39);
OFFSET_ASSERT(btlCutsceneEpl_tag, pUnitLink, 64);
OFFSET_ASSERT(btlCutsceneEpl_tag, pArea, 72);
OFFSET_ASSERT(btlCutsceneEpl_tag, dataA, 80);
OFFSET_ASSERT(btlCutsceneEpl_tag, pEplData, 88);
OFFSET_ASSERT(btlCutsceneEpl_tag, dataB, 96);
OFFSET_ASSERT(btlCutsceneEpl_tag, bLoaded, 130);
OFFSET_ASSERT(btlCutsceneEpl_tag, bodyB, 131);
OFFSET_ASSERT(btlCutsceneEpl_tag, pEffectLink, 152);
OFFSET_ASSERT(btlCutsceneEpl_tag, pEffect, 160);
OFFSET_ASSERT(btlCutsceneEpl_tag, bInitialized, 168);
OFFSET_ASSERT(btlCutsceneEpl_tag, unka9, 169);
OFFSET_ASSERT(btlCutsceneEpl_tag, offsetX, 176);
OFFSET_ASSERT(btlCutsceneEpl_tag, offsetY, 180);
OFFSET_ASSERT(btlCutsceneEpl_tag, offsetZ, 184);
OFFSET_ASSERT(btlCutsceneEpl_tag, unkbc, 188);
OFFSET_ASSERT(btlCutsceneEpl_tag, sizeScale, 192);
OFFSET_ASSERT(btlCutsceneEpl_tag, resetValue, 196);

struct btlEplBody_tag
{
    u8 unk0[24];
    s64 update;
    s64 isFinished;
};
SIZE_ASSERT(btlEplBody_tag, 40);
OFFSET_ASSERT(btlEplBody_tag, unk0, 0);
OFFSET_ASSERT(btlEplBody_tag, update, 24);
OFFSET_ASSERT(btlEplBody_tag, isFinished, 32);

extern "C" {
void btlCutsceneEplUpdate(btlCutsceneEpl_tag *a0, btl_Package **a1);
s64 btlCutsceneEplGetUnitCenter(btlCutsceneEpl_tag *a0, btl_event_CutsceneCmdPackage *a1, gfw_Node *a2);
}
