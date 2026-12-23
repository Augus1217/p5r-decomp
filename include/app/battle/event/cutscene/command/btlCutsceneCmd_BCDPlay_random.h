#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0xC8.
class CutsceneCmd_BCDPlay_random : public CutsceneCmd_Base
{
public:
    gfw::PointerList<> m_list; ///< 0x58
    s32 m_nRunIndex; ///< 0x78
    u8 m_unk7c[4]; ///< 0x7C
    gfw::SmartPointer<btl::event::CutsceneCmd_BCDPlay> m_spRun; ///< 0x80
    gfw::PointerList<> m_listFile; ///< 0xA0
    f32 m_fElapsedTime; ///< 0xC0
    bool m_bLoadCall; ///< 0xC4

    virtual ~CutsceneCmd_BCDPlay_random();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual bool IsReady();
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    virtual void AfterRun(btl::event::CutsceneCmdPackage *pPackage);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual void AfterCall(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_BCDPlay_random();
    void Destroy();
    void Load();
    s64 AllocEntry(s64 a0, s64 a3, s64 a4);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, 200);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, m_list, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, m_nRunIndex, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, m_unk7c, 124);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, m_spRun, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, m_listFile, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, m_fElapsedTime, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random, m_bLoadCall, 196);

extern "C" {
extern const char *btlCutsceneCmdUnitGrayscaleData HIDDEN;
extern const char *btlCutsceneCmdUnitGrayscaleVtblRef HIDDEN;
extern const char *btlGuiTalkVtblField HIDDEN;
extern const char *gfwObjectListRgbaByteData HIDDEN;
}
