#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlSoundBoss.h"
#include "app/battle/script/btlScript.h"

#ifdef __cplusplus
namespace btl { namespace event { 
/// Size 0xE0.
class CutsceneCmd_Cam_Chara
{
public:
    struct LookAtArg;
    struct Arg;
    struct UpdateArg;
    struct ListTail;
    struct Local;
    struct CameraOwner;
    struct ListNode;
    struct LocalVtbl;
    struct ListHead;
    /// Size 0x100.
    struct LookAtArg
    {
        btl::event::CutsceneCmd_Cam_Chara::CameraOwner *m_pOwner; ///< 0x0
        u8 unk8[232]; ///< 0x8
        s32 m_UpX; ///< 0xF0
        s32 m_UpY; ///< 0xF4
        s32 m_UpZ; ///< 0xF8
        u8 pad_fc[4]; ///< 0xFC
    };
    /// Size 0x7C.
    struct Arg
    {
        u8 m_Base[36]; ///< 0x0
        u8 m_Flags; ///< 0x24
        u8 unk25[59]; ///< 0x25
        s32 m_OffsetX; ///< 0x60
        s32 m_OffsetY; ///< 0x64
        s32 m_OffsetZ; ///< 0x68
        u8 unk6c[4]; ///< 0x6C
        f32 m_RelativeX; ///< 0x70
        f32 m_RelativeY; ///< 0x74
        f32 m_RelativeZ; ///< 0x78
    };
    /// Size 0xC4.
    struct UpdateArg
    {
        u8 m_Base[192]; ///< 0x0
        f32 m_FrameTime; ///< 0xC0
    };
    /// Size 0x18.
    struct ListTail
    {
        u8 m_pLink[8]; ///< 0x0
        s64 m_pNewest; ///< 0x8
        s32 m_Count; ///< 0x10
        u8 unk14[4]; ///< 0x14
    };
    /// Size 0xE0.
    struct Local
    {
        btl::event::CutsceneCmd_Cam_Chara::LocalVtbl *m_pVtbl; ///< 0x0
        u8 unk8[8]; ///< 0x8
        s32 unk10; ///< 0x10
        u8 unk14[4]; ///< 0x14
        f32 m_Duration; ///< 0x18
        u8 unk1c[8]; ///< 0x1C
        u8 m_Flags; ///< 0x24
        u8 unk25[51]; ///< 0x25
        s64 unk58; ///< 0x58
        f32 m_OffsetX; ///< 0x60
        f32 m_OffsetY; ///< 0x64
        f32 m_OffsetZ; ///< 0x68
        u8 unk6c[4]; ///< 0x6C
        f32 m_RelativeX; ///< 0x70
        f32 m_RelativeY; ///< 0x74
        f32 m_RelativeZ; ///< 0x78
        u8 unk7c[4]; ///< 0x7C
        s64 unk80; ///< 0x80
        s64 unk88; ///< 0x88
        u8 m_Interp[16]; ///< 0x90
        s64 unka0; ///< 0xA0
        s32 unka8; ///< 0xA8
        u8 unkac[4]; ///< 0xAC
        s64 unkb0; ///< 0xB0
        s32 unkb8; ///< 0xB8
        u8 unkbc[4]; ///< 0xBC
        s64 unkc0; ///< 0xC0
        u8 m_Ratio[8]; ///< 0xC8
        u8 m_bInterpDone; ///< 0xD0
        u8 unkd1[15]; ///< 0xD1
    };
    /// Size 0x40.
    struct CameraOwner
    {
        gfw::Camera *m_pCamera; ///< 0x0
        u8 unk8[48]; ///< 0x8
        btl::event::CutsceneCmd_Cam_Chara::ListNode *m_pListHead; ///< 0x38
    };
    /// Size 0x10.
    struct ListNode
    {
        u8 unk0[8]; ///< 0x0
        s64 m_pNext; ///< 0x8
    };
    /// Size 0xA8.
    struct LocalVtbl
    {
        u8 unk0[160]; ///< 0x0
        s64 m_pApplyBlend; ///< 0xA0
    };
    /// Size 0x18.
    struct ListHead
    {
        u8 m_pVtbl[16]; ///< 0x0
        s64 m_pNode; ///< 0x10
    };
    u8 m_unk8[8]; ///< 0x8
    s32 m_Kind; ///< 0x10
    u8 m_unk14[16]; ///< 0x14
    u8 m_Flags; ///< 0x24
    u8 m_unk25[51]; ///< 0x25
    s64 m_pTarget; ///< 0x58
    u8 m_unk60[32]; ///< 0x60
    s64 m_pNode; ///< 0x80
    s64 m_pDest; ///< 0x88
    s64 m_Count; ///< 0x90
    u8 m_unk98[8]; ///< 0x98
    s64 m_pObject; ///< 0xA0
    s32 m_Id; ///< 0xA8
    u8 m_unkac[4]; ///< 0xAC
    s64 m_pData; ///< 0xB0
    s32 m_Mode; ///< 0xB8
    u8 m_unkbc[4]; ///< 0xBC
    s64 m_pCurve; ///< 0xC0
    s64 m_pNext; ///< 0xC8
    u8 m_bStarted; ///< 0xD0
    u8 m_unkd1[15]; ///< 0xD1

