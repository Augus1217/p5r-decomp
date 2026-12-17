#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x14.
struct ResrcAnim_t
{
    s16 base; ///< 0x0
    s16 add; ///< 0x2
    s16 addadd; ///< 0x4
    s8 baseType; ///< 0x6
    s8 addType; ///< 0x7
    s8 addaddType; ///< 0x8
    s8 emotion; ///< 0x9
    s16 c_base; ///< 0xA
    s16 c_add; ///< 0xC
    s16 c_addadd; ///< 0xE
    s8 c_baseType; ///< 0x10
    s8 c_addType; ///< 0x11
    s8 c_addaddType; ///< 0x12
    s8 pad; ///< 0x13
};
SIZE_ASSERT(ResrcAnim_t, 20);
OFFSET_ASSERT(ResrcAnim_t, base, 0);
OFFSET_ASSERT(ResrcAnim_t, add, 2);
OFFSET_ASSERT(ResrcAnim_t, addadd, 4);
OFFSET_ASSERT(ResrcAnim_t, baseType, 6);
OFFSET_ASSERT(ResrcAnim_t, addType, 7);
OFFSET_ASSERT(ResrcAnim_t, addaddType, 8);
OFFSET_ASSERT(ResrcAnim_t, emotion, 9);
OFFSET_ASSERT(ResrcAnim_t, c_base, 10);
OFFSET_ASSERT(ResrcAnim_t, c_add, 12);
OFFSET_ASSERT(ResrcAnim_t, c_addadd, 14);
OFFSET_ASSERT(ResrcAnim_t, c_baseType, 16);
OFFSET_ASSERT(ResrcAnim_t, c_addType, 17);
OFFSET_ASSERT(ResrcAnim_t, c_addaddType, 18);
OFFSET_ASSERT(ResrcAnim_t, pad, 19);

/// Size 0x8.
union Resrc_s_28_u
{
    u8 b[8]; ///< 0x0
    s32 w[2]; ///< 0x0
};
SIZE_ASSERT(Resrc_s_28_u, 8);
OFFSET_ASSERT(Resrc_s_28_u, b, 0);
OFFSET_ASSERT(Resrc_s_28_u, w, 0);

#ifdef __cplusplus
namespace btl { namespace event { 
/// Size 0x70.
class CutsceneCmd_Fld_anim
{
public:
    u32 m_unk8; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    u64 m_Id; ///< 0x10
    u8 m_unk18[10]; ///< 0x18
    u8 m_unk22; ///< 0x22
    u8 m_unk23[1]; ///< 0x23
    s32 m_Flags; ///< 0x24
    Resrc_s_28_u m_unk28; ///< 0x28
    ResrcAnim_t m_unk30; ///< 0x30
    s32 m_unk44; ///< 0x44
    u8 m_unk48[8]; ///< 0x48
    f32 m_unk50; ///< 0x50
    s32 m_unk54; ///< 0x54
    s32 m_ResrcId; ///< 0x58
    s32 m_AnimIndex; ///< 0x5C
    s32 m_NextId; ///< 0x60
    f32 m_fBlendTime; ///< 0x64
    f32 m_fNextTime; ///< 0x68
    s32 m_unk6c; ///< 0x6C

    virtual ~CutsceneCmd_Fld_anim();
    virtual void Read(void *&a0, btl::event::CutsceneDataHeader const*a1);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual appResrcUnit *Reset(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Fld_anim();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_anim, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_unkc, 12);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_unk18, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_unk22, 34);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_unk23, 35);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_unk28, 40);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_unk30, 48);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_unk44, 68);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_unk48, 72);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_unk54, 84);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_ResrcId, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_AnimIndex, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_NextId, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_fBlendTime, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_fNextTime, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_unk6c, 108);
#endif

/// Size 0x286.
typedef struct btlCutsceneCmdEnvHuePackage_tag
{
    u8 unk0[644]; ///< 0x0
    s16 resId; ///< 0x284
} btlCutsceneCmdEnvHuePackage;
SIZE_ASSERT(btlCutsceneCmdEnvHuePackage, 646);
OFFSET_ASSERT(btlCutsceneCmdEnvHuePackage, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdEnvHuePackage, resId, 644);

/// Size 0x286.
typedef struct btlCutsceneCmdEnvHueResetPackage_tag
{
    u8 unk0[644]; ///< 0x0
    s16 resId; ///< 0x284
} btlCutsceneCmdEnvHueResetPackage;
SIZE_ASSERT(btlCutsceneCmdEnvHueResetPackage, 646);
OFFSET_ASSERT(btlCutsceneCmdEnvHueResetPackage, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdEnvHueResetPackage, resId, 644);

/// Size 0x8.
typedef struct btlCutsceneCmdEnvHueResetRef_tag
{
    btlCutsceneCmdEnvHueResetPackage *pPackage; ///< 0x0
} btlCutsceneCmdEnvHueResetRef;
SIZE_ASSERT(btlCutsceneCmdEnvHueResetRef, 8);
OFFSET_ASSERT(btlCutsceneCmdEnvHueResetRef, pPackage, 0);

/// Size 0x8.
typedef struct btlCutsceneCmdEnvHueRunRef_tag
{
    btlCutsceneCmdEnvHuePackage *pPackage; ///< 0x0
} btlCutsceneCmdEnvHueRunRef;
SIZE_ASSERT(btlCutsceneCmdEnvHueRunRef, 8);
OFFSET_ASSERT(btlCutsceneCmdEnvHueRunRef, pPackage, 0);
