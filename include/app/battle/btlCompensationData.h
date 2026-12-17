#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlPackage_types.h"

namespace btl { 
struct CompensationData
{
    struct Item;
    typedef Item btl_CompensationData_Item;
    s32 m_Experience;
    s32 m_Money;
    s16 m_PersonaID;
    u8 m_unka[2];
    s32 m_MinorArcanaID[5];
    gfw_ObjectList m_DropItem;
    gfw_ObjectList m_TalkItem;
    s32 m_MaxLevelOfEnemyKilled;
    s32 m_TotalLevelOfEnemyKilled;
    s32 m_NumberOfEnemyKilled;
    u8 m_unk6c[4];
    void AddKilledEnemy(datUnit_tag const*pWork);
};
}
typedef btl::CompensationData::Item btl_CompensationData_Item;
SIZE_ASSERT(btl_CompensationData, 112);
OFFSET_ASSERT(btl_CompensationData, m_Experience, 0);
OFFSET_ASSERT(btl_CompensationData, m_Money, 4);
OFFSET_ASSERT(btl_CompensationData, m_PersonaID, 8);
OFFSET_ASSERT(btl_CompensationData, m_unka, 10);
OFFSET_ASSERT(btl_CompensationData, m_MinorArcanaID, 12);
OFFSET_ASSERT(btl_CompensationData, m_DropItem, 32);
OFFSET_ASSERT(btl_CompensationData, m_TalkItem, 64);
OFFSET_ASSERT(btl_CompensationData, m_MaxLevelOfEnemyKilled, 96);
OFFSET_ASSERT(btl_CompensationData, m_TotalLevelOfEnemyKilled, 100);
OFFSET_ASSERT(btl_CompensationData, m_NumberOfEnemyKilled, 104);
OFFSET_ASSERT(btl_CompensationData, m_unk6c, 108);

struct btlAttack_tag
{
    u8 unk0[72];
    s64 iter;
    s64 pTouchList;
    u8 unk58[8];
    s32 touchCount;
    u8 unk64[4];
};
SIZE_ASSERT(btlAttack_tag, 104);
OFFSET_ASSERT(btlAttack_tag, unk0, 0);
OFFSET_ASSERT(btlAttack_tag, iter, 72);
OFFSET_ASSERT(btlAttack_tag, pTouchList, 80);
OFFSET_ASSERT(btlAttack_tag, unk58, 88);
OFFSET_ASSERT(btlAttack_tag, touchCount, 96);
OFFSET_ASSERT(btlAttack_tag, unk64, 100);

struct btlEffectWork_tag
{
    u8 vtable[40];
    s64 pEffectA;
    s64 pEffectB;
    u8 pEffectC[8];
    s32 pEffectD;
    u8 pad_44[4];
};
SIZE_ASSERT(btlEffectWork_tag, 72);
OFFSET_ASSERT(btlEffectWork_tag, vtable, 0);
OFFSET_ASSERT(btlEffectWork_tag, pEffectA, 40);
OFFSET_ASSERT(btlEffectWork_tag, pEffectB, 48);
OFFSET_ASSERT(btlEffectWork_tag, pEffectC, 56);
OFFSET_ASSERT(btlEffectWork_tag, pEffectD, 64);

struct btlParamWork_tag
{
    u8 vtable[148];
    s16 paramA;
    u8 paramB[2];
    s32 paramC;
};
SIZE_ASSERT(btlParamWork_tag, 156);
OFFSET_ASSERT(btlParamWork_tag, vtable, 0);
OFFSET_ASSERT(btlParamWork_tag, paramA, 148);
OFFSET_ASSERT(btlParamWork_tag, paramB, 150);
OFFSET_ASSERT(btlParamWork_tag, paramC, 152);

extern "C" {
s64 btlWorkSetParam(u64 a0, datUnit_tag *a1);
s64 btlWorkApplyEffect(btlEffectWork_tag *a0, s32 a1, s32 a2);
void btlAttackAddTouchDamage(btlAttack_tag *a0, datUnit_tag *a1, s32 a2, s32 a3);
void btlWorkSetHalfwordParam(btlParamWork_tag *a0, s16 a1, s32 a2);
}
