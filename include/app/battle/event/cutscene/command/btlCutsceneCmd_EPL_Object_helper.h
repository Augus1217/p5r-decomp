#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL_Ex.h"

namespace btl { namespace event { 
/// Size 0xE0.
class CutsceneCmd_EPL_Object_helper : public CutsceneCmd_EPL_Ex
{
public:
    u32 m_nObjectID; ///< 0xC8
    u32 m_nHelperID; ///< 0xCC
    bool m_bAttach; ///< 0xD0
    bool m_bGetPos; ///< 0xD1

    virtual ~CutsceneCmd_EPL_Object_helper();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual bool IsReady() const;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual void EntryEffect();
    CutsceneCmd_EPL_Object_helper();
    void Load();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_EPL_Object_helper, 224);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Object_helper, m_nObjectID, 200);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Object_helper, m_nHelperID, 204);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Object_helper, m_bAttach, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Object_helper, m_bGetPos, 209);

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
