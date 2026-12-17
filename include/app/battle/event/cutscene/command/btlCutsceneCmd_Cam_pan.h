#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Cam_pan_fields
{
    u8 m_unk8[8];
    s32 m_CmdType;
    u8 m_unk14[4];
    f32 m_Duration;
    u8 m_unk1c[8];
    u8 m_Flags;
    u8 m_Options;
    u8 m_unk26[90];
    f32 m_EyeX;
    f32 m_EyeY;
    f32 m_EyeZ;
    u8 m_unk8c[4];
    f32 m_LookOffsetX;
    f32 m_LookOffsetY;
    f32 m_LookOffsetZ;
    u8 m_unk9c[20];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_pan_fields, 168);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_fields, m_CmdType, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_fields, m_unk14, 12);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_fields, m_Duration, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_fields, m_unk1c, 20);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_fields, m_Flags, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_fields, m_Options, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_fields, m_unk26, 30);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_fields, m_EyeX, 120);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_fields, m_EyeY, 124);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_fields, m_EyeZ, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_fields, m_unk8c, 132);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_fields, m_LookOffsetX, 136);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_fields, m_LookOffsetY, 140);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_fields, m_LookOffsetZ, 144);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_fields, m_unk9c, 148);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_pan
{
    btl_event_CutsceneCmd_Cam_pan_fields fields;
    virtual ~CutsceneCmd_Cam_pan();
    virtual void Read(void**a0, btl_event_CutsceneDataHeader*a1);
    virtual void Run(btl_event_CutsceneCmdPackage*a0, float a1);
    virtual void Reset(btl_event_CutsceneCmdPackage*a0);
    CutsceneCmd_Cam_pan();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_pan, 176);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Cam_pan_vtbl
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
    void(*Init)(void **);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Cam_pan_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Cam_pan_vtbl, Init, 120);

struct btlGuiDamageMatrix_tag
{
    f32 col0X;
    f32 col0Y;
    f32 col0Z;
    f32 col0W;
    f32 col1X;
    f32 col1Y;
    f32 col1Z;
    f32 col1W;
    f32 col2X;
    f32 col2Y;
    f32 col2Z;
    f32 col2W;
    f32 col3X;
    f32 col3Y;
    f32 col3Z;
    f32 col3W;
};
SIZE_ASSERT(btlGuiDamageMatrix_tag, 64);
OFFSET_ASSERT(btlGuiDamageMatrix_tag, col0X, 0);
OFFSET_ASSERT(btlGuiDamageMatrix_tag, col0Y, 4);
OFFSET_ASSERT(btlGuiDamageMatrix_tag, col0Z, 8);
OFFSET_ASSERT(btlGuiDamageMatrix_tag, col0W, 12);
OFFSET_ASSERT(btlGuiDamageMatrix_tag, col1X, 16);
OFFSET_ASSERT(btlGuiDamageMatrix_tag, col1Y, 20);
OFFSET_ASSERT(btlGuiDamageMatrix_tag, col1Z, 24);
OFFSET_ASSERT(btlGuiDamageMatrix_tag, col1W, 28);
OFFSET_ASSERT(btlGuiDamageMatrix_tag, col2X, 32);
OFFSET_ASSERT(btlGuiDamageMatrix_tag, col2Y, 36);
OFFSET_ASSERT(btlGuiDamageMatrix_tag, col2Z, 40);
OFFSET_ASSERT(btlGuiDamageMatrix_tag, col2W, 44);
OFFSET_ASSERT(btlGuiDamageMatrix_tag, col3X, 48);
OFFSET_ASSERT(btlGuiDamageMatrix_tag, col3Y, 52);
OFFSET_ASSERT(btlGuiDamageMatrix_tag, col3Z, 56);
OFFSET_ASSERT(btlGuiDamageMatrix_tag, col3W, 60);

extern "C" {
f32 btlCutsceneMultiplyMatrix4(btlGuiDamageMatrix_tag *a0, btlGuiDamageMatrix_tag *a1, f32 *a2);
}
