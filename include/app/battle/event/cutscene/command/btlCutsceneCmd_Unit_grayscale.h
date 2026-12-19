#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

namespace btl { namespace event { 
/// Size 0x78.
class CutsceneCmd_Unit_grayscale : public CutsceneCmd_Base
{
public:
    struct ListItem;
    /// Size 0x30.
    struct ListItem
    {
        s64 m_pNext; ///< 0x0
        u8 unk8[8]; ///< 0x8
        s64 m_spNode; ///< 0x10
        s64 m_pLink; ///< 0x18
        btlCutsceneUnitGrayscaleItem *m_pItem; ///< 0x20
        s64 m_pDeleter; ///< 0x28
    };
    u8 m_unk50[8]; ///< 0x50
    s64 m_spItem; ///< 0x58
    s64 m_pNext; ///< 0x60
    s64 m_pPrev; ///< 0x68
    s32 m_Num; ///< 0x70
    u8 m_unk74[4]; ///< 0x74

    virtual ~CutsceneCmd_Unit_grayscale();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_grayscale();
    void Run(btl::event::CutsceneCmdPackage *a0);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_grayscale, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_grayscale, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_grayscale, m_spItem, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_grayscale, m_pNext, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_grayscale, m_pPrev, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_grayscale, m_Num, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_grayscale, m_unk74, 116);
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_grayscale::ListItem, 48);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_grayscale::ListItem, m_pNext, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_grayscale::ListItem, unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_grayscale::ListItem, m_spNode, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_grayscale::ListItem, m_pLink, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_grayscale::ListItem, m_pItem, 32);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_grayscale::ListItem, m_pDeleter, 40);

extern "C" {
extern const char *btlCutsceneCmdEnvSaturationData HIDDEN;
}
