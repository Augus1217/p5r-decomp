#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlPackage_types.h"

namespace btl { 
/// Size 0x70.
class CompensationData
{
public:
    struct Item;
    s32 m_Experience; ///< 0x0
    s32 m_Money; ///< 0x4
    s16 m_PersonaID; ///< 0x8
    u8 m_unka[2]; ///< 0xA
    s32 m_MinorArcanaID[5]; ///< 0xC
    gfw::ObjectList<>m_DropItem; ///< 0x20
    gfw::ObjectList<>m_TalkItem; ///< 0x40
    s32 m_MaxLevelOfEnemyKilled; ///< 0x60
    s32 m_TotalLevelOfEnemyKilled; ///< 0x64
    s32 m_NumberOfEnemyKilled; ///< 0x68
    u8 m_unk6c[4]; ///< 0x6C

    void AddKilledEnemy(datUnit const*pWork);
};
}
SIZE_ASSERT(btl::CompensationData, 112);
OFFSET_ASSERT(btl::CompensationData, m_Experience, 0);
OFFSET_ASSERT(btl::CompensationData, m_Money, 4);
OFFSET_ASSERT(btl::CompensationData, m_PersonaID, 8);
OFFSET_ASSERT(btl::CompensationData, m_unka, 10);
OFFSET_ASSERT(btl::CompensationData, m_MinorArcanaID, 12);
OFFSET_ASSERT(btl::CompensationData, m_DropItem, 32);
OFFSET_ASSERT(btl::CompensationData, m_TalkItem, 64);
OFFSET_ASSERT(btl::CompensationData, m_MaxLevelOfEnemyKilled, 96);
OFFSET_ASSERT(btl::CompensationData, m_TotalLevelOfEnemyKilled, 100);
OFFSET_ASSERT(btl::CompensationData, m_NumberOfEnemyKilled, 104);
OFFSET_ASSERT(btl::CompensationData, m_unk6c, 108);

/// Size 0x68.
typedef struct btlAttack_tag
{
    u8 unk0[72]; ///< 0x0
    s64 iter; ///< 0x48
    s64 pTouchList; ///< 0x50
    u8 unk58[8]; ///< 0x58
    s32 touchCount; ///< 0x60
    u8 unk64[4]; ///< 0x64
} btlAttack;
SIZE_ASSERT(btlAttack, 104);
OFFSET_ASSERT(btlAttack, unk0, 0);
OFFSET_ASSERT(btlAttack, iter, 72);
OFFSET_ASSERT(btlAttack, pTouchList, 80);
OFFSET_ASSERT(btlAttack, unk58, 88);
OFFSET_ASSERT(btlAttack, touchCount, 96);
OFFSET_ASSERT(btlAttack, unk64, 100);

/// Size 0x48.
typedef struct btlEffectWork_tag
{
    u8 vtable[40]; ///< 0x0
    s64 pEffectA; ///< 0x28
    s64 pEffectB; ///< 0x30
    u8 pEffectC[8]; ///< 0x38
    s32 pEffectD; ///< 0x40
    u8 pad_44[4]; ///< 0x44
} btlEffectWork;
SIZE_ASSERT(btlEffectWork, 72);
OFFSET_ASSERT(btlEffectWork, vtable, 0);
OFFSET_ASSERT(btlEffectWork, pEffectA, 40);
OFFSET_ASSERT(btlEffectWork, pEffectB, 48);
OFFSET_ASSERT(btlEffectWork, pEffectC, 56);
OFFSET_ASSERT(btlEffectWork, pEffectD, 64);

/// Size 0x9C.
typedef struct btlParamWork_tag
{
    u8 vtable[148]; ///< 0x0
    s16 paramA; ///< 0x94
    u8 paramB[2]; ///< 0x96
    s32 paramC; ///< 0x98
} btlParamWork;
SIZE_ASSERT(btlParamWork, 156);
OFFSET_ASSERT(btlParamWork, vtable, 0);
OFFSET_ASSERT(btlParamWork, paramA, 148);
OFFSET_ASSERT(btlParamWork, paramB, 150);
OFFSET_ASSERT(btlParamWork, paramC, 152);

/// Size 0x10.
typedef struct btlTalkItemCounter_tag
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
} btlTalkItemCounter;
SIZE_ASSERT(btlTalkItemCounter, 16);
OFFSET_ASSERT(btlTalkItemCounter, unk0, 0);
OFFSET_ASSERT(btlTalkItemCounter, count, 8);
OFFSET_ASSERT(btlTalkItemCounter, unkc, 12);

extern "C" {
s64 btlWorkSetParam(u64 a0, datUnit *a1);
void btlAddValue8(btlTalkItemCounter *counter, s32 value);
s64 btlWorkApplyEffect(btlEffectWork *a0, s32 a1, s32 a2);
void btlAttackAddTouchDamage(btlAttack *a0, datUnit *a1, s32 a2, s32 a3);
void btlWorkSetHalfwordParam(btlParamWork *a0, s16 a1, s32 a2);
}
