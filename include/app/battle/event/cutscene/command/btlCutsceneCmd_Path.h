#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
union CutsceneCmd_Path_58_u
{
    u8 b[32];
    s64 q[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Path_58_u, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_58_u, b, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_58_u, q, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Path_fields
{
    u8 m_unk8[72];
    void *m_sFileName;
    btl_event_CutsceneCmd_Path_58_u m_spCurve;
    s32 m_typeCurve;
    u8 m_unk7c[4];
    s32 m_Type;
    u8 m_unk84[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Path_fields, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_fields, m_sFileName, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_fields, m_spCurve, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_fields, m_typeCurve, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_fields, m_unk7c, 116);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_fields, m_Type, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_fields, m_unk84, 124);

namespace btl { namespace event { 
struct CutsceneCmd_Path
{
    btl_event_CutsceneCmd_Path_fields fields;
    virtual ~CutsceneCmd_Path();
    virtual void Read(void*&a_pData, btl_event_CutsceneDataHeader const*a_pHeader);
    virtual void Load();
    virtual char IsReady() const;
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a3);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Path();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Path, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Path_vtbl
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
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Path_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Path_vtbl, ReadBaseData, 120);
