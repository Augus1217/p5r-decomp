#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

namespace btl { namespace event { 
/// Size 0x20.
union CutsceneCmd_Path_58_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Path_58_u, 32);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_58_u, b, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_58_u, q, 0);

namespace btl { namespace event { 
/// Size 0x88.
class CutsceneCmd_Path : public CutsceneCmd_Base
{
public:
    void *m_sFileName; ///< 0x50
    btl::event::CutsceneCmd_Path_58_u m_spCurve; ///< 0x58
    s32 m_typeCurve; ///< 0x78
    u8 m_unk7c[4]; ///< 0x7C
    s32 m_Type; ///< 0x80
    u8 m_unk84[4]; ///< 0x84

    virtual ~CutsceneCmd_Path();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Path();
    void Load();
    char IsReady() const;
    void Run(btl::event::CutsceneCmdPackage *a0, f32 a3);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Path, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path, m_sFileName, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path, m_spCurve, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path, m_typeCurve, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path, m_unk7c, 124);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path, m_Type, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path, m_unk84, 132);

extern "C" {
extern const char *btlCutsceneCmdPathData HIDDEN;
}
