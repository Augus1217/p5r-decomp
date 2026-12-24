#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Path.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

namespace btl { namespace event { 
/// Size 0x100.
class CutsceneCmd_Unit_pathMove : public CutsceneCmd_Path
{
public:
    u8 m_unk84[4]; ///< 0x84
    gfw::ObjectList<gfw::Point3> m_listBefore; ///< 0x88
    gfw::ObjectList<gfw::Quat> m_listQuat; ///< 0xA8
    u8 m_unkc8[8]; ///< 0xC8
    gfw::Vec3 m_v3Pos; ///< 0xD0
    f32 m_fScale; ///< 0xE0
    f32 m_fRotYDeg; ///< 0xE4
    s32 m_animType; ///< 0xE8
    f32 m_fAnimSpeed; ///< 0xEC
    f32 m_fElapsedTime; ///< 0xF0
    f32 m_fLerpTime; ///< 0xF4
    bool m_bReverse; ///< 0xF8
    bool m_bLoop; ///< 0xF9
    bool m_bFloor; ///< 0xFA
    bool m_bCallFrame; ///< 0xFB

    virtual ~CutsceneCmd_Unit_pathMove();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual void AfterCall(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_pathMove();
    btl::btlCurve *Load();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_pathMove, 256);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pathMove, m_unk84, 132);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pathMove, m_listBefore, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pathMove, m_listQuat, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pathMove, m_unkc8, 200);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pathMove, m_v3Pos, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pathMove, m_fScale, 224);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pathMove, m_fRotYDeg, 228);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pathMove, m_animType, 232);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pathMove, m_fAnimSpeed, 236);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pathMove, m_fElapsedTime, 240);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pathMove, m_fLerpTime, 244);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pathMove, m_bReverse, 248);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pathMove, m_bLoop, 249);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pathMove, m_bFloor, 250);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pathMove, m_bCallFrame, 251);

/// Size 0x8.
typedef struct btlCutsceneCmdPathMovePlayback_tag
{
    s64 pPlayback; ///< 0x0
} btlCutsceneCmdPathMovePlayback;
SIZE_ASSERT(btlCutsceneCmdPathMovePlayback, 8);
OFFSET_ASSERT(btlCutsceneCmdPathMovePlayback, pPlayback, 0);

extern "C" {
extern const char *btlCutsceneCmdUnitPathMoveData HIDDEN;
}
