#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0xE0.
class CutsceneCmd_Cam_Chara_view
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Type; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    f32 m_Distance; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    u8 m_Flags; ///< 0x24
    u8 m_unk25[51]; ///< 0x25
    s64 m_pTarget; ///< 0x58
    u8 m_unk60[32]; ///< 0x60
    s64 m_pCurve; ///< 0x80
    u8 m_unk88[4]; ///< 0x88
    f32 m_Start; ///< 0x8C
    u8 m_unk90[4]; ///< 0x90
    s32 m_Mode; ///< 0x94
    u8 m_unk98[8]; ///< 0x98
    s64 m_pFocus; ///< 0xA0
    s32 m_Index; ///< 0xA8
    u8 m_unkac[4]; ///< 0xAC
    s64 m_pNode; ///< 0xB0
    s32 m_Id; ///< 0xB8
    u8 m_unkbc[4]; ///< 0xBC
    s64 m_pBone; ///< 0xC0
    u8 m_unkc8[4]; ///< 0xC8
    f32 m_Ratio; ///< 0xCC
    u8 m_bStarted; ///< 0xD0
    u8 m_unkd1[3]; ///< 0xD1
    f32 m_End; ///< 0xD4
    u8 m_unkd8[8]; ///< 0xD8

    virtual ~CutsceneCmd_Cam_Chara_view();
    virtual void Read(void *&a0, btl::event::CutsceneDataHeader const*a1);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual s64 Run(btl::event::CutsceneCmdPackage *a0, float a1);
    virtual s64 AfterRun(btl::event::CutsceneCmdPackage *a0);
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 vf9();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    virtual f32 Reset();
    virtual f32 CallFirst();
    virtual void CalcCameraData(void *a0, gfw::Point3 *a1, gfw::Point3 *a2);
    virtual void SetViewTransform(gfw::Point3 *a0, gfw::Point3 *a1);
    virtual void EventCmdCamSlideMakeCylinder(f32 a0);
    CutsceneCmd_Cam_Chara_view();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, 224);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_Type, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_Distance, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_pTarget, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_unk60, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_pCurve, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_unk88, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_Start, 140);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_unk90, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_Mode, 148);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_unk98, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_pFocus, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_Index, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_unkac, 172);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_pNode, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_Id, 184);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_unkbc, 188);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_pBone, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_unkc8, 200);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_Ratio, 204);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_bStarted, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_unkd1, 209);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_End, 212);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_view, m_unkd8, 216);
