#include "include_asm.h"
#include "app/data/datCalc.h"
#include "app/data/datUnit.h"
#include "app/data/datTable.h"
#include "app/data/datSkill.h"
#include "app/data/datGlobal.h"
#include "app/data/datItem.h"
#include "app/data/datMisc.h"
#include "target/core/src/math/gfdMath.h"

#ifdef NON_MATCHING
// 20/22 words differ
u32 datConvertTableAffinity(u16 value)
{
    bool isZero = (u8)value == 0;
    u32 result = (5 * (u8)value) & 0xFFFFFF | ((value >> 8) << 24);
    if (isZero) {
        u32 full = result | 100;
        u32 half = result | 50;
        if (!(value & 0x1000)) {
            half = full;
        }
        if (!(value & 0x700)) {
            full = half;
        }
        if (value & 0x800) {
            result |= 125;
        } else {
            return full;
        }
    }
    return result;
}

#else
INCLUDE_ASM(datConvertTableAffinity);
#endif

u32 datGetAttrBit(s16 attr)
{
    return 1 << (attr + 1);
}

INCLUDE_ASM(datGetBadStatusAttr);
#ifdef NON_MATCHING
// 26/60 words differ
s16 datGetSkillAttr(datUnit *pUnit, u32 id)
{
    datSkillTable *pSkill = datSkillGetTable(id);

    if (pUnit != nullptr && id < 800)
    {
        datNormalSkillTable *pTable = datNormalSkillGetTable(id);

        if (pTable->condition & 2)
        {
            u32 condition;
            u16 type;
            bool bEnemy;

            if ((u8)pSkill->attr == 10)
            {
                return 10;
            }
            bEnemy = datIsEnemy(pUnit);
            condition = pTable->condition;
            if (bEnemy)
            {
                if (condition & 0x200)
                {
                    return 1;
                }
                return datEnemyGetTable(pUnit->id)->attackAttr;
            }
            if (condition & 0x200)
            {
                type = 4;
            }
            else
            {
                type = 0;
            }
            return datSkillAttrDispatch(datGetEquipItem(pUnit, type));
        }
    }
    return pSkill->attr;
}

#else
#ifdef NON_MATCHING
// 25/60 words differ
s16 datGetSkillAttr(datUnit *pUnit, u32 id)
{
    datSkillTable *pSkill = datSkillGetTable(id);

    if (pUnit != nullptr && id < 800) {
        datNormalSkillTable *pNormal = datNormalSkillGetTable(id);

        if ((pNormal->condition & 2) != 0) {
            bool bEnemy;
            u32 condition;
            u16 slot;

            if ((u8)pSkill->attr == 10) {
                return 10;
            }
            bEnemy = datIsEnemy(pUnit);
            condition = pNormal->condition;
            if (bEnemy) {
                if ((condition & 0x200) != 0) {
                    return 1;
                }
                return datEnemyGetTable(pUnit->id)->attackAttr;
            }
            if ((condition & 0x200) != 0) {
                slot = 4;
            } else {
                slot = 0;
            }
            return datSkillAttrDispatch(datGetEquipItem(pUnit, slot));
        }
    }
    return pSkill->attr;
}
#else
INCLUDE_ASM(datGetSkillAttr);
#endif

#endif

INCLUDE_ASM(datCalcBadStatusCheck);
INCLUDE_ASM(_ZN15CriMvEasyPlayer17IsNextFrameOnTimeER8CriError);
INCLUDE_ASM(datGetSkillCost);
#ifdef NON_MATCHING
// 22/30 words differ
s64 datCalcStockSkillCost(datUnit *pUnit, u64 personaId, u64 skillId)
{
    u32 id = datGetID(pUnit);
    s32 equipId = datPersonaGetEquipID(id);
    datPersonaStockEquipFromID(id, (u16)personaId);
    s64 cost = datGetSkillCost(pUnit, 0, (u32)skillId);
    datPersonaStockEquipFromIndex(id, equipId);
    return cost;
}

#else
INCLUDE_ASM(datCalcStockSkillCost);
#endif

u16 datGetSkillCostType(datUnit *pUnit, u32 id)
{
    return datNormalSkillGetTable(id)->costType;
}

#ifdef NON_MATCHING
// 25/64 words differ
u32 datCheckSkillCost(datUnit *pUnit, u32 id)
{
    datNormalSkillTable *pTable = datNormalSkillGetTable(id);
    s32 cost;
    u32 condition;
    s32 hp;

    if ((pTable->condition & 0x100) || pTable->hptype == 16)
    {
        return 1;
    }
    if (!(datSkillIsNormalAttack(id) & 1) && datCheckBadStatus(pUnit, 0x40))
    {
        return 252;
    }
    cost = datGetSkillCost(pUnit, 0, id);
    if (pTable->costType == 2)
    {
        return datGetSP(pUnit) < cost ? 254 : 1;
    }
    if (pTable->costType != 1)
    {
        return 1;
    }
    condition = pTable->condition;
    hp = datGetHP(pUnit);
    if (condition & 1)
    {
        return hp < cost ? 255 : 1;
    }
    return hp > cost ? 1 : 255;
}

#else
INCLUDE_ASM(datCheckSkillCost);
#endif

