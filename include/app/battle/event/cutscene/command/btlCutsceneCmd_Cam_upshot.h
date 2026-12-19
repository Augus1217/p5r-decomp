#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace gfw { namespace SmartPointer_btl { 
/// Size 0x20.
class CameraAnimation_ : public gfw::SmartPointerBase
{
public:
    btl::CameraAnimation *m_p; ///< 0x18
};
} }
SIZE_ASSERT(gfw::SmartPointer_btl::CameraAnimation_, 32);
OFFSET_ASSERT(gfw::SmartPointer_btl::CameraAnimation_, m_p, 24);

namespace btl { namespace event { 
/// Size 0xC.
union CutsceneCmd_Cam_upshot_84_u
{
    u8 b[12]; ///< 0x0
    s32 w[3]; ///< 0x0
    f32 f[3]; ///< 0x0
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_upshot_84_u, 12);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_upshot_84_u, b, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_upshot_84_u, w, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_upshot_84_u, f, 0);

namespace btl { namespace event { 
/// Size 0x1C.
union CutsceneCmd_Cam_upshot_D4_u
{
    u8 b[28]; ///< 0x0
    s32 w[7]; ///< 0x0
    f32 f[7]; ///< 0x0
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_upshot_D4_u, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_upshot_D4_u, b, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_upshot_D4_u, w, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_upshot_D4_u, f, 0);

namespace btl { namespace event { 
/// Size 0xF0.
class CutsceneCmd_Cam_upshot : public CutsceneCmd_Base
{
public:
    gfw::SmartPointer<btl::CameraAnimation> m_spAnimator; ///< 0x50
    gfw::Point3 m_posBase; ///< 0x70
    f32 m_fRotBase; ///< 0x80
    btl::event::CutsceneCmd_Cam_upshot_84_u m_Offset; ///< 0x84
    gfw::Matrix4 m_mRot; ///< 0x90
    s32 m_nCameraIdx; ///< 0xD0
    btl::event::CutsceneCmd_Cam_upshot_D4_u m_Scale; ///< 0xD4

    virtual ~CutsceneCmd_Cam_upshot();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Cam_upshot();
    void GetTargetAction(btl::event::CutsceneCmdPackage *a0);
    void Run(btl::event::CutsceneCmdPackage *a0, f32 a3);
    void SetCameraData(btl::event::CutsceneCmdPackage *a_pPackage, gfw::Point3 const*a_pvPos, gfw::Point3 const*a_pvLookAt);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_upshot, 240);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_upshot, m_spAnimator, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_upshot, m_posBase, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_upshot, m_fRotBase, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_upshot, m_Offset, 132);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_upshot, m_mRot, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_upshot, m_nCameraIdx, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_upshot, m_Scale, 212);

/// Size 0x10.
typedef struct btlAICommandListNode_tag
{
    s64 pVtbl; ///< 0x0
    s64 pNext; ///< 0x8
} btlAICommandListNode;
SIZE_ASSERT(btlAICommandListNode, 16);
OFFSET_ASSERT(btlAICommandListNode, pVtbl, 0);
OFFSET_ASSERT(btlAICommandListNode, pNext, 8);

/// Size 0x78.
typedef struct btlCutsceneCmdCamUpshotHelper_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[40]; ///< 0x8
    s64 pHead; ///< 0x30
    s64 pLink; ///< 0x38
    s64 pPointer; ///< 0x40
    s64 pData; ///< 0x48
    u8 unk50[8]; ///< 0x50
    s64 pTail; ///< 0x58
    s64 pLinkHead; ///< 0x60
    s64 pNode; ///< 0x68
    s64 pBase; ///< 0x70
} btlCutsceneCmdCamUpshotHelper;
SIZE_ASSERT(btlCutsceneCmdCamUpshotHelper, 120);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotHelper, pVtbl, 0);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotHelper, unk8, 8);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotHelper, pHead, 48);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotHelper, pLink, 56);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotHelper, pPointer, 64);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotHelper, pData, 72);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotHelper, unk50, 80);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotHelper, pTail, 88);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotHelper, pLinkHead, 96);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotHelper, pNode, 104);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotHelper, pBase, 112);

/// Size 0x50.
typedef struct btlCutsceneCmdCamUpshotTarget_tag
{
    u8 unk0[8]; ///< 0x0
    s64 field_8; ///< 0x8
    u8 unk10[48]; ///< 0x10
    s64 pNode; ///< 0x40
    s64 value; ///< 0x48
} btlCutsceneCmdCamUpshotTarget;
SIZE_ASSERT(btlCutsceneCmdCamUpshotTarget, 80);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotTarget, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotTarget, field_8, 8);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotTarget, unk10, 16);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotTarget, pNode, 64);
OFFSET_ASSERT(btlCutsceneCmdCamUpshotTarget, value, 72);

extern "C" {
extern const char *btlCutsceneCmdCamUpshotData HIDDEN;
}
