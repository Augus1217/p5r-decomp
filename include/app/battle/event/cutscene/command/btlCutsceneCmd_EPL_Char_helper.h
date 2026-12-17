#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL.h"

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Char_helper_fields
{
    btl_event_CutsceneCmd_EPL_fields base;
    btlCutsceneEplCharUnitCursor_tag *m_unkb0;
    btlCutsceneEplCharUnitBuffer_tag *m_unkb8;
    s64 m_unkc0;
    s32 m_unkc8;
    u8 m_unkcc[4];
    s32 m_unkd0;
    u8 m_unkd4[4];
    s64 m_unkd8;
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_fields, 216);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_fields, base, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_fields, m_unkb0, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_fields, m_unkb8, 176);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_fields, m_unkc0, 184);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_fields, m_unkc8, 192);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_fields, m_unkcc, 196);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_fields, m_unkd0, 200);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_fields, m_unkd4, 204);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_fields, m_unkd8, 208);

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Char_helper
{
    btl_event_CutsceneCmd_EPL_Char_helper_fields fields;
    virtual ~CutsceneCmd_EPL_Char_helper();
    virtual void Read(void*&a_pData, btl_event_CutsceneDataHeader const*a_pHeader);
    virtual char IsReady() const;
    static s64 Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual s64 AfterRun(btl_event_CutsceneCmdPackage*a0);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    virtual void EntryEffect();
    CutsceneCmd_EPL_Char_helper();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper, 224);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_EPL_Char_helper_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_vtbl, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_vtbl, ReadBaseData, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_Char_helper_vtbl, EntryEffect, 128);

struct btlCutsceneCmdAreaNode_tag
{
    u8 unk0[8];
    s64 pArea;
};
SIZE_ASSERT(btlCutsceneCmdAreaNode_tag, 16);
OFFSET_ASSERT(btlCutsceneCmdAreaNode_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdAreaNode_tag, pArea, 8);

struct btlCutsceneCmdEplCharUnitObject_tag
{
    btlCutsceneEplCharUnitObjectHead_tag *unk0;
    btlCutsceneEplCharUnitBody_tag *pBody;
    s32 unk10;
    u8 unk14[4];
    f32 unk18;
    u8 unk1c[9];
    u8 unk25;
    u8 unk26[26];
    btlCutsceneCmdAreaNode_tag *pAreaNode;
    s64 areaArg;
    s64 unk50;
    s64 pTarget;
    s64 unk60;
    s64 unk68;
    s64 unk70;
    s64 unk78;
    s16 unk80;
    u8 unk82;
    u8 unk83[5];
    s64 pSlot;
    s64 unk90;
    btlCutsceneEplCharUnitLink98_tag *pLink;
    s64 pEffect;
    u8 unka8;
    u8 unka9[7];
    btlCutsceneEplCharUnitCursor_tag *pCursor;
    btlCutsceneEplCharUnitBuffer_tag *pBuffer;
    s64 pListHead;
    s32 count;
    u8 unkcc[4];
    s32 kind;
    u8 pad_d4[4];
    s64 stateFlags;
    u8 unkdc[1];
    u8 unkdd;
    u8 unkde;
    u8 unkdf[1];
    u8 pad_e4[4];
};
SIZE_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, 232);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, pBody, 8);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, unk10, 16);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, unk14, 20);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, unk18, 24);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, unk1c, 28);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, unk25, 37);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, unk26, 38);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, pAreaNode, 64);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, areaArg, 72);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, unk50, 80);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, pTarget, 88);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, unk60, 96);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, unk68, 104);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, unk70, 112);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, unk78, 120);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, unk80, 128);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, unk82, 130);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, unk83, 131);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, pSlot, 136);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, unk90, 144);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, pLink, 152);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, pEffect, 160);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, unka8, 168);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, unka9, 169);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, pCursor, 176);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, pBuffer, 184);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, pListHead, 192);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, count, 200);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, unkcc, 204);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, kind, 208);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, stateFlags, 216);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, unkdc, 224);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, unkdd, 225);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, unkde, 226);
OFFSET_ASSERT(btlCutsceneCmdEplCharUnitObject_tag, unkdf, 227);

struct btlCutsceneEplCharUnitBody_tag
{
    u8 unk0[200];
    s64 unkc8;
};
SIZE_ASSERT(btlCutsceneEplCharUnitBody_tag, 208);
OFFSET_ASSERT(btlCutsceneEplCharUnitBody_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneEplCharUnitBody_tag, unkc8, 200);

struct btlCutsceneEplCharUnitBuffer_tag
{
    u8 unk0[32];
    btlCutsceneEplCharUnitNode_tag *unk20;
};
SIZE_ASSERT(btlCutsceneEplCharUnitBuffer_tag, 40);
OFFSET_ASSERT(btlCutsceneEplCharUnitBuffer_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneEplCharUnitBuffer_tag, unk20, 32);

struct btlCutsceneEplCharUnitCursor_tag
{
    u8 unk0[16];
    s64 pfnNext;
};
SIZE_ASSERT(btlCutsceneEplCharUnitCursor_tag, 24);
OFFSET_ASSERT(btlCutsceneEplCharUnitCursor_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneEplCharUnitCursor_tag, pfnNext, 16);

struct btlCutsceneEplCharUnitLink98_tag
{
    u8 unk0[8];
    s64 pNode;
};
SIZE_ASSERT(btlCutsceneEplCharUnitLink98_tag, 16);
OFFSET_ASSERT(btlCutsceneEplCharUnitLink98_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneEplCharUnitLink98_tag, pNode, 8);

struct btlCutsceneEplCharUnitLink_tag
{
    s64 pPackage;
};
SIZE_ASSERT(btlCutsceneEplCharUnitLink_tag, 8);
OFFSET_ASSERT(btlCutsceneEplCharUnitLink_tag, pPackage, 0);

struct btlCutsceneEplCharUnitNode_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlCutsceneEplCharUnitNode_tag, 16);
OFFSET_ASSERT(btlCutsceneEplCharUnitNode_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneEplCharUnitNode_tag, unk8, 8);

struct btlCutsceneEplCharUnitObjectHead_tag
{
    u8 unk0[48];
    s64 unk30;
    u8 unk38[16];
    s64 unk48;
};
SIZE_ASSERT(btlCutsceneEplCharUnitObjectHead_tag, 80);
OFFSET_ASSERT(btlCutsceneEplCharUnitObjectHead_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneEplCharUnitObjectHead_tag, unk30, 48);
OFFSET_ASSERT(btlCutsceneEplCharUnitObjectHead_tag, unk38, 56);
OFFSET_ASSERT(btlCutsceneEplCharUnitObjectHead_tag, unk48, 72);
