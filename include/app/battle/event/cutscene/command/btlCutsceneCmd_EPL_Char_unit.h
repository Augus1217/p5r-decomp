#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL.h"

namespace btl { namespace event { 
/// Size 0xE8.
class CutsceneCmd_EPL_Char_unit : public CutsceneCmd_EPL
{
public:
    u8 m_unka9[7]; ///< 0xA9
    gfw::PointerList<> m_listEffect; ///< 0xB0
    f32 m_fScale; ///< 0xD0
    f32 m_fRange; ///< 0xD4
    f32 m_fHeight; ///< 0xD8
    f32 m_fRotDeg; ///< 0xDC
    bool m_bEntryEffect; ///< 0xE0

    virtual ~CutsceneCmd_EPL_Char_unit();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual bool IsReady() const;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void AfterRun(btl::event::CutsceneCmdPackage *pPackage);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual void EntryEffect();
    CutsceneCmd_EPL_Char_unit();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_EPL_Char_unit, 232);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_unit, m_unka9, 169);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_unit, m_listEffect, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_unit, m_fScale, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_unit, m_fRange, 212);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_unit, m_fHeight, 216);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_unit, m_fRotDeg, 220);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_unit, m_bEntryEffect, 224);

extern "C" {
extern const char *btlCutsceneEplCharHelperVtbl HIDDEN;
}
