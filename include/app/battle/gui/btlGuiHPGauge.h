#pragma once

#include "types.h"
#include "forward.h"

namespace btl { 
union guiHPGauge_2C_u
{
    u8 b[20];
    s32 w[5];
    f32 f[5];
};
}
SIZE_ASSERT(btl_guiHPGauge_2C_u, 20);
OFFSET_ASSERT(btl_guiHPGauge_2C_u, b, 0);
OFFSET_ASSERT(btl_guiHPGauge_2C_u, w, 0);
OFFSET_ASSERT(btl_guiHPGauge_2C_u, f, 0);

namespace btl { 
struct guiHPGauge_fields
{
    void *m_pUnit;
    u8 unk10[4];
    s32 m_MaxHP;
    u8 unk18[4];
    s32 m_MaxSP;
    f32 m_Saverate;
    f32 m_Delay;
    f32 m_CurrentRate;
    btl_guiHPGauge_2C_u m_Anim;
    u8 m_Active;
    u8 unk41[7];
};
}
SIZE_ASSERT(btl_guiHPGauge_fields, 64);
OFFSET_ASSERT(btl_guiHPGauge_fields, m_pUnit, 0);
OFFSET_ASSERT(btl_guiHPGauge_fields, unk10, 8);
OFFSET_ASSERT(btl_guiHPGauge_fields, m_MaxHP, 12);
OFFSET_ASSERT(btl_guiHPGauge_fields, unk18, 16);
OFFSET_ASSERT(btl_guiHPGauge_fields, m_MaxSP, 20);
OFFSET_ASSERT(btl_guiHPGauge_fields, m_Saverate, 24);
OFFSET_ASSERT(btl_guiHPGauge_fields, m_Delay, 28);
OFFSET_ASSERT(btl_guiHPGauge_fields, m_CurrentRate, 32);
OFFSET_ASSERT(btl_guiHPGauge_fields, m_Anim, 36);
OFFSET_ASSERT(btl_guiHPGauge_fields, m_Active, 56);
OFFSET_ASSERT(btl_guiHPGauge_fields, unk41, 57);

namespace btl { 
struct guiHPGauge
{
    btl_guiHPGauge_fields fields;
    virtual ~guiHPGauge();
    virtual void Update(btl_Package*pkg, float deltaTime);
    virtual void Render(btl_Package*pkg);
    guiHPGauge(datUnit_tag*pUnit);
};
}
SIZE_ASSERT(btl_guiHPGauge, 72);
OFFSET_ASSERT(btl_guiHPGauge, fields, 8);

namespace btl { 
struct guiHPGauge_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Update)(btl_Package *, f32);
    void(*Render)(btl_Package *);
};
}
SIZE_ASSERT(btl_guiHPGauge_vtbl, 32);
OFFSET_ASSERT(btl_guiHPGauge_vtbl, dtor, 0);
OFFSET_ASSERT(btl_guiHPGauge_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_guiHPGauge_vtbl, Update, 16);
OFFSET_ASSERT(btl_guiHPGauge_vtbl, Render, 24);

struct btlGuiHpGauge_tag
{
    u8 unk0[8];
    datUnit_tag *pUnit;
    u8 unk10[16];
    f32 rate20;
    u8 unk24[4];
    f32 rate28;
    u8 unk2c[4];
    f32 rate30;
    u8 unk34[4];
    f32 rate38;
    u8 pad_3c[4];
};
SIZE_ASSERT(btlGuiHpGauge_tag, 64);
OFFSET_ASSERT(btlGuiHpGauge_tag, unk0, 0);
OFFSET_ASSERT(btlGuiHpGauge_tag, pUnit, 8);
OFFSET_ASSERT(btlGuiHpGauge_tag, unk10, 16);
OFFSET_ASSERT(btlGuiHpGauge_tag, rate20, 32);
OFFSET_ASSERT(btlGuiHpGauge_tag, unk24, 36);
OFFSET_ASSERT(btlGuiHpGauge_tag, rate28, 40);
OFFSET_ASSERT(btlGuiHpGauge_tag, unk2c, 44);
OFFSET_ASSERT(btlGuiHpGauge_tag, rate30, 48);
OFFSET_ASSERT(btlGuiHpGauge_tag, unk34, 52);
OFFSET_ASSERT(btlGuiHpGauge_tag, rate38, 56);

extern "C" {
f32 btlGuiHpGaugeGetHpRate(btlGuiHpGauge_tag *a0);
f32 btlGuiHpGaugeGetHpTrailRate(btlGuiHpGauge_tag *a0);
f32 btlGuiHpGaugeGetSpRate(btlGuiHpGauge_tag *a0);
f32 btlGuiHpGaugeGetSpTrailRate(btlGuiHpGauge_tag *a0);
}
