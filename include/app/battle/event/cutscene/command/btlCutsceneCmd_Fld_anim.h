#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

namespace btl { namespace event { 
/// Size 0x70.
class CutsceneCmd_Fld_anim : public CutsceneCmd_Base
{
public:
    f32 m_unk50; ///< 0x50
    s32 m_unk54; ///< 0x54
    s32 m_ResrcId; ///< 0x58
    s32 m_AnimIndex; ///< 0x5C
    s32 m_NextId; ///< 0x60
    f32 m_fBlendTime; ///< 0x64
    f32 m_fNextTime; ///< 0x68
    s32 m_unk6c; ///< 0x6C

    virtual ~CutsceneCmd_Fld_anim();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Fld_anim();
    void Run(btl::event::CutsceneCmdPackage *a0);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_anim, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_unk54, 84);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_ResrcId, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_AnimIndex, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_NextId, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_fBlendTime, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_fNextTime, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_anim, m_unk6c, 108);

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

extern "C" {
extern const char *btlCutsceneCmdEnvHueData HIDDEN;
}