    virtual ~CutsceneCmd_Cam_Chara();
    virtual void Read(btl::event::CutsceneDataHeader *a0);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual s64 Run(btl::event::CutsceneCmdPackage *a0, float a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual void ApplyViewTransform(long *a0);
    virtual u8 *RunIfActive(btl::event::CutsceneCmd_Cam_Chara::UpdateArg *a0);
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    virtual f32 CutsceneCmdCamCharaGetRotDeg();
    virtual f32 CallFirst(btl::event::CutsceneCmdPackage *a0);
    virtual void CalcCameraData(btl::event::CutsceneCmdPackage *a0, gfw::SmartPointer<btl::event::Area> a1, gfw::Point3 *a2, gfw::Point3 *a3);
    virtual void SetViewTransform(btl::event::CutsceneCmd_Cam_Chara::LookAtArg *arg, gfw::Point3 *eye, gfw::Point3 *target);
    virtual void EventCmdCamSlideMakeCylinder(f32 a0);
    CutsceneCmd_Cam_Chara();
    s64 MakeCylinder(btl::event::CutsceneCmdPackage *a0, gfw::Node *a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_Chara, 224);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara, m_Kind, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara, m_pTarget, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara, m_unk60, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara, m_pNode, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara, m_pDest, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara, m_Count, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara, m_unk98, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara, m_pObject, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara, m_Id, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara, m_unkac, 172);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara, m_pData, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara, m_Mode, 184);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara, m_unkbc, 188);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara, m_pCurve, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara, m_pNext, 200);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara, m_bStarted, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara, m_unkd1, 209);
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_Chara::LookAtArg, 256);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::LookAtArg, m_pOwner, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::LookAtArg, unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::LookAtArg, m_UpX, 240);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::LookAtArg, m_UpY, 244);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::LookAtArg, m_UpZ, 248);
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Arg, 124);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Arg, m_Base, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Arg, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Arg, unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Arg, m_OffsetX, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Arg, m_OffsetY, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Arg, m_OffsetZ, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Arg, unk6c, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Arg, m_RelativeX, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Arg, m_RelativeY, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Arg, m_RelativeZ, 120);
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_Chara::UpdateArg, 196);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::UpdateArg, m_Base, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::UpdateArg, m_FrameTime, 192);
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_Chara::ListTail, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::ListTail, m_pLink, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::ListTail, m_pNewest, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::ListTail, m_Count, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::ListTail, unk14, 20);
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, 224);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, m_pVtbl, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, unk10, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, m_Duration, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, unk58, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, m_OffsetX, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, m_OffsetY, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, m_OffsetZ, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, unk6c, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, m_RelativeX, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, m_RelativeY, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, m_RelativeZ, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, unk7c, 124);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, unk80, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, unk88, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, m_Interp, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, unka0, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, unka8, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, unkac, 172);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, unkb0, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, unkb8, 184);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, unkbc, 188);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, unkc0, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, m_Ratio, 200);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, m_bInterpDone, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::Local, unkd1, 209);
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_Chara::CameraOwner, 64);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::CameraOwner, m_pCamera, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::CameraOwner, unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::CameraOwner, m_pListHead, 56);
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_Chara::ListNode, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::ListNode, unk0, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::ListNode, m_pNext, 8);
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_Chara::LocalVtbl, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::LocalVtbl, unk0, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::LocalVtbl, m_pApplyBlend, 160);
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_Chara::ListHead, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::ListHead, m_pVtbl, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara::ListHead, m_pNode, 16);
#endif

