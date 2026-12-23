#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x90.
class alignas(16) CutsceneCmd_Fld_HDR_lerp : public CutsceneCmd_Base
{
public:
    u8 m_unk58[8]; ///< 0x58
    f32 m_fBase; ///< 0x60
    f32 m_fFrom; ///< 0x64
    s32 m_Start; ///< 0x68
    u8 m_unk6c[4]; ///< 0x6C
    f32 m_fValue; ///< 0x70
    f32 m_fTo; ///< 0x74
    s32 m_End; ///< 0x78
    u8 m_unk7c[4]; ///< 0x7C
    u8 m_Enable; ///< 0x80

    virtual ~CutsceneCmd_Fld_HDR_lerp();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Fld_HDR_lerp();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_unk58, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_fBase, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_fFrom, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_Start, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_unk6c, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_fValue, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_fTo, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_End, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_unk7c, 124);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_lerp, m_Enable, 128);

extern "C" {
extern const char *btlCutsceneCmdFldHdrIData HIDDEN;
}
