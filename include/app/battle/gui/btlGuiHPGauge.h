#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

namespace btl { 
/// Size 0x14.
union guiHPGauge_2C_u
{
    u8 b[20]; ///< 0x0
    s32 w[5]; ///< 0x0
    f32 f[5]; ///< 0x0
};
}
SIZE_ASSERT(btl::guiHPGauge_2C_u, 20);
OFFSET_ASSERT(btl::guiHPGauge_2C_u, b, 0);
OFFSET_ASSERT(btl::guiHPGauge_2C_u, w, 0);
OFFSET_ASSERT(btl::guiHPGauge_2C_u, f, 0);

namespace btl { 
/// Size 0x48.
class guiHPGauge : public gfw::MemObject
{
public:
    void *m_pUnit; ///< 0x8
    s32 m_HP; ///< 0x10
    s32 m_MaxHP; ///< 0x14
    s32 m_SP; ///< 0x18
    s32 m_MaxSP; ///< 0x1C
    f32 m_Saverate; ///< 0x20
    f32 m_Delay; ///< 0x24
    f32 m_CurrentRate; ///< 0x28
    btl::guiHPGauge_2C_u m_Anim; ///< 0x2C
    u8 m_Active; ///< 0x40
    s8 m_IsShown; ///< 0x41
    u8 unk3a[6]; ///< 0x42

    virtual ~guiHPGauge();
    virtual void Update(btl::Package *pkg, f32 deltaTime);
    virtual void Render(btl::Package *pkg);
    guiHPGauge(datUnit *pUnit);
};
}
SIZE_ASSERT(btl::guiHPGauge, 72);
OFFSET_ASSERT(btl::guiHPGauge, m_pUnit, 8);
OFFSET_ASSERT(btl::guiHPGauge, m_HP, 16);
OFFSET_ASSERT(btl::guiHPGauge, m_MaxHP, 20);
OFFSET_ASSERT(btl::guiHPGauge, m_SP, 24);
OFFSET_ASSERT(btl::guiHPGauge, m_MaxSP, 28);
OFFSET_ASSERT(btl::guiHPGauge, m_Saverate, 32);
OFFSET_ASSERT(btl::guiHPGauge, m_Delay, 36);
OFFSET_ASSERT(btl::guiHPGauge, m_CurrentRate, 40);
OFFSET_ASSERT(btl::guiHPGauge, m_Anim, 44);
OFFSET_ASSERT(btl::guiHPGauge, m_Active, 64);
OFFSET_ASSERT(btl::guiHPGauge, m_IsShown, 65);
OFFSET_ASSERT(btl::guiHPGauge, unk3a, 66);

/// Size 0x40.
typedef struct btlGuiHpGauge_tag
{
    u8 unk0[8]; ///< 0x0
    datUnit *pUnit; ///< 0x8
    u8 unk10[16]; ///< 0x10
    f32 rate20; ///< 0x20
    u8 unk24[4]; ///< 0x24
    f32 rate28; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 rate30; ///< 0x30
    u8 unk34[4]; ///< 0x34
    f32 rate38; ///< 0x38
    u8 pad_3c[4]; ///< 0x3C
} btlGuiHpGauge;
SIZE_ASSERT(btlGuiHpGauge, 64);
OFFSET_ASSERT(btlGuiHpGauge, unk0, 0);
OFFSET_ASSERT(btlGuiHpGauge, pUnit, 8);
OFFSET_ASSERT(btlGuiHpGauge, unk10, 16);
OFFSET_ASSERT(btlGuiHpGauge, rate20, 32);
OFFSET_ASSERT(btlGuiHpGauge, unk24, 36);
OFFSET_ASSERT(btlGuiHpGauge, rate28, 40);
OFFSET_ASSERT(btlGuiHpGauge, unk2c, 44);
OFFSET_ASSERT(btlGuiHpGauge, rate30, 48);
OFFSET_ASSERT(btlGuiHpGauge, unk34, 52);
OFFSET_ASSERT(btlGuiHpGauge, rate38, 56);

extern "C" {
f32 btlGuiHpGaugeGetHpRate(btlGuiHpGauge *pGauge);
f32 btlGuiHpGaugeGetHpTrailRate(btlGuiHpGauge *pGauge);
f32 btlGuiHpGaugeGetSpRate(btlGuiHpGauge *pGauge);
f32 btlGuiHpGaugeGetSpTrailRate(btlGuiHpGauge *pGauge);
extern const char *btlGuiHPGaugeVtbl HIDDEN;
}
