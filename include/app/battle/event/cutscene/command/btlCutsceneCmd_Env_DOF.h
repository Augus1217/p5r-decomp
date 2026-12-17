#pragma once

#include "types.h"
#include "forward.h"

union _F0855C99630D73C444EE8FFB262EB1AC
{
    u8 b[4];
    s16 i16[2];
    s32 i32[1];
};
SIZE_ASSERT(_F0855C99630D73C444EE8FFB262EB1AC, 4);
OFFSET_ASSERT(_F0855C99630D73C444EE8FFB262EB1AC, b, 0);
OFFSET_ASSERT(_F0855C99630D73C444EE8FFB262EB1AC, i16, 0);
OFFSET_ASSERT(_F0855C99630D73C444EE8FFB262EB1AC, i32, 0);

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Env_DOF_fields
{
    u8 m_unk8[28];
    u8 m_Flags;
    u8 m_unk25[52];
    u8 m_SavedEnvValue;
    u8 m_unk5a[46];
};
} }
#else
struct btl_event_CutsceneCmd_Env_DOF_fields
{
    u8 m_unk8[28];
    u8 m_Flags;
    u8 m_unk25[52];
    u8 m_SavedEnvValue;
    u8 m_unk5a[46];
};
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Env_DOF_fields, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_DOF_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_DOF_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_DOF_fields, m_unk25, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_DOF_fields, m_SavedEnvValue, 81);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_DOF_fields, m_unk5a, 82);

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Env_DOF
{
    btl_event_CutsceneCmd_Env_DOF_fields fields;
    virtual ~CutsceneCmd_Env_DOF();
    virtual void Read(void**a0, btl_event_CutsceneDataHeader const*a1);
    virtual u32 *Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Env_DOF();
};
} }
#else
struct btl_event_CutsceneCmd_Env_DOF
{
    btl_event_CutsceneCmd_Env_DOF_vtbl *__vftable;
    btl_event_CutsceneCmd_Env_DOF_fields fields;
};
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Env_DOF, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_DOF, fields, 8);

#ifdef __cplusplus
namespace btl { namespace event { 
struct CutsceneCmd_Env_DOF_vtbl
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
#else
struct btl_event_CutsceneCmd_Env_DOF_vtbl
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
#endif
SIZE_ASSERT(btl_event_CutsceneCmd_Env_DOF_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_DOF_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_DOF_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_DOF_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_DOF_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_DOF_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_DOF_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_DOF_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_DOF_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_DOF_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_DOF_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_DOF_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_DOF_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_DOF_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_DOF_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_DOF_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_DOF_vtbl, ReadBaseData, 120);

struct btlCutsceneHeaderColorFade_tag
{
    _F0855C99630D73C444EE8FFB262EB1AC version;
    u8 unk4[4];
};
SIZE_ASSERT(btlCutsceneHeaderColorFade_tag, 8);
OFFSET_ASSERT(btlCutsceneHeaderColorFade_tag, version, 0);
OFFSET_ASSERT(btlCutsceneHeaderColorFade_tag, unk4, 4);
