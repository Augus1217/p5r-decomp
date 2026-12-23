#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace gfw { namespace SmartPointer_btl { 
/// Size 0x20.
class btlCurve_ : public gfw::SmartPointerBase
{
public:
    btl::btlCurve *m_p; ///< 0x18
};
} }
SIZE_ASSERT(gfw::SmartPointer_btl::btlCurve_, 32);
OFFSET_ASSERT(gfw::SmartPointer_btl::btlCurve_, m_p, 24);

namespace btl { namespace event { 
/// Size 0x88.
class CutsceneCmd_Path : public CutsceneCmd_Base
{
public:
    char *m_sFileName; ///< 0x58
    gfw::SmartPointer<btl::btlCurve> m_spCurve; ///< 0x60
    s32 m_typeCurve; ///< 0x80

    virtual ~CutsceneCmd_Path();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Path();
    void Load();
    bool IsReady() const;
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Path, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path, m_sFileName, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path, m_spCurve, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path, m_typeCurve, 128);

extern "C" {
extern const char *btlCutsceneCmdPathData HIDDEN;
}