#ifdef __cplusplus
namespace btl { namespace event { 
/// Size 0xE0.
class CutsceneCmd_Cam_Chara_fixed
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_unk10; ///< 0x10
    u8 m_unk14[16]; ///< 0x14
    u8 m_Flags; ///< 0x24
    u8 m_unk25[51]; ///< 0x25
    s64 m_unk58; ///< 0x58
    s64 m_unk60; ///< 0x60
    s32 m_unk68; ///< 0x68
    u8 m_unk6c[4]; ///< 0x6C
    f32 m_unk70; ///< 0x70
    f32 m_unk74; ///< 0x74
    f32 m_unk78; ///< 0x78
    u8 m_unk7c[4]; ///< 0x7C
    s64 m_unk80; ///< 0x80
    s64 m_unk88; ///< 0x88
    s64 m_unk90; ///< 0x90
    u8 m_unk98[8]; ///< 0x98
    s64 m_unka0; ///< 0xA0
    s32 m_unka8; ///< 0xA8
    u8 m_unkac[4]; ///< 0xAC
    s64 m_unkb0; ///< 0xB0
    s32 m_unkb8; ///< 0xB8
    u8 m_unkbc[4]; ///< 0xBC
    s64 m_unkc0; ///< 0xC0
    s64 m_unkc8; ///< 0xC8
    u8 m_bStarted; ///< 0xD0
    u8 m_unkd1[15]; ///< 0xD1

    virtual ~CutsceneCmd_Cam_Chara_fixed();
    virtual void Read(btl::event::CutsceneDataHeader *a0);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual s64 Run(btl::event::CutsceneCmdPackage *a0, float a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    virtual f32 CutsceneCmdCamCharaGetRotDeg();
    virtual f32 ApplyTarget(btlCutsceneCmdUnitDamageTarget_t **a0);
    virtual void CalcCameraData(void *a0, gfw::Point3 *a1, gfw::Point3 *a2);
    virtual void SetViewTransform(gfw::Point3 *a0, gfw::Point3 *a1);
    virtual void EventCmdCamSlideMakeCylinder(f32 a0);
    CutsceneCmd_Cam_Chara_fixed();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, 224);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unk10, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unk58, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unk60, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unk68, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unk6c, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unk70, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unk74, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unk78, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unk7c, 124);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unk80, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unk88, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unk90, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unk98, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unka0, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unka8, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unkac, 172);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unkb0, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unkb8, 184);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unkbc, 188);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unkc0, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unkc8, 200);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_bStarted, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_fixed, m_unkd1, 209);
#endif

#ifdef __cplusplus
namespace btl { namespace event { 
/// Size 0xE0.
class CutsceneCmd_Cam_Chara_goto
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Kind; ///< 0x10
    u8 m_unk14[68]; ///< 0x14
    s64 m_pTarget; ///< 0x58
    u8 m_unk60[32]; ///< 0x60
    s64 m_pNode; ///< 0x80
    s64 m_pDest; ///< 0x88
    s64 m_Count; ///< 0x90
    u8 m_unk98[8]; ///< 0x98
    s64 m_pObject; ///< 0xA0
    s32 m_Id; ///< 0xA8
    u8 m_unkac[4]; ///< 0xAC
    s64 m_pData; ///< 0xB0
    s32 m_Mode; ///< 0xB8
    u8 m_unkbc[4]; ///< 0xBC
    s64 m_pCurve; ///< 0xC0
    s64 m_pNext; ///< 0xC8
    s8 m_bStarted; ///< 0xD0
    u8 m_unkd1[15]; ///< 0xD1

    virtual ~CutsceneCmd_Cam_Chara_goto();
    virtual void Read(btl::event::CutsceneDataHeader *a0);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual s64 Run(btl::event::CutsceneCmdPackage *a0, float a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    virtual f32 CutsceneCmdCamCharaGetRotDeg();
    virtual f32 CallFirst();
    virtual void CalcCameraData(btl::event::CutsceneCmdPackage *a0, gfw::SmartPointer<btl::event::Area> a1, gfw::Point3 *a2, gfw::Point3 *a3);
    virtual void SetViewTransform(gfw::Point3 *a0, gfw::Point3 *a1);
    virtual void EventCmdCamSlideMakeCylinder(f32 a0);
    CutsceneCmd_Cam_Chara_goto();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_Chara_goto, 224);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_goto, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_goto, m_Kind, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_goto, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_goto, m_pTarget, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_goto, m_unk60, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_goto, m_pNode, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_goto, m_pDest, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_goto, m_Count, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_goto, m_unk98, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_goto, m_pObject, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_goto, m_Id, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_goto, m_unkac, 172);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_goto, m_pData, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_goto, m_Mode, 184);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_goto, m_unkbc, 188);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_goto, m_pCurve, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_goto, m_pNext, 200);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_goto, m_bStarted, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_goto, m_unkd1, 209);
#endif

