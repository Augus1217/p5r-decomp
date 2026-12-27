#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/btlCurve.h"

namespace btl { namespace event { 
/// Size 0x88.
class CutsceneCmd_Path : public CutsceneCmd_Base
{
public:
    char *m_sFileName; ///< 0x58
    gfw::SmartPointer<btl::btlCurve> m_spCurve; ///< 0x60
    s32 m_typeCurve; ///< 0x80

    virtual ~CutsceneCmd_Path();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual bool IsReady() const;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Path();
    void Load();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Path, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path, m_sFileName, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path, m_spCurve, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path, m_typeCurve, 128);

extern "C" {
extern const char *btlCutsceneCmdPathData HIDDEN;
}
