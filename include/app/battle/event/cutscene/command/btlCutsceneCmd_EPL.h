#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
union CutsceneCmd_EPL_58_u
{
    u8 b[32];
    s64 q[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_58_u, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_58_u, b, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_58_u, q, 0);

namespace btl { namespace event { 
union CutsceneCmd_EPL_88_u
{
    u8 b[32];
    s64 q[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_88_u, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_88_u, b, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_88_u, q, 0);

namespace btl { namespace event { 
struct CutsceneCmd_EPL_fields
{
    u8 m_unk8[72];
    void *m_sFileName;
    btl_event_CutsceneCmd_EPL_58_u m_spEffectBase;
    s64 m_pEffect;
    u8 m_bAttachNode;
    u8 m_bEntryEffect;
    u8 m_bAssign;
    u8 unk83[5];
    btl_event_CutsceneCmd_EPL_88_u m_spEffect;
    u8 m_bRender;
    u8 unka9[7];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_fields, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_fields, m_sFileName, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_fields, m_spEffectBase, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_fields, m_pEffect, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_fields, m_bAttachNode, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_fields, m_bEntryEffect, 121);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_fields, m_bAssign, 122);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_fields, unk83, 123);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_fields, m_spEffect, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_fields, m_bRender, 160);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_fields, unka9, 161);

namespace btl { namespace event { 
struct CutsceneCmd_EPL
{
    btl_event_CutsceneCmd_EPL_fields fields;
    virtual ~CutsceneCmd_EPL();
    virtual void Read(void*&a_pData, btl_event_CutsceneDataHeader const*a_pHeader);
    virtual void Load();
    virtual char IsReady() const;
    static s64 Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void AfterRun(btl_event_CutsceneCmdPackage*a_pPackage);
    virtual void Reset(btl_event_CutsceneCmdPackage*a_pPackage);
    virtual s64 ExitFromExternal(btl_event_CutsceneCmdPackage*a0);
    virtual void EntryEffect();
    CutsceneCmd_EPL();
    void RemoveEPL(btl_event_CutsceneCmdPackage*a_pPackage);
    void AddEPL(btl_event_CutsceneCmdPackage*a0);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_EPL, 176);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_EPL_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_EPL_vtbl, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_vtbl, ReadBaseData, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_EPL_vtbl, EntryEffect, 128);

struct btlCutsceneEplHandleArg_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlCutsceneEplHandleArg_tag, 16);
OFFSET_ASSERT(btlCutsceneEplHandleArg_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneEplHandleArg_tag, unk8, 8);

struct btlCutsceneEplHandle_tag
{
    u8 unk0[16];
    btlCutsceneEplHandleArg_tag *pArg;
    s64 pSmart;
};
SIZE_ASSERT(btlCutsceneEplHandle_tag, 32);
OFFSET_ASSERT(btlCutsceneEplHandle_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneEplHandle_tag, pArg, 16);
OFFSET_ASSERT(btlCutsceneEplHandle_tag, pSmart, 24);

struct btlCutsceneEplSpawn
{
    u8 unk8[28];
    u8 m_Flags;
    u8 unk25[51];
    s64 m_pOwner;
    u8 unk60[34];
    u8 m_IsActive;
    u8 unk83[29];
    s64 m_pEffect;
    u8 m_IsInited;
    u8 unka9[7];
    virtual ~btlCutsceneEplSpawn();
};
SIZE_ASSERT(btlCutsceneEplSpawn, 176);
OFFSET_ASSERT(btlCutsceneEplSpawn, unk8, 8);
OFFSET_ASSERT(btlCutsceneEplSpawn, m_Flags, 36);
OFFSET_ASSERT(btlCutsceneEplSpawn, unk25, 37);
OFFSET_ASSERT(btlCutsceneEplSpawn, m_pOwner, 88);
OFFSET_ASSERT(btlCutsceneEplSpawn, unk60, 96);
OFFSET_ASSERT(btlCutsceneEplSpawn, m_IsActive, 130);
OFFSET_ASSERT(btlCutsceneEplSpawn, unk83, 131);
OFFSET_ASSERT(btlCutsceneEplSpawn, m_pEffect, 160);
OFFSET_ASSERT(btlCutsceneEplSpawn, m_IsInited, 168);
OFFSET_ASSERT(btlCutsceneEplSpawn, unka9, 169);

struct btlCutsceneEplSpawn_vtbl
{
    void *dtor;
    void *dtor_del;
    void *Read;
    void *Load;
    s64(*IsReady)(btlCutsceneEplSpawn *);
};
SIZE_ASSERT(btlCutsceneEplSpawn_vtbl, 40);
OFFSET_ASSERT(btlCutsceneEplSpawn_vtbl, dtor, 0);
OFFSET_ASSERT(btlCutsceneEplSpawn_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlCutsceneEplSpawn_vtbl, Read, 16);
OFFSET_ASSERT(btlCutsceneEplSpawn_vtbl, Load, 24);
OFFSET_ASSERT(btlCutsceneEplSpawn_vtbl, IsReady, 32);