#ifdef __cplusplus
namespace btl { namespace event { 
/// Size 0x100.
class CutsceneCmd_Cam_Chara_lookLine
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Kind; ///< 0x10
    u8 m_unk14[16]; ///< 0x14
    u8 m_Flags; ///< 0x24
    u8 m_unk25[27]; ///< 0x25
    btlEventCmdAreaListLink *m_pAreaLink; ///< 0x40
    s64 m_pArea; ///< 0x48
    u8 m_unk50[8]; ///< 0x50
    s64 m_pSource; ///< 0x58
    f32 m_StartX; ///< 0x60
    f32 m_StartY; ///< 0x64
    f32 m_StartZ; ///< 0x68
    u8 m_unk6c[4]; ///< 0x6C
    f32 m_DeltaX; ///< 0x70
    f32 m_DeltaY; ///< 0x74
    f32 m_DeltaZ; ///< 0x78
    u8 m_unk7c[4]; ///< 0x7C
    s32 m_PosX; ///< 0x80
    s32 m_PosY; ///< 0x84
    s32 m_PosZ; ///< 0x88
    u8 m_unk8c[8]; ///< 0x8C
    s32 m_EaseType; ///< 0x94
    u8 m_unk98[8]; ///< 0x98
    s64 m_Node; ///< 0xA0
    s32 m_Index; ///< 0xA8
    u8 m_unkac[4]; ///< 0xAC
    s64 m_pTarget; ///< 0xB0
    s32 m_Id; ///< 0xB8
    u8 m_unkbc[4]; ///< 0xBC
    s32 m_Cylinder; ///< 0xC0
    s32 m_Mode; ///< 0xC4
    f32 m_Speed; ///< 0xC8
    f32 m_Progress; ///< 0xCC
    u8 m_bStarted; ///< 0xD0
    u8 m_unkd1[7]; ///< 0xD1
    f32 m_Duration; ///< 0xD8
    f32 m_Offset; ///< 0xDC
    s64 m_pRef; ///< 0xE0
    s64 m_pNext; ///< 0xE8
    btlCutsceneCmdCamCharaLerp *m_pLerp; ///< 0xF0
    s64 m_pDest; ///< 0xF8

    virtual ~CutsceneCmd_Cam_Chara_lookLine();
    virtual void Read(void **a0, btl::event::CutsceneDataHeader const*a1);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual s64 Run(btl::event::CutsceneCmdPackage *a0, float a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    virtual f32 CutsceneCmdCamCharaGetRotDeg();
    virtual f32 CallFirst();
    virtual u64 *CalcCameraData(btl::event::CutsceneCmdPackage *a0, gfw::SmartPointer_btl::event::Area_ *a1, gfw::Point3 *a2, gfw::Point3 *a3);
    virtual void SetViewTransform(gfw::Point3 *a0, gfw::Point3 *a1);
    virtual void EventCmdCamSlideMakeCylinder(f32 a0);
    CutsceneCmd_Cam_Chara_lookLine();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, 256);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_Kind, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_pAreaLink, 64);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_pArea, 72);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_pSource, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_StartX, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_StartY, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_StartZ, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_unk6c, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_DeltaX, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_DeltaY, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_DeltaZ, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_unk7c, 124);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_PosX, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_PosY, 132);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_PosZ, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_unk8c, 140);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_EaseType, 148);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_unk98, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_Node, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_Index, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_unkac, 172);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_pTarget, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_Id, 184);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_unkbc, 188);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_Cylinder, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_Mode, 196);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_Speed, 200);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_Progress, 204);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_bStarted, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_unkd1, 209);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_Duration, 216);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_Offset, 220);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_pRef, 224);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_pNext, 232);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_pLerp, 240);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lookLine, m_pDest, 248);
#endif

#ifdef __cplusplus
namespace btl { namespace event { 
/// Size 0x110.
class CutsceneCmd_Cam_Chara_lerpAim : public CutsceneCmd_Cam_Chara_lookLine
{
public:
    s8 m_bActive; ///< 0x100
    u8 m_unk101[3]; ///< 0x101
    f32 m_Ratio; ///< 0x104
    u8 m_unk108[8]; ///< 0x108

    virtual s64 Run(btl::event::CutsceneCmdPackage *a0, float a1);
    virtual u64 *CalcCameraData(btl::event::CutsceneCmdPackage *a0, gfw::SmartPointer_btl::event::Area_ *a1, gfw::Point3 *a2, gfw::Point3 *a3);
    CutsceneCmd_Cam_Chara_lerpAim();
    ~CutsceneCmd_Cam_Chara_lerpAim();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lerpAim, 272);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lerpAim, m_bActive, 256);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lerpAim, m_unk101, 257);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lerpAim, m_Ratio, 260);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_lerpAim, m_unk108, 264);
