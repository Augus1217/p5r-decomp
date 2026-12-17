#pragma once

#include "types.h"
#include "forward.h"

struct appHitCircleEntry_tag
{
    u8 unk0[24];
    s64 pOnHit;
};
SIZE_ASSERT(appHitCircleEntry_tag, 32);
OFFSET_ASSERT(appHitCircleEntry_tag, unk0, 0);
OFFSET_ASSERT(appHitCircleEntry_tag, pOnHit, 24);

struct appLayoutItem_tag
{
    u8 unk0[68];
    f32 posX;
    f32 posY;
};
SIZE_ASSERT(appLayoutItem_tag, 76);
OFFSET_ASSERT(appLayoutItem_tag, unk0, 0);
OFFSET_ASSERT(appLayoutItem_tag, posX, 68);
OFFSET_ASSERT(appLayoutItem_tag, posY, 72);

struct btlBindDesc_tag
{
    s64 pName;
    u8 unk8[16];
    s64 scale;
    s32 offset;
    u8 pad_24[4];
};
SIZE_ASSERT(btlBindDesc_tag, 40);
OFFSET_ASSERT(btlBindDesc_tag, pName, 0);
OFFSET_ASSERT(btlBindDesc_tag, unk8, 8);
OFFSET_ASSERT(btlBindDesc_tag, scale, 24);
OFFSET_ASSERT(btlBindDesc_tag, offset, 32);

struct btlCutsceneCmdUnitNode_tag
{
    virtual ~btlCutsceneCmdUnitNode_tag();
};
SIZE_ASSERT(btlCutsceneCmdUnitNode_tag, 8);

struct btlCutsceneCmdUnitNode_tag_vtbl
{
    void *vf0;
    void *vf1;
    s64(*vf2)(btlCutsceneCmdUnitNode_tag *, s64, s64);
};
SIZE_ASSERT(btlCutsceneCmdUnitNode_tag_vtbl, 24);
OFFSET_ASSERT(btlCutsceneCmdUnitNode_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitNode_tag_vtbl, vf1, 8);
OFFSET_ASSERT(btlCutsceneCmdUnitNode_tag_vtbl, vf2, 16);

struct gameHitCircle_fields
{
    gameHitCircleOwner_tag *m_pOwner;
    u8 m_unk10[52];
    f32 m_CenterX;
    f32 m_CenterY;
    f32 m_Radius;
};
SIZE_ASSERT(gameHitCircle_fields, 72);
OFFSET_ASSERT(gameHitCircle_fields, m_pOwner, 0);
OFFSET_ASSERT(gameHitCircle_fields, m_unk10, 8);
OFFSET_ASSERT(gameHitCircle_fields, m_CenterX, 60);
OFFSET_ASSERT(gameHitCircle_fields, m_CenterY, 64);
OFFSET_ASSERT(gameHitCircle_fields, m_Radius, 68);

struct gameHitCircle
{
    gameHitCircle_fields fields;
    virtual ~gameHitCircle();
    virtual bool IsHit(gamePoint_tag*a0);
    virtual void Update(int*a0);
    virtual s64 Draw(double a1);
};
SIZE_ASSERT(gameHitCircle, 80);
OFFSET_ASSERT(gameHitCircle, fields, 8);

struct gameHitCircleOwner_tag
{
    appHitCircleEntry_tag *pEntry;
};
SIZE_ASSERT(gameHitCircleOwner_tag, 8);
OFFSET_ASSERT(gameHitCircleOwner_tag, pEntry, 0);

struct gameHitCircle_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    bool(*IsHit)(gamePoint_tag *);
    void(*Update)(s32 *);
    s64(*Draw)(void);
};
SIZE_ASSERT(gameHitCircle_vtbl, 40);
OFFSET_ASSERT(gameHitCircle_vtbl, dtor, 0);
OFFSET_ASSERT(gameHitCircle_vtbl, dtor_del, 8);
OFFSET_ASSERT(gameHitCircle_vtbl, IsHit, 16);
OFFSET_ASSERT(gameHitCircle_vtbl, Update, 24);
OFFSET_ASSERT(gameHitCircle_vtbl, Draw, 32);

extern "C" {
void appLayoutItemAddPos(appLayoutItem_tag *a0, f32 *a1);
void fldSwitchBindingCreate(btlCutsceneCmdUnitNode_tag *a0, btlBindDesc_tag *a1, s64 *a2);
}
