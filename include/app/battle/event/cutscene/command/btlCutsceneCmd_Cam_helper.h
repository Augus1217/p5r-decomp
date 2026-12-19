#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0xB0.
class CutsceneCmd_Cam_helper
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Kind; ///< 0x10
    u8 m_unk14[16]; ///< 0x14
    s8 m_Flags; ///< 0x24
    u8 m_unk25[123]; ///< 0x25
    s64 m_pOwner; ///< 0xA0
    s32 m_Index; ///< 0xA8
    u8 m_unkac[4]; ///< 0xAC

    virtual ~CutsceneCmd_Cam_helper();
    virtual void Read(void *&a1, btl::event::CutsceneDataHeader const*a2);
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
    virtual void ReadBaseData();
    CutsceneCmd_Cam_helper();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_helper, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_helper, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_helper, m_Kind, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_helper, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_helper, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_helper, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_helper, m_pOwner, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_helper, m_Index, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_helper, m_unkac, 172);

/// Size 0x288.
typedef struct btlCutscenePackageResource_tag
{
    u8 header[24]; ///< 0x0
    s64 pRefListA; ///< 0x18
    s64 pSceneRefs; ///< 0x20
    u8 dataA[16]; ///< 0x28
    s64 pLinkA; ///< 0x38
    s64 pLinkB; ///< 0x40
    u8 dataB[572]; ///< 0x48
    s16 resrcId; ///< 0x284
    u8 pad_286[2]; ///< 0x286
} btlCutscenePackageResource;
SIZE_ASSERT(btlCutscenePackageResource, 648);
OFFSET_ASSERT(btlCutscenePackageResource, header, 0);
OFFSET_ASSERT(btlCutscenePackageResource, pRefListA, 24);
OFFSET_ASSERT(btlCutscenePackageResource, pSceneRefs, 32);
OFFSET_ASSERT(btlCutscenePackageResource, dataA, 40);
OFFSET_ASSERT(btlCutscenePackageResource, pLinkA, 56);
OFFSET_ASSERT(btlCutscenePackageResource, pLinkB, 64);
OFFSET_ASSERT(btlCutscenePackageResource, dataB, 72);
OFFSET_ASSERT(btlCutscenePackageResource, resrcId, 644);

extern "C" {
s64 btlCutsceneGetHelperMatrixThunk(void);
appResrcUnit *btlCutsceneGetResrcHelperMatrix(btlCutscenePackageResource *a0, gfw::Matrix4 *a1, u32 a2, s32 a3);
extern const char *btlCutsceneCmdFldHdrVtblRef HIDDEN;
}