#endif

#ifdef __cplusplus
namespace btl { namespace event { 
/// Size 0xE0.
class CutsceneCmd_Cam_Chara_look
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Type; ///< 0x10
    u8 m_unk14[16]; ///< 0x14
    u8 m_Flags; ///< 0x24
    u8 m_unk25[51]; ///< 0x25
    s64 m_pLink; ///< 0x58
    u8 m_unk60[16]; ///< 0x60
    f32 m_unk70; ///< 0x70
    f32 m_unk74; ///< 0x74
    f32 m_unk78; ///< 0x78
    u8 m_unk7c[4]; ///< 0x7C
    s32 m_PosX; ///< 0x80
    s32 m_PosY; ///< 0x84
    s32 m_PosZ; ///< 0x88
    u8 m_unk8c[8]; ///< 0x8C
    s32 m_Mode; ///< 0x94
    u8 m_unk98[8]; ///< 0x98
    s64 m_pCurve; ///< 0xA0
    s32 m_Index; ///< 0xA8
    u8 m_unkac[4]; ///< 0xAC
    s64 m_pTarget; ///< 0xB0
    s32 m_Id; ///< 0xB8
    u8 m_unkbc[4]; ///< 0xBC
    s64 m_pUnit; ///< 0xC0
    u8 m_unkc8[4]; ///< 0xC8
    f32 m_Progress; ///< 0xCC
    u8 m_bStarted; ///< 0xD0
    u8 m_unkd1[7]; ///< 0xD1
    f32 m_Duration; ///< 0xD8
    u8 m_unkdc[4]; ///< 0xDC

    virtual ~CutsceneCmd_Cam_Chara_look();
    virtual void Read(void **a0, btl::event::CutsceneDataHeader const*a1);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual s64 Run(btl::event::CutsceneCmdPackage *a0, float a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    virtual f32 CutsceneCmdCamCharaGetRotDeg();
    virtual f32 CallFirst();
    virtual f32 CalcCameraData(btl::event::CutsceneCmdPackage *a0, gfw::SmartPointer_btl::event::Area_ *a1, gfw::Point3 *a2, gfw::Point3 *a3);
    virtual void SetViewTransform(gfw::Point3 *a0, gfw::Point3 *a1);
    virtual void EventCmdCamSlideMakeCylinder(f32 a0);
    CutsceneCmd_Cam_Chara_look();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, 224);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_Type, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_pLink, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_unk60, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_unk70, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_unk74, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_unk78, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_unk7c, 124);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_PosX, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_PosY, 132);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_PosZ, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_unk8c, 140);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_Mode, 148);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_unk98, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_pCurve, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_Index, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_unkac, 172);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_pTarget, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_Id, 184);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_unkbc, 188);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_pUnit, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_unkc8, 200);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_Progress, 204);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_bStarted, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_unkd1, 209);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_Duration, 216);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_look, m_unkdc, 220);
#endif

#ifdef __cplusplus
namespace btl { namespace event { 
/// Size 0x100.
class CutsceneCmd_Cam_Chara_move
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Type; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    f32 m_Duration; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    u8 m_Flags; ///< 0x24
    u8 m_unk25[11]; ///< 0x25
    f32 m_unk30; ///< 0x30
    u8 m_unk34[36]; ///< 0x34
    s64 m_pLink; ///< 0x58
    u8 m_unk60[32]; ///< 0x60
    s32 m_Start; ///< 0x80
    u8 m_unk84[4]; ///< 0x84
    s32 m_Speed; ///< 0x88
    s32 m_Finish; ///< 0x8C
    s32 m_Span; ///< 0x90
    s32 m_Mode; ///< 0x94
    u8 m_unk98[8]; ///< 0x98
    s64 m_pCurve; ///< 0xA0
    s32 m_Index; ///< 0xA8
    u8 m_unkac[4]; ///< 0xAC
    s64 m_pTarget; ///< 0xB0
    s32 m_Id; ///< 0xB8
    u8 m_unkbc[4]; ///< 0xBC
    s64 m_pUnit; ///< 0xC0
    u8 m_unkc8[4]; ///< 0xC8
    f32 m_Timer; ///< 0xCC
    u8 m_bStarted; ///< 0xD0
    u8 m_unkd1[3]; ///< 0xD1
    s32 m_Begin; ///< 0xD4
    u8 m_unkd8[8]; ///< 0xD8
    s32 m_End; ///< 0xE0
    s32 m_Length; ///< 0xE4
    s32 m_Param; ///< 0xE8
    u8 m_unkec[4]; ///< 0xEC
    s64 m_unkf0; ///< 0xF0
    u8 m_unkf8[8]; ///< 0xF8

