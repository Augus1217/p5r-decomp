#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Env_bright_fields
{
    u8 m_unk8[96];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_bright_fields, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_bright_fields, m_unk8, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Env_bright
{
    btl_event_CutsceneCmd_Env_bright_fields fields;
    virtual ~CutsceneCmd_Env_bright();
    virtual void Read(void*&a0, btl_event_CutsceneDataHeader const*a3);
    virtual s64 Run(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_Env_bright();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_bright, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_bright, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Env_brightImmediate_fields
{
    u8 m_unk8[8];
    s32 m_Type;
    u8 m_unk14[4];
    s32 m_Bright;
    u8 m_unk1c[8];
    u8 m_Flags;
    u8 m_unk25[67];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_fields, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_fields, m_Type, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_fields, m_unk14, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_fields, m_Bright, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_fields, m_unk1c, 20);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_fields, m_unk25, 29);

namespace btl { namespace event { 
struct CutsceneCmd_Env_brightImmediate
{
    btl_event_CutsceneCmd_Env_brightImmediate_fields fields;
    virtual ~CutsceneCmd_Env_brightImmediate();
    virtual s64 Read(void**a0, btl_event_CutsceneDataHeader const*a1);
    virtual s64 Run(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_Env_brightImmediate();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Env_brightImmediate_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_brightImmediate_vtbl, ReadBaseData, 120);

namespace btl { namespace event { 
struct CutsceneCmd_Env_bright_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Env_bright_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_bright_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_bright_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_bright_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_bright_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_bright_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_bright_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_bright_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_bright_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_bright_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_bright_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_bright_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_bright_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_bright_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_bright_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_bright_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_bright_vtbl, ReadBaseData, 120);

extern "C" {
s64 btlCutsceneResetSlotPair(void *a0, s64 *a1);
}
