#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam.h"

namespace btl { namespace event { 
/// Size 0xB0.
class CutsceneCmd_Cam_lookHelper : public CutsceneCmd_Cam
{
public:
    btl::event::CutsceneCmdPackage *m_pPackage; ///< 0xA0
    u32 m_nObjectID; ///< 0xA8
    u32 m_nHelperID; ///< 0xAC

    virtual ~CutsceneCmd_Cam_lookHelper();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    CutsceneCmd_Cam_lookHelper();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Cam_lookHelper, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelper, m_pPackage, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelper, m_nObjectID, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Cam_lookHelper, m_nHelperID, 172);

extern "C" {
s64 btlCutsceneGetNodeHelperMatrixThunk(void) HIDDEN;
gfdNode *btlCutsceneGetNodeHelperMatrix(btlCutscenePackageResource *a0, gfw::Matrix4 *a1, u32 a2, s64 a3);
extern const char *btlCutsceneCmdCamMeshLookVtblPtr HIDDEN;
}
