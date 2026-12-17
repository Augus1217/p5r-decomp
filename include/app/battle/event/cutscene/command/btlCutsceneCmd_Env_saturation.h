#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Env_saturation_fields
{
    u8 m_unk8[96];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_saturation_fields, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturation_fields, m_unk8, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Env_saturation
{
    btl_event_CutsceneCmd_Env_saturation_fields fields;
    virtual ~CutsceneCmd_Env_saturation();
    virtual void Read(void*&a0, btl_event_CutsceneDataHeader const*a3);
    virtual s64 Run(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Env_saturation();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_saturation, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturation, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Env_saturationImmediate_fields
{
    u8 m_unk8[96];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_saturationImmediate_fields, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturationImmediate_fields, m_unk8, 0);

namespace btl { namespace event { 
struct CutsceneCmd_Env_saturationImmediate
{
    btl_event_CutsceneCmd_Env_saturationImmediate_fields fields;
    virtual ~CutsceneCmd_Env_saturationImmediate();
    virtual void Read(void*&a0, btl_event_CutsceneDataHeader const*a3);
    virtual s64 Run(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Env_saturationImmediate();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Env_saturationImmediate, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturationImmediate, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Env_saturationImmediate_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Env_saturationImmediate_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturationImmediate_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturationImmediate_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturationImmediate_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturationImmediate_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturationImmediate_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturationImmediate_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturationImmediate_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturationImmediate_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturationImmediate_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturationImmediate_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturationImmediate_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturationImmediate_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturationImmediate_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturationImmediate_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturationImmediate_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturationImmediate_vtbl, ReadBaseData, 120);

namespace btl { namespace event { 
struct CutsceneCmd_Env_saturation_vtbl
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
SIZE_ASSERT(btl_event_CutsceneCmd_Env_saturation_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturation_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturation_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturation_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturation_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturation_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturation_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturation_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturation_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturation_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturation_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturation_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturation_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturation_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturation_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturation_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Env_saturation_vtbl, ReadBaseData, 120);

struct btlCutsceneCmdUnitCulledParam_tag
{
    u8 unk0[24];
    s32 frame;
    u8 unk1c[8];
    u8 flags;
    u8 unk25[3];
};
SIZE_ASSERT(btlCutsceneCmdUnitCulledParam_tag, 40);
OFFSET_ASSERT(btlCutsceneCmdUnitCulledParam_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitCulledParam_tag, frame, 24);
OFFSET_ASSERT(btlCutsceneCmdUnitCulledParam_tag, unk1c, 28);
OFFSET_ASSERT(btlCutsceneCmdUnitCulledParam_tag, flags, 36);
OFFSET_ASSERT(btlCutsceneCmdUnitCulledParam_tag, unk25, 37);

struct btlCutsceneResetFlags_tag
{
    u8 header[92];
    u8 bResetA;
    u8 bResetB;
    u8 unk5e[2];
};
SIZE_ASSERT(btlCutsceneResetFlags_tag, 96);
OFFSET_ASSERT(btlCutsceneResetFlags_tag, header, 0);
OFFSET_ASSERT(btlCutsceneResetFlags_tag, bResetA, 92);
OFFSET_ASSERT(btlCutsceneResetFlags_tag, bResetB, 93);
OFFSET_ASSERT(btlCutsceneResetFlags_tag, unk5e, 94);

extern "C" {
btlCutsceneResetFlags_tag *btlCutsceneResetSlotPairLarge(btlCutsceneResetFlags_tag *result, btlCutscenePackageLists_tag **a1);
}
