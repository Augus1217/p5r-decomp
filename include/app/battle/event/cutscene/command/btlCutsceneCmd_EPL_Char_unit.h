#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL.h"

namespace btl { namespace event { 
/// Size 0xE8.
class CutsceneCmd_EPL_Char_unit : public CutsceneCmd_EPL
{
public:
    u8 m_unkb0[56]; ///< 0xB0

    virtual ~CutsceneCmd_EPL_Char_unit();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void AfterRun(btl::event::CutsceneCmdPackage *pPackage);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual void EntryEffect();
    CutsceneCmd_EPL_Char_unit();
    char IsReady() const;
    static void Run(btl::event::CutsceneCmdPackage *result, f32 a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_EPL_Char_unit, 232);
OFFSET_ASSERT(btl::event::CutsceneCmd_EPL_Char_unit, m_unkb0, 176);

extern "C" {
extern const char *btlCutsceneEplCharHelperVtbl HIDDEN;
}
