#include "include_asm.h"
#include "app/battle/btlUnit.h"
#include "app/data/datGlobal.h"
#include "app/data/datTable.h"
#include "app/data/datUnit.h"

INCLUDE_ASM(_ZN3btl4UnitD1Ev);
INCLUDE_ASM(btlUnitReleaseActor);
INCLUDE_ASM(_ZN3btl4UnitD0Ev);
INCLUDE_ASM(_ZN3btl4Unit6CreateEP11datUnit_tagcc);
#ifdef NON_MATCHING
// 11/12 words differ
s32 btlUnitIsNineFlag(s64 a1)
{
    if ((s32)a1 == 9)
    {
        return datGetFlag(0x40000110);
    }
    return 0;
}

#else
INCLUDE_ASM(btlUnitIsNineFlag);
#endif

INCLUDE_ASM(_ZN3btl4Unit12SetCollisionEi);
INCLUDE_ASM(btlUnitCopyRef);
#ifdef NON_MATCHING
// 16/22 words differ
bool btl::Unit::IsReady() const
{
    bool result = false;
    if (m_spActor.m_p->IsReady() & 1)
    {
        btl::Skill *skill = m_spGunSkill.m_p;
        if (!skill || (skill->IsReady() & 1))
            return true;
    }
    return result;
}
#else
INCLUDE_ASM(_ZNK3btl4Unit7IsReadyEv);
#endif

INCLUDE_ASM(_ZN3btl4Unit10SetHPGaugeEPNS_7PackageEPv);
INCLUDE_ASM(_ZNK3btl4Unit18GetCollisionCenterEv);
INCLUDE_ASM(_ZNK3btl4Unit24GetCollisionBottomCenterEv);
#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionHeight() const
{
    f32 height = m_Collision.m_Height;
    return height * ((gfw::Node *)m_spActor.m_p)->GetAverageScale();
}
#else
INCLUDE_ASM(_ZNK3btl4Unit18GetCollisionHeightEv);
#endif

INCLUDE_ASM(_ZNK3btl4Unit18GetCollisionOffsetEv);
INCLUDE_ASM(_ZNK3btl4Unit24GetCollisionBottomOffsetEv);
INCLUDE_ASM(_ZNK3btl4Unit18GetCollisionRadiusEv);
INCLUDE_ASM(_ZNK3btl4Unit11IsCollisionEPS0_RKN3gfw6Point3Ef);
INCLUDE_ASM(_ZNK3btl4Unit11IsCollisionERKN3gfw6Point3EPS0_S4_f);
INCLUDE_ASM(btlUnitGetHomeX);
INCLUDE_ASM(btlUnitUpdateRotation);
INCLUDE_ASM(_ZN3btl4Unit13UpdateEffectsEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl4Unit13UpdateControlEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl4Unit7Visible6UpdateEf);
INCLUDE_ASM(_ZN3btl4Unit17GetCenterPositionEv);
long double j__ZN3btl4Unit17GetCenterPositionEv(btl::Unit *a0)
{
    return a0->GetCenterPosition();
}

INCLUDE_ASM(btlUnitCanBeHit);
INCLUDE_ASM(btlUnitGetSkillList);
INCLUDE_ASM(_ZN3btl4Unit15AddDamageEffectEPNS_7PackageEi);
INCLUDE_ASM(_ZN3btl4Unit14AddDamageMoneyEP19btlPackageMoney_tagji);
INCLUDE_ASM(_ZN3btl4Unit10SetHitFlagEbb);
s32 btlEnemySetupEntry(btlEnemyUnit *unit, btlEnemySetupSource *src)
{
    btlEnemySetup(unit, src);
    return 1;
}

INCLUDE_ASM(btlEnemySetup);
INCLUDE_ASM(_ZN3btl4Unit18UpdateEndTurnGaugeEP21btlPackageEndTurn_tagb);
INCLUDE_ASM(_ZN3btl4Unit17UpdateAttackGaugeEP20btlPackageAttack_tagii);
INCLUDE_ASM(_ZN3btl4Unit12IsGaugeReadyEP19btlPackageGauge_tagc);
void btl::Unit::ResetGauge()
{
    m_StateBits &= 0xFFFFF9BF;
    m_Step = 0;
    if ((u32)(m_SubState - 1) <= 1)
        m_SubState = 3;
    m_Dirty = 0;
    m_Count = 0;
    datClearSupport((datUnit *)m_pWork, 23);
    datClearSupport((datUnit *)m_pWork, 24);
    m_Speed = 0.0f;
}

INCLUDE_ASM(_ZN3btl4Unit17UpdateGaugeEffectEPNS_7PackageEP20btlUnitEffectArg_tag);
INCLUDE_ASM(_ZN3btl4Unit17SetActorNodeOwnerEv);
datEncountTable *btlEncountBonus(btlEncountBonus_t *bonus, btlEncountBonusSource *source)
{
    datEncountTable *table = datEncountGetTable(source->encountId);
    s32 id;

    if (table->extraData28 > 1)
    {
        id = 50;
    }
    else
    {
        id = 0;
    }
    bonus->bonusId = id;
    return table;
}

datEncountTable *btlEncountBonusAdd(btlEncountBonus_t *bonus, btlEncountBonusAddSource *source)
{
    datEncountTable *table = datEncountGetTable(source->encountId);

    if (table->extraData28 >= 2)
    {
        s32 id = bonus->bonusId;

        if (id > 70)
        {
            id = 90;
        }
        else
        {
            id = id + 20;
        }
        bonus->bonusId = id;
    }
    return table;
}

datEncountTable *btlEncountSlot(btlEncountSlot_t *slot, btlEncountSlotSource *source)
{
    datEncountTable *table = datEncountGetTable(source->encountId);
    s32 id;

    if (table->extraData28 != 0)
    {
        id = 40;
    }
    else
    {
        id = 0;
    }
    slot->slotId = id;
    return table;
}

INCLUDE_ASM(_ZN3btl4Unit17GetBoundingSphereEPNS_7PackageES2_);
