#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Env_hue_fields
{
    u8 m_unk8[96];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_hue_fields, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hue_fields, m_unk8, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Env_hue
{
    btl_event_CutsceneCmd_Env_hue_fields fields;
    virtual ~CutsceneCmd_Env_hue();
    virtual void Read(void**a0, btl_event_CutsceneDataHeader const*a1);
    virtual s64 Run(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_Env_hue();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_hue, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hue, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Env_hueImmediate_fields
{
    u8 m_unk8[85];
    u8 m_Hue;
    u8 m_Saturation;
    u8 m_Value;
    u8 m_Enable;
    u8 m_Mode;
    u8 m_unk62[6];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_fields, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_fields, m_Hue, 85);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_fields, m_Saturation, 86);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_fields, m_Value, 87);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_fields, m_Enable, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_fields, m_Mode, 89);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_fields, m_unk62, 90);

namespace btl { namespace event { 
struct CutsceneCmd_Env_hueImmediate
{
    btl_event_CutsceneCmd_Env_hueImmediate_fields fields;
    virtual ~CutsceneCmd_Env_hueImmediate();
    virtual void Read(void*&a0, btl_event_CutsceneDataHeader const*a3);
    virtual btlCutsceneCmdUnitDyingCulledThis_tag *Run(btl_event_CutsceneCmdPackage*a0, float a3);
    CutsceneCmd_Env_hueImmediate();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Env_hueImmediate_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hueImmediate_vtbl, ReadBaseData, 120);

namespace btl { namespace event { 
struct CutsceneCmd_Env_hue_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Env_hue_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hue_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hue_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hue_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hue_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hue_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hue_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hue_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hue_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hue_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hue_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hue_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hue_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hue_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hue_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hue_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_hue_vtbl, ReadBaseData, 120);

struct btlCutsceneCmdUnitDyingCulledThis_tag
{
    u8 unk0[93];
    u8 isHidden;
    u8 isFaded;
    u8 isStopped;
    u8 isPaused;
    u8 isSkipped;
    u8 unk62[6];
};
SIZE_ASSERT(btlCutsceneCmdUnitDyingCulledThis_tag, 104);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledThis_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledThis_tag, isHidden, 93);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledThis_tag, isFaded, 94);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledThis_tag, isStopped, 95);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledThis_tag, isPaused, 96);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledThis_tag, isSkipped, 97);
OFFSET_ASSERT(btlCutsceneCmdUnitDyingCulledThis_tag, unk62, 98);

struct btlCutsceneHeaderParamBlend_tag
{
    u8 unk0[2];
    s16 version;
};
SIZE_ASSERT(btlCutsceneHeaderParamBlend_tag, 4);
OFFSET_ASSERT(btlCutsceneHeaderParamBlend_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneHeaderParamBlend_tag, version, 2);

extern "C" {
s64 btlCutsceneResetSlotPairWide(void *a0, s64 *a1);
}
