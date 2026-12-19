#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0xE0.
class CutsceneCmd_EPL_Object_helper
{
public:
    u8 m_unk8[28]; ///< 0x8
    s32 m_Flags; ///< 0x24
    u8 m_unk28[48]; ///< 0x28
    s64 m_EffectId; ///< 0x58
    u8 m_unk60[64]; ///< 0x60
    gfw::Effect *m_pEffect; ///< 0xA0
    u8 m_unka8[32]; ///< 0xA8
    s32 m_Index; ///< 0xC8
    u8 m_unkcc[20]; ///< 0xCC

    virtual ~CutsceneCmd_EPL_Object_helper();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Load();
    virtual char IsReady() const;
    virtual s64 IsCallAlready();
    virtual appResrcUnit *Run(btl::event::CutsceneCmdPackage *result, f32 a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    virtual void EntryEffect();
    CutsceneCmd_EPL_Object_helper();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_EPL_Object_helper, 224);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Object_helper, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Object_helper, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Object_helper, m_unk28, 40);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Object_helper, m_EffectId, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Object_helper, m_unk60, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Object_helper, m_pEffect, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Object_helper, m_unka8, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Object_helper, m_Index, 200);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Object_helper, m_unkcc, 204);

/// Size 0x8.
typedef struct btlCutsceneCmdObjectHelperRef_tag
{
    s64 pTarget; ///< 0x0
} btlCutsceneCmdObjectHelperRef;
SIZE_ASSERT(btlCutsceneCmdObjectHelperRef, 8);
OFFSET_ASSERT(btlCutsceneCmdObjectHelperRef, pTarget, 0);

/// Size 0xD0.
typedef struct btlCutsceneCmdObjectHelperTarget_tag
{
    u8 unk0[168]; ///< 0x0
    u8 isVisible; ///< 0xA8
    u8 unka9[31]; ///< 0xA9
    s32 resrcId; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
} btlCutsceneCmdObjectHelperTarget;
SIZE_ASSERT(btlCutsceneCmdObjectHelperTarget, 208);
OFFSET_ASSERT(btlCutsceneCmdObjectHelperTarget, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdObjectHelperTarget, isVisible, 168);
OFFSET_ASSERT(btlCutsceneCmdObjectHelperTarget, unka9, 169);
OFFSET_ASSERT(btlCutsceneCmdObjectHelperTarget, resrcId, 200);
OFFSET_ASSERT(btlCutsceneCmdObjectHelperTarget, unkcc, 204);

extern "C" {
extern const char *gameCutsceneCmdEplObjectHelperVtbl HIDDEN;
}
