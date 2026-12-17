#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Fld_anim.h"

namespace btl { namespace event { 
/// Size 0x70.
class CutsceneCmd_Fld_objRot
{
public:
    u32 m_unk8; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    u64 m_Id; ///< 0x10
    f32 m_fTime; ///< 0x18
    u8 m_unk1c[6]; ///< 0x1C
    u8 m_unk22; ///< 0x22
    u8 m_unk23[1]; ///< 0x23
    s32 m_Flags; ///< 0x24
    Resrc_s_28_u m_unk28; ///< 0x28
    ResrcAnim_t m_unk30; ///< 0x30
    s32 m_unk44; ///< 0x44
    u8 m_unk48[8]; ///< 0x48
    f32 m_unk50; ///< 0x50
    s32 m_unk54; ///< 0x54
    s32 m_Index; ///< 0x58
    f32 m_Angle; ///< 0x5C
    u8 m_unk60[4]; ///< 0x60
    f32 m_AxisX; ///< 0x64
    f32 m_AxisY; ///< 0x68
    f32 m_AxisZ; ///< 0x6C

    virtual ~CutsceneCmd_Fld_objRot();
    virtual void Read(void **a0, btl::event::CutsceneDataHeader const*a1);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual appResrcUnit *Run(btl::event::CutsceneCmdPackage *a0, float a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual appResrcUnit *Reset(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Fld_objRot();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_objRot, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_unkc, 12);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_fTime, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_unk22, 34);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_unk23, 35);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_unk28, 40);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_unk30, 48);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_unk44, 68);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_unk48, 72);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_unk54, 84);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_Index, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_Angle, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_unk60, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_AxisX, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_AxisY, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objRot, m_AxisZ, 108);

/// Size 0x8.
typedef struct btlCutsceneUnitColorResetParam_tag
{
    btlCutsceneUnitColorResetResource *pResource; ///< 0x0
} btlCutsceneUnitColorResetParam;
SIZE_ASSERT(btlCutsceneUnitColorResetParam, 8);
OFFSET_ASSERT(btlCutsceneUnitColorResetParam, pResource, 0);

/// Size 0x286.
typedef struct btlCutsceneUnitColorResetResource_tag
{
    u8 unk0[644]; ///< 0x0
    s16 resourceId; ///< 0x284
} btlCutsceneUnitColorResetResource;
SIZE_ASSERT(btlCutsceneUnitColorResetResource, 646);
OFFSET_ASSERT(btlCutsceneUnitColorResetResource, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitColorResetResource, resourceId, 644);

/// Size 0x8.
typedef struct btlCutsceneUnitColorRunParam_tag
{
    btlCutsceneUnitColorRunResource *pResource; ///< 0x0
} btlCutsceneUnitColorRunParam;
SIZE_ASSERT(btlCutsceneUnitColorRunParam, 8);
OFFSET_ASSERT(btlCutsceneUnitColorRunParam, pResource, 0);

/// Size 0x286.
typedef struct btlCutsceneUnitColorRunResource_tag
{
    u8 unk0[644]; ///< 0x0
    s16 resourceId; ///< 0x284
} btlCutsceneUnitColorRunResource;
SIZE_ASSERT(btlCutsceneUnitColorRunResource, 646);
OFFSET_ASSERT(btlCutsceneUnitColorRunResource, unk0, 0);
OFFSET_ASSERT(btlCutsceneUnitColorRunResource, resourceId, 644);