#ifdef NON_MATCHING
// 21/29 words differ
s32 datCalcSkillCostCheck(datUnit *pUnit, u64 personaId, u64 skillId)
{
    u32 id = datGetID(pUnit);
    s32 equipId = datPersonaGetEquipID(id);
    datPersonaStockEquipFromID(id, (u16)personaId);
    u32 ok = datCheckSkillCost(pUnit, (u32)skillId);
    datPersonaStockEquipFromIndex(id, equipId);
    return ok;
}

#else
INCLUDE_ASM(datCalcSkillCostCheck);
#endif

INCLUDE_ASM(datCalcHit);
#ifdef NON_MATCHING
// 10/14 words differ
s32 datCalcAffinity(s64 pUnit, s64 a2)
{
    s16 attr = (s16)a2;
    if (attr == -1) {
        return 0;
    }
    u32 bit = 1 << (attr + 1);
    if (bit & 0xE00000) {
        return 100;
    }
    return datGetAffinity((datUnit *)pUnit, attr);
}

#else
INCLUDE_ASM(datCalcAffinity);
#endif

INCLUDE_ASM(datCalcDamage);
INCLUDE_ASM(datCalcDown);
INCLUDE_ASM(datCalcFixedZero);
INCLUDE_ASM(datCalcSkill);
INCLUDE_ASM(datCalcSkillScale);
s64 datCalcSkillBadDamageDefault(s64 a1, datUnit *a2, datUnit *a3, s64 a4, s64 a5, s64 a6)
{
    return datCalcSkillBadDamage(a1, a2, a3, a4, a5, a6, 0);
}

INCLUDE_ASM(datCalcSkillBadDamage);
INCLUDE_ASM(datCalcSkillBad);
#ifdef NON_MATCHING
// 16/48 words differ
u32 datCalcSkillBadRecovery(u16 skillID, datUnit *pEmployment, datUnit *pTarget, u16 hit, u16 damage, u32 flags)
{
    datNormalSkillTable *pTable = datNormalSkillGetTable(skillID);

    if (hit == 0x1000 || hit == 1)
    {
        if (pTable->extraEffect == 21 && datCheckBadStatus(pTarget, 0x80))
        {
            return 0x80;
        }
        if (pTable->badtype == 2)
        {
            return datCalcSkillBad(skillID, pEmployment, pTarget, flags, nullptr);
        }
    }
    return 0;
}

#else
INCLUDE_ASM(datCalcSkillBadRecovery);
#endif

s32 datCalcSkillMoney(u16 skillID, datUnit *pEmployment, datUnit *pTarget, u32 flag)
{
    f32 money;
    s32 result;

    if (datNormalSkillGetTable(skillID)->extraEffect != 6)
    {
        return 0;
    }
    if (datIsEnemy(pEmployment))
    {
        datUnit *pPlayer = datGetPlayerUnit(1);
        f32 levelScale = (s16)datGetLevel(pPlayer) / 5.0f + 4.0f;

        money = datGetParam(pPlayer, 4) / levelScale * datGetDropMoney(pEmployment);
    }
    else
    {
        f32 base = datGetMoney() / 20.0f;
        f32 levelScale = (s16)datGetLevel(pEmployment) / 5.0f + 4.0f;

        money = base / (datGetParam(pEmployment, 4) / levelScale);
    }
    result = (s32)(money * ((datGetRandInt(21) + 90) / 100.0f));
    if (result == 0)
    {
        result = 1;
    }
    return datIsEnemy(pEmployment) ? result : -result;
}

#ifdef NON_MATCHING
// 11/15 words differ
char datCalcDead(datUnit *pUnit, s32 hpAdd)
{
    s32 hp = pUnit->status.hp;
    if (datCheckBadStatus(pUnit, 0x80000) & 1) {
        return 1;
    }
    return hp + hpAdd < 1;
}

#else
INCLUDE_ASM(datCalcDead);
#endif

char datCalcDying(datUnit *pUnit)
{
    s32 hp = datGetHP(pUnit);
    s32 maxHp = datGetMaxHP(pUnit);
    return 100 * (u32)(u16)hp / (u16)maxHp < 26;
}

INCLUDE_ASM(datCalcEndure);
#ifdef NON_MATCHING
// 50/56 words differ
u8 datCalcSkillSeries(datUnit *pUnit, u16 skillID, u16 damage)
{
    datNormalSkillTable *pTable = datNormalSkillGetTable(skillID);
    u32 result;
    u32 range;
    f32 spread;
    f32 rate;
    f32 scaled;

    if ((pTable->condition & 2) != 0) {
        datIsEnemy(pUnit);
        return 1;
    }
    result = pTable->hpnExt;
    range = pTable->hpnPad - result;
    if (pTable->hpnPad > result) {
        spread = (f32)pTable->hpnPad - (f32)result;
        if (datUnitCheckSupportAny(pUnit, 68)) {
            rate = gfdUnitRand();
            rate = 1.0f - (1.0f - rate) * (1.0f - rate);
        } else {
            if (!datUnitCheckSupportAny(pUnit, 136)) {
                result += datGetRandInt(range + 1);
                return result;
            }
            rate = gfdUnitRand();
            rate = rate * rate;
        }
        scaled = __builtin_floorf((spread + 1.0f) * rate);
        if (spread < scaled) {
            scaled = spread;
        }
        result += (s32)scaled;
    }
    return result;
}
#else
INCLUDE_ASM(datCalcSkillSeries);
#endif

INCLUDE_ASM(datCalcFixedRatio);
INCLUDE_ASM(datCalcSkillCostByType);
