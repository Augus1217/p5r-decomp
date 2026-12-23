#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam.h"

namespace btl { namespace event { 
/// Size 0xB0.
class CutsceneCmd_Cam_helper : public CutsceneCmd_Cam
{
public:
    btl::event::CutsceneCmdPackage *m_pPackage; ///< 0xA0
    u32 m_nObjectID; ///< 0xA8
    u32 m_nHelperID; ///< 0xAC

    virtual ~CutsceneCmd_Cam_helper();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    CutsceneCmd_Cam_helper();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_helper, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_helper, m_pPackage, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_helper, m_nObjectID, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_helper, m_nHelperID, 172);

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