    virtual ~CutsceneCmd_Cam_Chara_move();
    virtual void Read(void **a0, btl::event::CutsceneDataHeader const*a3);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual s64 Run(btl::event::CutsceneCmdPackage *a0, float a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    virtual f32 CutsceneCmdCamCharaGetRotDeg();
    virtual f32 CallFirst();
    virtual f32 CalcCameraData(btl::event::CutsceneCmdPackage *a0, gfw::SmartPointer_btl::event::Area_ *a1, gfw::Point3 *a2, gfw::Point3 *a3);
    virtual void SetViewTransform(gfw::Point3 *a0, gfw::Point3 *a1);
    virtual void EventCmdCamSlideMakeCylinder(f32 a0);
    CutsceneCmd_Cam_Chara_move();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, 256);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_Type, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_Duration, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_unk30, 48);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_unk34, 52);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_pLink, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_unk60, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_Start, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_unk84, 132);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_Speed, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_Finish, 140);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_Span, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_Mode, 148);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_unk98, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_pCurve, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_Index, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_unkac, 172);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_pTarget, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_Id, 184);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_unkbc, 188);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_pUnit, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_unkc8, 200);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_Timer, 204);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_bStarted, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_unkd1, 209);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_Begin, 212);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_unkd8, 216);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_End, 224);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_Length, 228);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_Param, 232);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_unkec, 236);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_unkf0, 240);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_Chara_move, m_unkf8, 248);
#endif

/// Size 0x20.
typedef struct btlCutsceneCamCharaAreaPtr_tag
{
    s64 pVtbl; ///< 0x0
    btlSmartPointerNodePrev *pArea; ///< 0x8
    s64 pNext; ///< 0x10
    s64 pBuffer; ///< 0x18
} btlCutsceneCamCharaAreaPtr;
SIZE_ASSERT(btlCutsceneCamCharaAreaPtr, 32);
OFFSET_ASSERT(btlCutsceneCamCharaAreaPtr, pVtbl, 0);
OFFSET_ASSERT(btlCutsceneCamCharaAreaPtr, pArea, 8);
OFFSET_ASSERT(btlCutsceneCamCharaAreaPtr, pNext, 16);
OFFSET_ASSERT(btlCutsceneCamCharaAreaPtr, pBuffer, 24);

/// Size 0x98.
typedef struct btlCutsceneCamCharaRefPtr_tag
{
    u8 unk0[88]; ///< 0x0
    s64 pPackage; ///< 0x58
    u8 unk60[40]; ///< 0x60
    f32 weight; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    s32 mode; ///< 0x90
    u8 unk94[4]; ///< 0x94
} btlCutsceneCamCharaRefPtr;
SIZE_ASSERT(btlCutsceneCamCharaRefPtr, 152);
OFFSET_ASSERT(btlCutsceneCamCharaRefPtr, unk0, 0);
OFFSET_ASSERT(btlCutsceneCamCharaRefPtr, pPackage, 88);
OFFSET_ASSERT(btlCutsceneCamCharaRefPtr, unk60, 96);
OFFSET_ASSERT(btlCutsceneCamCharaRefPtr, weight, 136);
OFFSET_ASSERT(btlCutsceneCamCharaRefPtr, unk8c, 140);
OFFSET_ASSERT(btlCutsceneCamCharaRefPtr, mode, 144);
OFFSET_ASSERT(btlCutsceneCamCharaRefPtr, unk94, 148);

/// Size 0x10.
typedef struct btlCutsceneCmdCamCharaLerp_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSrc; ///< 0x8
} btlCutsceneCmdCamCharaLerp;
SIZE_ASSERT(btlCutsceneCmdCamCharaLerp, 16);
OFFSET_ASSERT(btlCutsceneCmdCamCharaLerp, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamCharaLerp, pSrc, 8);

/// Size 0xD0.
typedef struct btlCutsceneCmdCamGotoState_tag
{
    u8 unk0[96]; ///< 0x0
    f32 posX; ///< 0x60
    f32 posY; ///< 0x64
    f32 posZ; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    f32 targetX; ///< 0x70
    f32 targetY; ///< 0x74
    f32 targetZ; ///< 0x78
    u8 unk7c[80]; ///< 0x7C
    f32 blend; ///< 0xCC
} btlCutsceneCmdCamGotoState;
SIZE_ASSERT(btlCutsceneCmdCamGotoState, 208);
OFFSET_ASSERT(btlCutsceneCmdCamGotoState, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamGotoState, posX, 96);
OFFSET_ASSERT(btlCutsceneCmdCamGotoState, posY, 100);
OFFSET_ASSERT(btlCutsceneCmdCamGotoState, posZ, 104);
OFFSET_ASSERT(btlCutsceneCmdCamGotoState, unk6c, 108);
OFFSET_ASSERT(btlCutsceneCmdCamGotoState, targetX, 112);
OFFSET_ASSERT(btlCutsceneCmdCamGotoState, targetY, 116);
OFFSET_ASSERT(btlCutsceneCmdCamGotoState, targetZ, 120);
OFFSET_ASSERT(btlCutsceneCmdCamGotoState, unk7c, 124);
OFFSET_ASSERT(btlCutsceneCmdCamGotoState, blend, 204);

