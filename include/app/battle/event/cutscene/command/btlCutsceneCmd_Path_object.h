#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Path.h"

namespace btl { namespace event { 
/// Size 0xD0.
class CutsceneCmd_Path_object : public CutsceneCmd_Path
{
public:
    u8 m_unk88[16]; ///< 0x88
    s32 m_InitRotateZ; ///< 0x98
    s32 m_InitRotateW; ///< 0x9C
    f32 m_PosX; ///< 0xA0
    f32 m_PosY; ///< 0xA4
    s32 m_Index; ///< 0xA8
    u8 m_unkac[4]; ///< 0xAC
    f32 m_Speed; ///< 0xB0
    f32 m_fStart; ///< 0xB4
    u8 m_ElapsedTime[4]; ///< 0xB8
    f32 m_fEnd; ///< 0xBC
    u8 m_StateFlags[4]; ///< 0xC0
    u8 m_bHasRotateNode; ///< 0xC4
    u8 m_unkc5[11]; ///< 0xC5

    virtual ~CutsceneCmd_Path_object();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual void RunStandstill(btl::event::CutsceneCmdPackage *a0, f32 a1);
    CutsceneCmd_Path_object();
    void Read(void **a0, btl::event::CutsceneDataHeader *a3);
    void Load();
    static void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Path_object, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_unk88, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_InitRotateZ, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_InitRotateW, 156);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_PosX, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_PosY, 164);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_Index, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_unkac, 172);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_Speed, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_fStart, 180);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_ElapsedTime, 184);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_fEnd, 188);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_StateFlags, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_bHasRotateNode, 196);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_unkc5, 197);

namespace btl { namespace tools { 
/// Size 0xC8.
struct CutsceneObj_Unit_pathMove
{
    u8 m_unk0[36]; ///< 0x0
    u8 m_Flags; ///< 0x24
    u8 m_unk25[75]; ///< 0x25
    s64 m_pPathNode; ///< 0x70
    s64 m_pCurve; ///< 0x78
    u8 m_unk80[65]; ///< 0x80
    u8 m_bLoop; ///< 0xC1
    u8 m_unkc2[6]; ///< 0xC2
};
} }
SIZE_ASSERT(btl::tools::CutsceneObj_Unit_pathMove, 200);
OFFSET_ASSERT(btl::tools::CutsceneObj_Unit_pathMove, m_unk0, 0);
OFFSET_ASSERT(btl::tools::CutsceneObj_Unit_pathMove, m_Flags, 36);
OFFSET_ASSERT(btl::tools::CutsceneObj_Unit_pathMove, m_unk25, 37);
OFFSET_ASSERT(btl::tools::CutsceneObj_Unit_pathMove, m_pPathNode, 112);
OFFSET_ASSERT(btl::tools::CutsceneObj_Unit_pathMove, m_pCurve, 120);
OFFSET_ASSERT(btl::tools::CutsceneObj_Unit_pathMove, m_unk80, 128);
OFFSET_ASSERT(btl::tools::CutsceneObj_Unit_pathMove, m_bLoop, 193);
OFFSET_ASSERT(btl::tools::CutsceneObj_Unit_pathMove, m_unkc2, 194);

/// Size 0x10.
typedef struct btlCutsceneCmdPathCurveHolder_tag
{
    u8 pVtable[8]; ///< 0x0
    s64 pCurveInfo; ///< 0x8
} btlCutsceneCmdPathCurveHolder;
SIZE_ASSERT(btlCutsceneCmdPathCurveHolder, 16);
OFFSET_ASSERT(btlCutsceneCmdPathCurveHolder, pVtable, 0);
OFFSET_ASSERT(btlCutsceneCmdPathCurveHolder, pCurveInfo, 8);

/// Size 0xD0.
typedef struct btlCutsceneCmdPathObject_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s32 unk10; ///< 0x10
    u8 unk14[4]; ///< 0x14
    f32 scale; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    u8 flags; ///< 0x24
    u8 stateFlags; ///< 0x25
    u8 unk26[74]; ///< 0x26
    btlCutsceneCmdPathCurveHolder *pCurveHolder; ///< 0x70
    s64 pStage; ///< 0x78
    s32 curveType; ///< 0x80
    u8 unk84[12]; ///< 0x84
    f32 rotateX; ///< 0x90
    f32 rotateY; ///< 0x94
    s32 rotateZ; ///< 0x98
    s32 rotateW; ///< 0x9C
    s64 pPayload; ///< 0xA0
    s32 nodeIndex; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    f32 length; ///< 0xB0
    f32 angleDeg; ///< 0xB4
    u8 elapsedTime[4]; ///< 0xB8
    f32 speed; ///< 0xBC
    s8 isActive; ///< 0xC0
    u8 unkc1[2]; ///< 0xC1
    s8 isDone; ///< 0xC3
    u8 hasRotateNode; ///< 0xC4
    u8 unkc5[11]; ///< 0xC5
} btlCutsceneCmdPathObject;
SIZE_ASSERT(btlCutsceneCmdPathObject, 208);
OFFSET_ASSERT(btlCutsceneCmdPathObject, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdPathObject, unk8, 8);
OFFSET_ASSERT(btlCutsceneCmdPathObject, unk10, 16);
OFFSET_ASSERT(btlCutsceneCmdPathObject, unk14, 20);
OFFSET_ASSERT(btlCutsceneCmdPathObject, scale, 24);
OFFSET_ASSERT(btlCutsceneCmdPathObject, unk1c, 28);
OFFSET_ASSERT(btlCutsceneCmdPathObject, flags, 36);
OFFSET_ASSERT(btlCutsceneCmdPathObject, stateFlags, 37);
OFFSET_ASSERT(btlCutsceneCmdPathObject, unk26, 38);
OFFSET_ASSERT(btlCutsceneCmdPathObject, pCurveHolder, 112);
OFFSET_ASSERT(btlCutsceneCmdPathObject, pStage, 120);
OFFSET_ASSERT(btlCutsceneCmdPathObject, curveType, 128);
OFFSET_ASSERT(btlCutsceneCmdPathObject, unk84, 132);
OFFSET_ASSERT(btlCutsceneCmdPathObject, rotateX, 144);
OFFSET_ASSERT(btlCutsceneCmdPathObject, rotateY, 148);
OFFSET_ASSERT(btlCutsceneCmdPathObject, rotateZ, 152);
OFFSET_ASSERT(btlCutsceneCmdPathObject, rotateW, 156);
OFFSET_ASSERT(btlCutsceneCmdPathObject, pPayload, 160);
OFFSET_ASSERT(btlCutsceneCmdPathObject, nodeIndex, 168);
OFFSET_ASSERT(btlCutsceneCmdPathObject, unkac, 172);
OFFSET_ASSERT(btlCutsceneCmdPathObject, length, 176);
OFFSET_ASSERT(btlCutsceneCmdPathObject, angleDeg, 180);
OFFSET_ASSERT(btlCutsceneCmdPathObject, elapsedTime, 184);
OFFSET_ASSERT(btlCutsceneCmdPathObject, speed, 188);
OFFSET_ASSERT(btlCutsceneCmdPathObject, isActive, 192);
OFFSET_ASSERT(btlCutsceneCmdPathObject, unkc1, 193);
OFFSET_ASSERT(btlCutsceneCmdPathObject, isDone, 195);
OFFSET_ASSERT(btlCutsceneCmdPathObject, hasRotateNode, 196);
OFFSET_ASSERT(btlCutsceneCmdPathObject, unkc5, 197);

extern "C" {
extern const char *btlCutsceneCmdFldAnimData HIDDEN;
}
