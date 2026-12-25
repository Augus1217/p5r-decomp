#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

namespace btl { namespace GUI { 
/// Size 0x40.
class JyokyoHelp : public gfw::MemObject
{
public:
    struct Data;
    btl::GUI::JyokyoHelp_8_t *m_pVtable; ///< 0x8
    btl::GUI::JyokyoHelp_10_t *m_pCurrent; ///< 0x10
    s64 m_pList; ///< 0x18
    s32 m_Count; ///< 0x20
    u8 m_unk24[4]; ///< 0x24
    u8 m_MessageId; ///< 0x28
    u8 m_unk29[3]; ///< 0x29
    f32 m_Timer; ///< 0x2C
    s32 m_Page; ///< 0x30
    u8 m_unk34[4]; ///< 0x34
    s64 m_hPlg; ///< 0x38

    virtual ~JyokyoHelp();
    void Create(void *a0);
    void Request(u16 genus, u16 id, u32 msgNo, u32 var1, u32 var2, f32 renderTime, f32 delayTime, char override, u32 flags);
    void Cancel();
    u32 GetCurrentNo() const;
    void Update(btl::Package *pkg, f32 deltaTime);
};
} }
SIZE_ASSERT(btl::GUI::JyokyoHelp, 64);
OFFSET_ASSERT(btl::GUI::JyokyoHelp, m_pVtable, 8);
OFFSET_ASSERT(btl::GUI::JyokyoHelp, m_pCurrent, 16);
OFFSET_ASSERT(btl::GUI::JyokyoHelp, m_pList, 24);
OFFSET_ASSERT(btl::GUI::JyokyoHelp, m_Count, 32);
OFFSET_ASSERT(btl::GUI::JyokyoHelp, m_unk24, 36);
OFFSET_ASSERT(btl::GUI::JyokyoHelp, m_MessageId, 40);
OFFSET_ASSERT(btl::GUI::JyokyoHelp, m_unk29, 41);
OFFSET_ASSERT(btl::GUI::JyokyoHelp, m_Timer, 44);
OFFSET_ASSERT(btl::GUI::JyokyoHelp, m_Page, 48);
OFFSET_ASSERT(btl::GUI::JyokyoHelp, m_unk34, 52);
OFFSET_ASSERT(btl::GUI::JyokyoHelp, m_hPlg, 56);

namespace btl { namespace GUI { 
/// Size 0x1C.
struct JyokyoHelp_10_t
{
    u8 unk0[16]; ///< 0x0
    u8 m_bActive; ///< 0x10
    u8 unk11[7]; ///< 0x11
    s32 m_Id; ///< 0x18
};
} }
SIZE_ASSERT(btl::GUI::JyokyoHelp_10_t, 28);
OFFSET_ASSERT(btl::GUI::JyokyoHelp_10_t, unk0, 0);
OFFSET_ASSERT(btl::GUI::JyokyoHelp_10_t, m_bActive, 16);
OFFSET_ASSERT(btl::GUI::JyokyoHelp_10_t, unk11, 17);
OFFSET_ASSERT(btl::GUI::JyokyoHelp_10_t, m_Id, 24);

namespace btl { namespace GUI { 
/// Size 0x20.
struct JyokyoHelp_8_t
{
    u8 unk0[24]; ///< 0x0
    s64 m_pUpdate; ///< 0x18
};
} }
SIZE_ASSERT(btl::GUI::JyokyoHelp_8_t, 32);
OFFSET_ASSERT(btl::GUI::JyokyoHelp_8_t, unk0, 0);
OFFSET_ASSERT(btl::GUI::JyokyoHelp_8_t, m_pUpdate, 24);

extern "C" {
char *btlGuiJyokyoHelpSkillNameGet(btl::GUI::JyokyoHelp *pHelp, u32 typeId);
extern char btlGuiJyokyoHelpNameGunDe[8] HIDDEN;
extern char btlGuiJyokyoHelpNameSpecialFr[8] HIDDEN;
extern char btlGuiJyokyoHelpNameConfuseEs[8] HIDDEN;
extern char btlGuiJyokyoHelpNameConfuseIt[8] HIDDEN;
extern char btlGuiJyokyoHelpNameSoutienFr[8] HIDDEN;
extern char btlGuiJyokyoHelpNameSleepDe[8] HIDDEN;
extern char btlGuiJyokyoHelpNameConfuseFr[8] HIDDEN;
extern char btlGuiJyokyoHelpNameAbsolueFr[8] HIDDEN;
extern const char *btlGuiJyokyoHelpVtblRef HIDDEN;
extern const char *btlGuiJyokyoHelpListVtblRef HIDDEN;
}
