#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0xD0.
class CutsceneCmd_Cam_lookHelperLine
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_CmdType; ///< 0x10
    u8 m_unk14[16]; ///< 0x14
    u8 m_Flags; ///< 0x24
    u8 m_unk25[123]; ///< 0x25
    btl::event::CutsceneCmdPackage *m_pPackage; ///< 0xA0
    u8 m_ResourceIds[8]; ///< 0xA8
    s64 m_NodeIndices; ///< 0xB0
    f32 m_PosX; ///< 0xB8
    f32 m_PosY; ///< 0xBC
    s32 m_Mode; ///< 0xC0
    s32 m_Count; ///< 0xC4
    u8 m_unkc8[4]; ///< 0xC8
    f32 m_Speed; ///< 0xCC

    virtual ~CutsceneCmd_Cam_lookHelperLine();
    virtual void Read(void **a0, btl::event::CutsceneDataHeader *a1);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void vf15();
    CutsceneCmd_Cam_lookHelperLine();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_CmdType, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_pPackage, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_ResourceIds, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_NodeIndices, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_PosX, 184);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_PosY, 188);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_Mode, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_Count, 196);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_unkc8, 200);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelperLine, m_Speed, 204);

/// Size 0x288.
typedef struct btlCutsceneStage_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pNode; ///< 0x18
    s64 pPair; ///< 0x20
    u8 unk28[604]; ///< 0x28
    s16 resrcId; ///< 0x284
    u8 pad_286[2]; ///< 0x286
} btlCutsceneStage;
SIZE_ASSERT(btlCutsceneStage, 648);
OFFSET_ASSERT(btlCutsceneStage, unk0, 0);
OFFSET_ASSERT(btlCutsceneStage, pNode, 24);
OFFSET_ASSERT(btlCutsceneStage, pPair, 32);
OFFSET_ASSERT(btlCutsceneStage, unk28, 40);
OFFSET_ASSERT(btlCutsceneStage, resrcId, 644);

extern "C" {
gfdNode *btlCutsceneGetCameraHelperMatrix(btlCutsceneStage *a0, gfw::Matrix4 *a1, u32 a2, s64 a3);
extern const char *btlCutsceneCmdCamObjTrackVtblRef HIDDEN;
}