/// Size 0x48.
typedef struct btlCutsceneCmdUnitDamageTarget_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pRunWork; ///< 0x38
    s64 pCamera; ///< 0x40
} btlCutsceneCmdUnitDamageTarget_t;
SIZE_ASSERT(btlCutsceneCmdUnitDamageTarget_t, 72);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageTarget_t, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageTarget_t, pRunWork, 56);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageTarget_t, pCamera, 64);

/// Size 0xE0.
typedef struct btlCutsceneCmdUnitDamageWork_tag
{
    btlUnitDamageBody *unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s32 unk10; ///< 0x10
    u8 unk14[16]; ///< 0x14
    u8 unk24; ///< 0x24
    u8 unk25[51]; ///< 0x25
    s64 unk58; ///< 0x58
    s64 pTarget; ///< 0x60
    s32 count; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    f32 offsetX; ///< 0x70
    f32 offsetY; ///< 0x74
    f32 offsetZ; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    s64 unk80; ///< 0x80
    s64 unk88; ///< 0x88
    s64 unk90; ///< 0x90
    u8 unk98[8]; ///< 0x98
    s64 unka0; ///< 0xA0
    s32 unka8; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    s64 unkb0; ///< 0xB0
    s32 unkb8; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    s64 unkc0; ///< 0xC0
    s64 unkc8; ///< 0xC8
    u8 unkd0; ///< 0xD0
    u8 unkd1[15]; ///< 0xD1
} btlCutsceneCmdUnitDamageWork;
SIZE_ASSERT(btlCutsceneCmdUnitDamageWork, 224);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, unk8, 8);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, unk10, 16);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, unk14, 20);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, unk24, 36);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, unk25, 37);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, unk58, 88);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, pTarget, 96);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, count, 104);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, unk6c, 108);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, offsetX, 112);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, offsetY, 116);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, offsetZ, 120);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, unk7c, 124);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, unk80, 128);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, unk88, 136);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, unk90, 144);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, unk98, 152);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, unka0, 160);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, unka8, 168);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, unkac, 172);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, unkb0, 176);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, unkb8, 184);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, unkbc, 188);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, unkc0, 192);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, unkc8, 200);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, unkd0, 208);
OFFSET_ASSERT(btlCutsceneCmdUnitDamageWork, unkd1, 209);

/// Size 0xC.
typedef struct btlCutsceneVec3_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 z; ///< 0x8
} btlCutsceneVec3;
SIZE_ASSERT(btlCutsceneVec3, 12);
OFFSET_ASSERT(btlCutsceneVec3, x, 0);
OFFSET_ASSERT(btlCutsceneVec3, y, 4);
OFFSET_ASSERT(btlCutsceneVec3, z, 8);

/// Size 0x10.
typedef struct btlEventCmdAreaListLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlEventCmdAreaListLink;
SIZE_ASSERT(btlEventCmdAreaListLink, 16);
OFFSET_ASSERT(btlEventCmdAreaListLink, unk0, 0);
OFFSET_ASSERT(btlEventCmdAreaListLink, pNext, 8);

/// Size 0x128.
typedef struct btlEventCmdList_tag
{
    u8 unk0[264]; ///< 0x0
    btlEventCmdNodeFactory *pNodeFactory; ///< 0x108
    s64 pHead; ///< 0x110
    u8 pTail[8]; ///< 0x118
    s32 count; ///< 0x120
    u8 pad_124[4]; ///< 0x124
} btlEventCmdList;
SIZE_ASSERT(btlEventCmdList, 296);
OFFSET_ASSERT(btlEventCmdList, unk0, 0);
OFFSET_ASSERT(btlEventCmdList, pNodeFactory, 264);
OFFSET_ASSERT(btlEventCmdList, pHead, 272);
OFFSET_ASSERT(btlEventCmdList, pTail, 280);
OFFSET_ASSERT(btlEventCmdList, count, 288);

/// Size 0x18.
typedef struct btlEventCmdNodeFactory_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAlloc; ///< 0x10
} btlEventCmdNodeFactory;
SIZE_ASSERT(btlEventCmdNodeFactory, 24);
OFFSET_ASSERT(btlEventCmdNodeFactory, unk0, 0);
OFFSET_ASSERT(btlEventCmdNodeFactory, pAlloc, 16);

/// Size 0x10.
typedef struct btlTimedTaskLink_tag
{
    u8 header[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlTimedTaskLink;
SIZE_ASSERT(btlTimedTaskLink, 16);
OFFSET_ASSERT(btlTimedTaskLink, header, 0);
OFFSET_ASSERT(btlTimedTaskLink, pNext, 8);

/// Size 0xA0.
typedef struct btlTimedTaskVtbl_tag
{
    u8 header[136]; ///< 0x0
    s64 pfnBegin; ///< 0x88
    s64 pfnRun; ///< 0x90
    s64 pfnEnd; ///< 0x98
} btlTimedTaskVtbl;
SIZE_ASSERT(btlTimedTaskVtbl, 160);
OFFSET_ASSERT(btlTimedTaskVtbl, header, 0);
OFFSET_ASSERT(btlTimedTaskVtbl, pfnBegin, 136);
OFFSET_ASSERT(btlTimedTaskVtbl, pfnRun, 144);
OFFSET_ASSERT(btlTimedTaskVtbl, pfnEnd, 152);

/// Size 0xD8.
typedef struct btlTimedTask_tag
{
    btlTimedTaskVtbl *pVtbl; ///< 0x0
    u8 header[56]; ///< 0x8
    btlTimedTaskLink *pLink; ///< 0x40
    s64 pItem; ///< 0x48
    u8 dataA[8]; ///< 0x50
    s64 pOwner; ///< 0x58
    u8 dataB[96]; ///< 0x60
    s32 frameLimit; ///< 0xC0
    s32 frameCount; ///< 0xC4
    u8 dataC[8]; ///< 0xC8
    u8 bPending; ///< 0xD0
    u8 pad_d1[7]; ///< 0xD1
} btlTimedTask;
SIZE_ASSERT(btlTimedTask, 216);
OFFSET_ASSERT(btlTimedTask, pVtbl, 0);
OFFSET_ASSERT(btlTimedTask, header, 8);
OFFSET_ASSERT(btlTimedTask, pLink, 64);
OFFSET_ASSERT(btlTimedTask, pItem, 72);
OFFSET_ASSERT(btlTimedTask, dataA, 80);
OFFSET_ASSERT(btlTimedTask, pOwner, 88);
OFFSET_ASSERT(btlTimedTask, dataB, 96);
OFFSET_ASSERT(btlTimedTask, frameLimit, 192);
OFFSET_ASSERT(btlTimedTask, frameCount, 196);
OFFSET_ASSERT(btlTimedTask, dataC, 200);
OFFSET_ASSERT(btlTimedTask, bPending, 208);

/// Size 0xA8.
typedef struct btlUnitDamageBody_tag
{
    u8 unk0[160]; ///< 0x0
    s64 unka0; ///< 0xA0
} btlUnitDamageBody;
SIZE_ASSERT(btlUnitDamageBody, 168);
OFFSET_ASSERT(btlUnitDamageBody, unk0, 0);
OFFSET_ASSERT(btlUnitDamageBody, unka0, 160);

#ifdef __cplusplus
namespace gfw { 
/// Size 0x10.
struct Point3
{
    _VmathPoint3 m_Pnt; ///< 0x0
};
}
SIZE_ASSERT(gfw::Point3, 16);
OFFSET_ASSERT(gfw::Point3, m_Pnt, 0);
#endif

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
void btlCutsceneCmdCamCharaDestruct(btl::event::CutsceneCmd_Unit_state *a0);
#else
void btlCutsceneCmdCamCharaDestruct(void *a0);
#endif
void btlCutsceneCmdLoadFloatParams(void **a1, void **a1_, u32 *a3);
#ifdef __cplusplus
void btlEventCmdCamSlideMakeCylinder(btl::event::CutsceneCmd_Cam_Chara_lookLine *a0, btl::event::CutsceneCmdPackage *a1, f32 a2);
#else
void btlEventCmdCamSlideMakeCylinder(void *a0, void *a1, f32 a2);
#endif
void btlEventCmdListMerge(btlSmartPointerNode *a0, btlSmartPointerNode *a1);
void btlTimedTaskStep(s64 a0, btlTimedTask *a1);
void btlEventCmdListInsertUnique(btlEventCmdList *a0, btlAISelectAnchor *a1);
#ifdef __cplusplus
}
#endif
