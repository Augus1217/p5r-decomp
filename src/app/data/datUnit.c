#include "include_asm.h"
#include "app/data/datUnit.h"
#include "app/data/datTable.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/data/datEnemy.h"
#include "app/data/datPlayer.h"
#include "app/data/datItem.h"
#include "app/data/datPersona.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/data/datItem.h"
#include "lib/nn/gfx/detail.h"
#include "app/data/datUnitSkill.h"

s32 datIsHero(datUnit *pUnit)
{
    return pUnit->genus == 1 && pUnit->id == 1;
}

bool datIsEnemy(datUnit *pUnit)
{
    return pUnit->genus == 2;
}

bool datIsPersona(datUnit *pUnit)
{
    return pUnit->genus == 3;
}

s32 datUnitGetEnemyFlags(datUnit *pUnit)
{
    u8 *bytes;

    if (pUnit->genus == 2)
    {
        bytes = (u8 *)&datEnemyGetTable(pUnit->id)->flags;
        return (bytes[0] >> 2) & 1;
    }
    return 0;
}

u16 datGetGenus(datUnit *pUnit)
{
    return pUnit->genus;
}

u32 datGetID(datUnit *pUnit)
{
    return pUnit->id;
}

#ifdef NON_MATCHING
// 18/24 words differ
u16 datGetLevel(datUnit *pUnit)
{
    s32 id;

    switch (pUnit->genus) {
    case 1:
        id = pUnit->id;
        if (id == 1) {
            return pUnit->status.level;
        }
        break;
    case 2:
        return pUnit->status.level;
    default:
        id = pUnit->id;
        break;
    }
    return datPersonaWorkGetLevel(datPersonaGetWork(id));
}

#else
u16 datGetLevel(datUnit *pUnit)
{
    if ((pUnit->genus == 1 && pUnit->id == 1) || pUnit->genus == 2)
    {
        return pUnit->status.level;
    }
    return datPersonaWorkGetLevel(datPersonaGetWork(pUnit->id));
}

#endif

s32 datGetHP(datUnit *pUnit)
{
    return pUnit->status.hp;
}

INCLUDE_ASM(datGetSP);
INCLUDE_ASM(datSetLevel);
s32 datSetHP(datUnit *pUnit, s32 hp)
{
    if (hp >= 1000 && pUnit->genus != 2)
    {
        hp = 999;
    }
    pUnit->status.hp = hp;
    return hp;
}

s32 datSetSP(datUnit *pUnit, s32 sp)
{
    if (sp >= 1000 && pUnit->genus != 2)
    {
        sp = 999;
    }
    pUnit->status.sp = sp;
    return sp;
}

INCLUDE_ASM(datGetMaxHP);
INCLUDE_ASM(datGetEquipItemAddEffectCount);
#ifdef NON_MATCHING
// 26/84 words differ
char datHaveSkill(datUnit *pUnit, u32 id)
{
    u16 *pSkill;
    u32 unitId = pUnit->id;
    char result = 1;

    if (pUnit->genus == 2) {
        pSkill = datEnemyGetTable(unitId)->skill;
        if (pSkill[0] == id) {
            return result;
        }
    } else {
        pSkill = datPersonaGetSkillList(unitId);
        if (pSkill[0] == id) {
            return result;
        }
    }
    if (pSkill[1] == id || pSkill[2] == id || pSkill[3] == id || pSkill[4] == id || pSkill[5] == id
        || pSkill[6] == id || pSkill[7] == id) {
        return result;
    }
    if (pUnit->genus == 2) {
        return 0;
    }
    if (datPersonaCheckSkillFlag() && id == (u16)datPersonaGetPlayerWork(pUnit->id)) {
        return result;
    }
    if (pUnit->genus == 2) {
        return 0;
    }
    u32 item = (u16)pUnit->item.equip[2];
    if ((item | 0x2000) == 0x2000) {
        return 0;
    }
    if (id == datItemGetAccessorySkill(item, 0) || id == datItemGetAccessorySkill(item, 1)) {
        return result;
    }
    return id == datItemGetAccessorySkill(item, 2);
}

#else
INCLUDE_ASM(datHaveSkill);
#endif

INCLUDE_ASM(datGetMaxSP);
datUnit *datUnitAddRefArg(datUnit *pUnit, u64 add)
{
    s16 refArg = pUnit->refArg + add;

    if (refArg >= 999)
    {
        refArg = 999;
    }
    if (refArg < 0)
    {
        refArg = 0;
    }
    pUnit->refArg = refArg;
    return pUnit;
}

s32 datUnitGetRefArg(datUnit *pUnit)
{
    return pUnit->refArg;
}

datUnit *datUnitAddRefFlags(datUnit *pUnit, s16 add)
{
    s16 refFlags = pUnit->refFlags + add;

    if (refFlags >= 999)
    {
        refFlags = 999;
    }
    if (refFlags < 0)
    {
        refFlags = 0;
    }
    pUnit->refFlags = refFlags;
    return pUnit;
}

s32 datUnitGetRefFlags(datUnit *pUnit)
{
    return pUnit->refFlags;
}

s32 datAddHP(datUnit *pUnit, s32 add)
{
    s32 hp = pUnit->status.hp + add;
    s32 max;

    if (hp < 0)
    {
        hp = 0;
    }
    max = datGetMaxHP(pUnit);
    if (hp > max)
    {
        hp = max;
    }
    pUnit->status.hp = hp;
    return hp;
}

s32 datAddSP(datUnit *pUnit, s32 add)
{
    s32 sp = pUnit->status.sp + add;
    s32 max;

    if (sp < 0)
    {
        sp = 0;
    }
    max = datGetMaxSP(pUnit);
    if (sp > max)
    {
        sp = max;
    }
    pUnit->status.sp = sp;
    return sp;
}

u32 datSetBadStatus(datUnit *pUnit, u32 bad)
{
    if (bad & 0xFFFFF)
    {
        pUnit->status.bad = (pUnit->status.bad & 0xFFF00000) | (bad & 0xFFFFF);
    }
    if (bad & 0xFFF00000)
    {
        pUnit->status.bad = (pUnit->status.bad & 0xFFFFF) | (bad & 0xFFF00000);
    }
    return pUnit->status.bad;
}

s32 datGetBadStatus(datUnit *pUnit)
{
    return pUnit->status.bad & 0xFFFFF;
}

INCLUDE_ASM(datGetBadStatusAll);
u32 datClearBadStatus(datUnit *pUnit, u32 bad)
{
    pUnit->status.bad &= ~bad;
    return pUnit->status.bad;
}

bool datCheckBadStatus(datUnit *pUnit, u32 bad)
{
    return (pUnit->status.bad & bad) != 0;
}

s32 datUnitGetSupportSlotCount(void)
{
    return 8;
}

datGetSkillList_ret_t *datGetSkillList(datUnit *pUnit)
{
    u32 id = pUnit->id;

    if (pUnit->genus == 2)
    {
        return (datGetSkillList_ret_t *)datEnemyGetTable(id)->skill;
    }
    return (datGetSkillList_ret_t *)datPersonaGetSkillList(id);
}

u16 datGetEquipItem(datUnit *pUnit, u16 type)
{
    return pUnit->item.equip[type];
}

#ifdef NON_MATCHING
// 47/80 words differ
u16 datGetParam(datUnit *pUnit, u16 type)
{
    u32 param;
    u16 value;

    if (pUnit->genus == 2) {
        param = datEnemyGetTable(pUnit->id)->params[type];
    } else {
        param = (u8)datPersonaGetParam(pUnit->id, type);
    }
    if (pUnit->genus != 2) {
        u32 armor = (u16)pUnit->item.equip[1];
        u32 accessory = (u16)pUnit->item.equip[2];
        u32 footwear = (u16)pUnit->item.equip[4];
        s8 weaponBonus = datEquipItemGetBonus((u16)pUnit->item.equip[0], type);
        s8 armorBonus = datEquipItemGetBonus(armor, type);
        s8 accessoryBonus = datEquipItemGetBonus(accessory, type);
        s32 total = param + weaponBonus + armorBonus + accessoryBonus + datEquipItemGetBonus(footwear, type);
        value = total;
        if (datHaveSkill(pUnit, 0x383) & 1) {
            value = total + 3;
        }
    } else {
        value = param;
    }
    if (pUnit->status.bad & 0x400000) {
        value = 1;
    }
    if (pUnit->genus == 2) {
        return value > 1 ? value : 1;
    }
    if (value == 0) {
        return 1;
    }
    return value < 99 ? value : 99;
}

#else
INCLUDE_ASM(datGetParam);
#endif

#ifdef NON_MATCHING
// 24/68 words differ
u32 datUnitGetParam(datUnit *pUnit, u32 paramID)
{
    u32 param;
    u32 armor;
    u32 accessory;
    u32 footwear;
    s8 weaponBonus;
    s8 armorBonus;
    s8 accessoryBonus;

    if (pUnit->genus == 2)
    {
        param = datEnemyGetTable(pUnit->id)->params[(u16)paramID];
    }
    else
    {
        param = (u8)datPersonaGetParam(pUnit->id, (u16)paramID);
    }
    if (pUnit->genus != 2)
    {
        armor = (u16)pUnit->item.equip[1];
        accessory = (u16)pUnit->item.equip[2];
        footwear = (u16)pUnit->item.equip[4];
        weaponBonus = datEquipItemGetBonus((u16)pUnit->item.equip[0], paramID);
        armorBonus = datEquipItemGetBonus(armor, paramID);
        accessoryBonus = datEquipItemGetBonus(accessory, paramID);
        param += weaponBonus + armorBonus + accessoryBonus + datEquipItemGetBonus(footwear, paramID);
    }
    if (pUnit->genus == 2)
    {
        return (u16)param > 1 ? param : 1;
    }
    if (param == 0)
    {
        return 1;
    }
    return (u16)param < 99 ? param : 99;
}

#else
#ifdef NON_MATCHING
// 56/68 words differ
u32 datUnitGetParam(datUnit *pUnit, u32 paramID)
{
    u32 param;

    if (pUnit->genus == 2) {
        param = datEnemyGetTable(pUnit->id)->params[(u16)paramID];
    } else {
        param = (u8)datPersonaGetParam(pUnit->id, paramID);
    }
    if (pUnit->genus != 2) {
        u32 armor = (u16)pUnit->item.equip[1];
        u32 accessory = (u16)pUnit->item.equip[2];
        u32 footwear = (u16)pUnit->item.equip[4];
        s8 weaponBonus = datEquipItemGetBonus((u16)pUnit->item.equip[0], paramID);
        s8 armorBonus = datEquipItemGetBonus(armor, paramID);
        s8 accessoryBonus = datEquipItemGetBonus(accessory, paramID);
        param += weaponBonus + armorBonus + accessoryBonus + datEquipItemGetBonus(footwear, paramID);
    }
    if (pUnit->genus == 2) {
        return (u16)param > 1 ? param : 1;
    }
    if (param == 0) {
        return 1;
    }
    return (u16)param < 99 ? param : 99;
}

#else
INCLUDE_ASM(datUnitGetParam);
#endif

#endif

INCLUDE_ASM(datGetAffinity);
#ifdef NON_MATCHING
// 2/4 words differ
s32 datIsDefense(datUnit *pUnit)
{
    return ((u32)pUnit->flags >> 9) & 1;
}

#else
#ifdef NON_MATCHING
// 2/4 words differ
s32 datIsDefense(datUnit *pUnit)
{
    return (pUnit->flags >> 9) & 1;
}

#else
#ifdef NON_MATCHING
// 2/4 words differ
s32 datIsDefense(datUnit *pUnit)
{
    u8 flagsHigh = (u8)(pUnit->flags >> 8);

    return (flagsHigh >> 1) & 1;
}

#else
#ifdef NON_MATCHING
// 2/4 words differ
s32 datIsDefense(datUnit *pUnit)
{
    return (pUnit->flags >> 9) & 1;
}

#else
#ifdef NON_MATCHING
// 2/4 words differ
s32 datIsDefense(datUnit *pUnit)
{
    u8 flagsHigh = (u8)(pUnit->flags >> 8);

    return (flagsHigh >> 1) & 1;
}

#else
#ifdef NON_MATCHING
// 2/4 words differ
s32 datIsDefense(datUnit *pUnit)
{
    return (pUnit->flags >> 9) & 1;
}

#else
s32 datIsDefense(datUnit *pUnit)
{
    u8 *bytes;

    bytes = (u8 *)&pUnit->flags;
    return (bytes[1] >> 1) & 1;
}

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 9/20 words differ
char datGetSupportPoint(datUnit *pUnit, u8 type)
{
    u32 raw;
    u32 value;

    if (type <= 19) {
        raw = pUnit->support.point[type >> 1];
        if ((type & 1) != 0) {
            value = raw >> 4;
        } else {
            value = raw & 0xF;
        }
        if (value > 7) {
            return value - 15;
        }
        return value;
    }
    return (pUnit->support.valid >> type) & 1;
}

#else
#ifdef NON_MATCHING
// 16/20 words differ
char datGetSupportPoint(datUnit *pUnit, u8 type)
{
    u32 packed;
    u32 point;
    char result;

    if (type <= 19)
    {
        packed = pUnit->support.point[type >> 1];
        point = packed & 0xF;
        if (type & 1)
        {
            point = packed >> 4;
        }
        if (point <= 7)
        {
            result = point;
        }
        else
        {
            result = point - 15;
        }
        return result;
    }
    return ((u32)pUnit->support.valid >> type) & 1;
}

#else
#ifdef NON_MATCHING
// 16/20 words differ
char datGetSupportPoint(datUnit *pUnit, u8 type)
{
    u32 value;
    u32 shifted;
    u8 index;

    if (type <= 19) {
        index = type >> 1;
        value = pUnit->support.point[index];
        shifted = value >> 4;
        value &= 0xF;
        if (type & 1) {
            value = shifted;
        }
        if (value > 7) {
            return value - 15;
        }
        return value;
    }
    return (pUnit->support.valid >> type) & 1;
}

#else
#ifdef NON_MATCHING
// 11/20 words differ
char datGetSupportPoint(datUnit *pUnit, u8 type)
{
    u8 index = type >> 1;
    u32 packed;
    u32 high;
    u32 point;
    char result;

    if (type <= 19)
    {
        packed = pUnit->support.point[index];
        high = packed >> 4;
        point = packed & 0xF;
        if ((type & 1) != 0)
        {
            point = high;
        }
        if (point <= 7)
        {
            result = point;
        }
        else
        {
            result = point - 15;
        }
        return result;
    }
    return (pUnit->support.valid >> type) & 1;
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
char datGetSupportPoint(datUnit *pUnit, u8 type)
{
    u32 value;
    u8 index;

    if (type <= 19) {
        index = type >> 1;
        value = pUnit->support.point[index];
        if (type & 1) {
            value >>= 4;
        } else {
            value &= 0xF;
        }
        if (value > 7) {
            return value - 15;
        }
        return value;
    }
    return (pUnit->support.valid >> type) & 1;
}

#else
#ifdef NON_MATCHING
// 16/20 words differ
char datGetSupportPoint(datUnit *pUnit, u8 type)
{
    u32 value;

    if (type <= 19)
    {
        value = pUnit->support.point[type >> 1];
        if ((type & 1) != 0)
        {
            value = value >> 4;
        }
        else
        {
            value = value & 0xF;
        }
        if (value > 7)
        {
            return value - 15;
        }
        return value;
    }
    return (pUnit->support.valid >> type) & 1;
}
#else
INCLUDE_ASM(datGetSupportPoint);
#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(datIsEquipItemAddEffect);
INCLUDE_ASM(datUnitGetSkillAttrs);
INCLUDE_ASM(datAddSupportPoint);
#ifdef NON_MATCHING
// 14/20 words differ
void datClearSupport(datUnit *pUnit, u8 type)
{
    u8 mask;
    s32 index;

    if (type <= 19) {
        index = type >> 1;
        if ((type & 1) != 0) {
            mask = 0x0F;
        } else {
            mask = 0xF0;
        }
        pUnit->support.point[index] &= mask;
        pUnit->support.turn[index] &= mask;
    }
    pUnit->support.valid &= ~(1 << type);
}

#else
#ifdef NON_MATCHING
// 14/20 words differ
void datClearSupport(datUnit *pUnit, u8 type)
{
    u8 mask;
    u8 *pPoint;
    u8 *pTurn;

    if (type <= 19)
    {
        pPoint = &pUnit->support.point[type >> 1];
        pTurn = &pUnit->support.turn[type >> 1];
        if (type & 1)
        {
            mask = 0x0F;
        }
        else
        {
            mask = 0xF0;
        }
        *pPoint &= mask;
        *pTurn &= mask;
    }
    pUnit->support.valid &= ~(1 << type);
}

#else
#ifdef NON_MATCHING
// 14/20 words differ
void datClearSupport(datUnit *pUnit, u8 type)
{
    u8 mask;
    u8 index;

    if (type <= 19) {
        index = type >> 1;
        if (type & 1) {
            mask = 0x0F;
        } else {
            mask = 0xF0;
        }
        pUnit->support.point[index] &= mask;
        pUnit->support.turn[index] &= mask;
    }
    pUnit->support.valid &= ~(1 << type);
}

#else
#ifdef NON_MATCHING
// 14/20 words differ
void datClearSupport(datUnit *pUnit, u8 type)
{
    u8 mask;
    u8 index;

    if (type <= 19)
    {
        mask = (type & 1) ? 0x0F : 0xF0;
        index = type >> 1;
        pUnit->support.point[index] &= mask;
        pUnit->support.turn[index] &= mask;
    }
    pUnit->support.valid &= ~(1 << type);
}
#else
INCLUDE_ASM(datClearSupport);
#endif

#endif

#endif

#endif

INCLUDE_ASM(datClearSupportAll);
void datClearSupportAppointment(datUnit *pUnit, u8 type)
{
    pUnit->support.appointment |= 1 << type;
}

void datResetSupportAppointment(datUnit *pUnit)
{
    pUnit->support.appointment = 0;
}

s32 datUnitIsAppointed(datUnit *pUnit, char bitIndex)
{
    return ((u32)pUnit->support.appointment >> bitIndex) & 1;
}

INCLUDE_ASM(datUnitDecrementSupportTurns);
#ifdef NON_MATCHING
// 18/32 words differ
void datUpdateSupport(datUnit *pUnit)
{
    s32 appointment;
    s32 i;
    u8 mask;

    appointment = pUnit->support.appointment;
    if (appointment != 0) {
        for (i = 0; i != 28; i++) {
            if (((1 << i) & appointment) != 0) {
                if ((u8)i <= 19) {
                    if ((i & 1) != 0) {
                        mask = 0x0F;
                    } else {
                        mask = 0xF0;
                    }
                    pUnit->support.point[(u8)i >> 1] &= mask;
                    pUnit->support.turn[(u8)i >> 1] &= mask;
                }
                pUnit->support.valid &= ~(1 << i);
            }
        }
        pUnit->support.appointment = 0;
    }
}

#else
#ifdef NON_MATCHING
// 18/32 words differ
void datUpdateSupport(datUnit *pUnit)
{
    s32 appointment;
    u8 i;

    appointment = pUnit->support.appointment;
    if (appointment)
    {
        for (i = 0; i != 28; i++)
        {
            if ((1 << i) & appointment)
            {
                datClearSupport(pUnit, i);
            }
        }
        pUnit->support.appointment = 0;
    }
}

#else
#ifdef NON_MATCHING
// 18/32 words differ
void datUpdateSupport(datUnit *pUnit)
{
    s32 appointment = pUnit->support.appointment;
    s32 i;

    if (appointment != 0)
    {
        for (i = 0; i != 28; i++)
        {
            if (((1 << i) & appointment) != 0)
            {
                u8 type = i;

                if (type <= 19)
                {
                    u8 mask = (type & 1) != 0 ? 0x0F : 0xF0;

                    pUnit->support.point[type >> 1] &= mask;
                    pUnit->support.turn[type >> 1] &= mask;
                }
                pUnit->support.valid &= ~(1 << type);
            }
        }
        pUnit->support.appointment = 0;
    }
}

#else
#ifdef NON_MATCHING
// 18/32 words differ
void datUpdateSupport(datUnit *pUnit)
{
    s32 appointment = pUnit->support.appointment;
    s32 i;
    u8 mask;

    if (appointment) {
        for (i = 0; i != 28; i++) {
            if ((1 << i) & appointment) {
                if ((u8)i <= 19) {
                    mask = (i & 1) ? 0x0F : 0xF0;
                    pUnit->support.point[(u8)i >> 1] &= mask;
                    pUnit->support.turn[(u8)i >> 1] &= mask;
                }
                pUnit->support.valid &= ~(1 << i);
            }
        }
        pUnit->support.appointment = 0;
    }
}

#else
INCLUDE_ASM(datUpdateSupport);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 25/40 words differ
u32 datGetSupportExpire(datUnit *pUnit)
{
    u32 result;
    s32 i;
    u32 packed;
    u32 turn;

    result = 0;
    for (i = 0; i != 20; i++)
    {
        if (datGetSupportPoint(pUnit, i))
        {
            packed = pUnit->support.turn[(u8)i >> 1];
            turn = packed & 0xF;
            if (i & 1)
            {
                turn = packed >> 4;
            }
            if (turn == 0)
            {
                result |= 1 << i;
            }
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 26/40 words differ
u32 datGetSupportExpire(datUnit *pUnit)
{
    u32 result;
    s32 i;
    u32 value;

    result = 0;
    for (i = 0; i != 20; i++) {
        if ((u8)i > 19) {
            if (((pUnit->support.valid >> i) & 1) == 0) {
                continue;
            }
        } else {
            value = pUnit->support.point[(u8)i >> 1];
            if ((i & 1) != 0) {
                value >>= 4;
            } else {
                value &= 0xF;
            }
            if (value > 7) {
                value = (u8)(value - 15);
            }
            if ((u8)value == 0) {
                continue;
            }
        }
        value = pUnit->support.turn[(u8)i >> 1];
        if ((i & 1) != 0) {
            value >>= 4;
        } else {
            value &= 0xF;
        }
        if (value == 0) {
            result |= 1 << i;
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 25/40 words differ
u32 datGetSupportExpire(datUnit *pUnit)
{
    u32 result = 0;
    s32 i;

    for (i = 0; i != 20; i++)
    {
        u8 type = i;
        u8 index = type >> 1;
        u32 raw;
        u32 value;

        if (type <= 19)
        {
            raw = pUnit->support.point[index];
            value = raw & 0xF;
            if ((type & 1) != 0)
            {
                value = raw >> 4;
            }
            if (value > 7)
            {
                value -= 15;
            }
            if ((u8)value == 0)
            {
                continue;
            }
        }
        else if (((pUnit->support.valid >> type) & 1) == 0)
        {
            continue;
        }
        raw = pUnit->support.turn[index];
        value = raw & 0xF;
        if ((type & 1) != 0)
        {
            value = raw >> 4;
        }
        if (value == 0)
        {
            result |= 1 << type;
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 25/40 words differ
u32 datGetSupportExpire(datUnit *pUnit)
{
    u32 result;
    s32 i;
    u32 value;
    bool active;

    result = 0;
    for (i = 0; i != 20; i++)
    {
        active = datGetSupportPoint(pUnit, i) != 0;
        if (active)
        {
            value = pUnit->support.turn[(u8)i >> 1];
            if (i & 1)
            {
                value = value >> 4;
            }
            else
            {
                value = value & 0xF;
            }
            if (value == 0)
            {
                result |= 1 << i;
            }
        }
    }
    return result;
}
#else
INCLUDE_ASM(datGetSupportExpire);
#endif

#endif

#endif

#endif

INCLUDE_ASM(datUnitHasActiveSupport);
INCLUDE_ASM(datUnitCheckSupportAny);
INCLUDE_ASM(datUnitCheckSupportEffect);
bool datUnitCheckSupportAppoint(datUnit *pUnit, u32 mask)
{
    u8 point;
    u32 value;

    if (mask == 0) {
        return 0;
    }
    if ((mask & 2) != 0) {
        return (pUnit->support.valid >> 20) & 1;
    }
    if ((mask & 1) == 0) {
        return 0;
    }
    point = pUnit->support.point[9];
    value = point >> 4;
    if ((s8)point < 0) {
        return value != 15;
    }
    return value != 0;
}

#ifdef NON_MATCHING
// 64/168 words differ
bool datUnitHasSupportChange(datUnit *pUnit)
{
    s32 valid;
    s32 point0;
    s32 point1;
    s32 low0;
    s32 high0;
    s32 low1;
    s32 high1;

    valid = pUnit->support.valid;
    point0 = (s8)pUnit->support.point[0];
    low0 = point0 & 0xF;
    if ((u32)low0 > 7)
    {
        low0 = (point0 & 0xF) - 15;
    }
    high0 = (u8)point0 >> 4;
    if (point0 < 0)
    {
        high0 -= 15;
    }
    point1 = (s8)pUnit->support.point[1];
    low1 = point1 & 0xF;
    if ((u32)low1 > 7)
    {
        low1 = (point1 & 0xF) - 15;
    }
    high1 = (u8)point1 >> 4;
    if (point1 < 0)
    {
        high1 -= 15;
    }
    return (valid & 0x600000) != 0
        || low0 > 0
        || high0 > 0
        || low1 > 0
        || high1 > 0
        || ((point0 & 8) != 0 && (point0 & 0xF) != 0xF)
        || (point0 < 0 && pUnit->support.point[0] < 0xF0)
        || ((point1 & 8) != 0 && (point1 & 0xF) != 0xF)
        || (valid & 0x100000) != 0
        || (point1 < 0 && pUnit->support.point[1] < 0xF0)
        || (u8)((point0 & 0xF) - 1) < 7;
}

#else
#ifdef NON_MATCHING
// 60/168 words differ
bool datUnitHasSupportChange(datUnit *pUnit)
{
    s32 valid = pUnit->support.valid;
    s32 first;
    s32 second;
    s32 lowA;
    s32 highA;
    s32 lowB;
    s32 highB;

    if ((valid & 0x600000) != 0)
    {
        return true;
    }
    first = (s8)pUnit->support.point[0];
    lowA = first & 0xF;
    if ((u32)lowA > 7)
    {
        lowA -= 15;
    }
    highA = (u8)first >> 4;
    if (first < 0)
    {
        highA -= 15;
    }
    second = (s8)pUnit->support.point[1];
    lowB = second & 0xF;
    if ((u32)lowB > 7)
    {
        lowB -= 15;
    }
    highB = (u8)second >> 4;
    if (second < 0)
    {
        highB -= 15;
    }
    if (lowA > 0 || highA > 0 || lowB > 0 || highB > 0)
    {
        return true;
    }
    if ((first & 8) != 0 && (first & 0xF) != 0xF)
    {
        return true;
    }
    if (first < 0 && (u8)first < 0xF0)
    {
        return true;
    }
    if ((second & 8) != 0 && (second & 0xF) != 0xF)
    {
        return true;
    }
    if ((valid & 0x100000) != 0)
    {
        return true;
    }
    if (second < 0 && (u8)second < 0xF0)
    {
        return true;
    }
    return (u8)((first & 0xF) - 1) < 7;
}

#else
#ifdef NON_MATCHING
// 70/168 words differ
bool datUnitHasSupportChange(datUnit *pUnit)
{
    s32 valid = pUnit->support.valid;
    s32 p0;
    s32 p1;
    s32 low;
    s32 high;

    if (valid & 0x600000) {
        return true;
    }
    p0 = (s8)pUnit->support.point[0];
    low = p0 & 0xF;
    if ((u32)low > 7) {
        low -= 15;
    }
    if (low > 0) {
        return true;
    }
    high = (u8)p0 >> 4;
    if (p0 < 0) {
        high -= 15;
    }
    if (high > 0) {
        return true;
    }
    p1 = (s8)pUnit->support.point[1];
    low = p1 & 0xF;
    if ((u32)low > 7) {
        low -= 15;
    }
    if (low > 0) {
        return true;
    }
    high = (u8)p1 >> 4;
    if (p1 < 0) {
        high -= 15;
    }
    return high > 0
        || ((p0 & 8) != 0 && (p0 & 0xF) != 0xF)
        || (p0 < 0 && (u8)p0 < 0xF0)
        || ((p1 & 8) != 0 && (p1 & 0xF) != 0xF)
        || (valid & 0x100000) != 0
        || (p1 < 0 && (u8)p1 < 0xF0)
        || (u8)((p0 & 0xF) - 1) < 7;
}

#else
#ifdef NON_MATCHING
// 70/168 words differ
bool datUnitHasSupportChange(datUnit *pUnit)
{
    s32 valid;
    s32 point0;
    s32 point1;
    s32 low0;
    s32 high0;
    s32 low1;
    s32 high1;

    valid = pUnit->support.valid;
    if ((valid & 0x600000) != 0)
    {
        return true;
    }
    point0 = (s8)pUnit->support.point[0];
    low0 = point0 & 0xF;
    if ((u32)low0 > 7)
    {
        low0 = (point0 & 0xF) - 15;
    }
    if (low0 > 0)
    {
        return true;
    }
    high0 = (u8)point0 >> 4;
    if (point0 < 0)
    {
        high0 -= 15;
    }
    if (high0 > 0)
    {
        return true;
    }
    point1 = (s8)pUnit->support.point[1];
    low1 = point1 & 0xF;
    if ((u32)low1 > 7)
    {
        low1 = (point1 & 0xF) - 15;
    }
    if (low1 > 0)
    {
        return true;
    }
    high1 = (u8)point1 >> 4;
    if (point1 < 0)
    {
        high1 -= 15;
    }
    if (high1 > 0)
    {
        return true;
    }
    if ((point0 & 8) != 0 && (point0 & 0xF) != 0xF)
    {
        return true;
    }
    if (point0 < 0 && (u8)point0 < 0xF0)
    {
        return true;
    }
    if ((point1 & 8) != 0 && (point1 & 0xF) != 0xF)
    {
        return true;
    }
    if ((valid & 0x100000) != 0)
    {
        return true;
    }
    if (point1 < 0 && (u8)point1 < 0xF0)
    {
        return true;
    }
    return (u8)((point0 & 0xF) - 1) < 7;
}
#else
INCLUDE_ASM(datUnitHasSupportChange);
#endif

#endif

#endif

#endif

INCLUDE_ASM(datUnitCheckSupportMask);
#ifdef NON_MATCHING
// 42/48 words differ
s32 datUnitCheckSupportRank(datUnit *pUnit, u32 mask)
{
    u32 bits;
    u32 count;
    u32 index;
    u32 point;
    u32 rest = mask;

    while (rest != 0)
    {
        bits = rest | (rest << 1);
        bits |= bits << 2;
        bits |= bits << 4;
        bits |= bits << 8;
        bits |= bits << 16;
        count = (bits & 0x55555555) + ((bits >> 1) & 0x55555555);
        count = (count & 0x33333333) + ((count >> 2) & 0x33333333);
        count = (count & 0x07070707) + ((count >> 4) & 0x07070707);
        count = (count & 0x000F000F) + ((count >> 8) & 0x000F000F);
        count = (count & 0x1F) + (count >> 16);
        index = 32 - count;
        if (index == 0)
        {
            point = pUnit->support.point[9];
            if ((s8)point < 0)
            {
                if ((point >> 4) != 15)
                {
                    return 1;
                }
            }
            else if ((point >> 4) != 0)
            {
                return 1;
            }
        }
        else if (index == 1 && (pUnit->support.valid & 0x100000) != 0)
        {
            return 1;
        }
        rest &= ~(1 << index);
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 42/48 words differ
s32 datUnitCheckSupportRank(datUnit *pUnit, u32 mask)
{
    u32 bits;
    u32 count;
    u32 index;
    s8 point;

    while (mask != 0)
    {
        bits = mask | (mask << 1);
        bits |= bits << 2;
        bits |= bits << 4;
        bits |= bits << 8;
        bits |= bits << 16;
        count = (bits & 0x55555555) + ((bits >> 1) & 0x55555555);
        count = (count & 0x33333333) + ((count >> 2) & 0x33333333);
        count = (count & 0x07070707) + ((count >> 4) & 0x07070707);
        count = (count & 0x000F000F) + ((count >> 8) & 0x000F000F);
        count = (count & 0x1F) + (count >> 16);
        index = 32 - count;
        if (index == 0)
        {
            point = pUnit->support.point[9];
            if (point < 0)
            {
                if (((u8)point >> 4) != 15)
                {
                    return 1;
                }
            }
            else if (((u8)point >> 4) != 0)
            {
                return 1;
            }
        }
        else if (index == 1 && (pUnit->support.valid & 0x100000) != 0)
        {
            return 1;
        }
        mask &= ~(1 << index);
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 13/48 words differ
s32 datUnitCheckSupportRank(datUnit *pUnit, u32 mask)
{
    u32 bits;
    u32 count;
    u32 index;
    s8 point;

    for (; mask; mask &= ~(1 << -count)) {
        bits = mask | (mask << 1);
        bits |= bits << 2;
        bits |= bits << 4;
        bits |= bits << 8;
        bits |= bits << 16;
        count = (bits & 0x55555555) + ((bits >> 1) & 0x55555555);
        count = (count & 0x33333333) + ((count >> 2) & 0x33333333);
        count = (count & 0x07070707) + ((count >> 4) & 0x07070707);
        count = (count & 0x000F000F) + ((count >> 8) & 0x000F000F);
        count = (count & 0x1F) + (count >> 16);
        index = 32 - count;
        if (index == 0) {
            point = pUnit->support.point[9];
            if (point < 0) {
                if (((u8)point >> 4) != 15) {
                    return 1;
                }
            } else if (((u8)point >> 4) != 0) {
                return 1;
            }
        } else if (index == 1 && (pUnit->support.valid & 0x100000)) {
            return 1;
        }
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 42/48 words differ
s32 datUnitCheckSupportRank(datUnit *pUnit, u32 mask)
{
    u32 bits;
    u32 rank;
    u8 point;

    while (mask != 0)
    {
        bits = mask | (mask << 1);
        bits |= bits << 2;
        bits |= bits << 4;
        bits |= bits << 8;
        bits |= bits << 16;
        bits = ((bits >> 1) & 0x55555555) + (bits & 0x55555555);
        bits = ((bits >> 2) & 0x33333333) + (bits & 0x33333333);
        bits = ((bits >> 4) & 0x07070707) + (bits & 0x07070707);
        bits = ((bits >> 8) & 0x000F000F) + (bits & 0x000F000F);
        rank = 32 - ((bits & 0x1F) + (bits >> 16));
        if (rank == 0)
        {
            point = pUnit->support.point[9];
            if ((s8)point < 0)
            {
                if ((point >> 4) != 15)
                {
                    return 1;
                }
            }
            else if ((point >> 4) != 0)
            {
                return 1;
            }
        }
        else if (rank == 1 && (pUnit->support.valid & 0x100000) != 0)
        {
            return 1;
        }
        mask &= ~(1 << rank);
    }
    return 0;
}
#else
INCLUDE_ASM(datUnitCheckSupportRank);
#endif

#endif

#endif

#endif

INCLUDE_ASM(datUnitCheckSupportTurn);
#ifdef NON_MATCHING
// 9/56 words differ
bool datUnitCheckSupportTurnTable(datUnit *pUnit, u32 support, u32 flags)
{
    datUnitSupportTurnEntry table[23];
    datUnitSupportTurnEntry single;
    datUnitSupportTurnEntry *pEntry;
    s64 count;

    j_memcpy_got(table, DAT_UNIT_SUPPORT_TURN_INDEX_TABLE, sizeof(table));
    single = (datUnitSupportTurnEntry){ 1, 19, { 0, 0, 0 } };
    if (flags == 1) {
        pEntry = &single;
        count = 1;
    } else {
        pEntry = table;
        count = 23;
    }
    do {
        if ((pEntry->mask & support) && datUnitCheckSupportEffect(pUnit, support, 0)) {
            u64 index = pEntry->index;
            u32 packed = pUnit->support.turn[index >> 1];
            u32 value = (index & 1) ? packed >> 4 : packed & 0xF;
            if (index > 19) {
                if (value < 3) {
                    return true;
                }
            } else if (value != 15) {
                return true;
            }
        }
        pEntry++;
        count--;
    } while (count);
    return false;
}

#else
INCLUDE_ASM(datUnitCheckSupportTurnTable);
#endif

INCLUDE_ASM(datAffectSupport);
INCLUDE_ASM(datUnitApplySupportFlags);
char datIsDown(datUnit *pUnit)
{
    u8 *bytes = (u8 *)&pUnit->status.bad;

    return (bytes[2] >> 4) & 1;
}

void datSetDefense(datUnit *pUnit)
{
    pUnit->flags |= 0x200;
}

void datClearDefense(datUnit *pUnit)
{
    pUnit->flags &= ~0x200;
}

#ifdef NON_MATCHING
// 24/32 words differ
char datIsPossibleEquipItem(datUnit *pUnit, u16 itemID)
{
    char result;
    u16 category;

    result = 0;
    category = datItemGetCategoryFromID(itemID);
    if (category <= 8 && ((1 << category) & 0x187) != 0) {
        if (pUnit->genus == 1) {
            return ((u32)datEquipFuncCall(itemID) >> pUnit->id) & 1;
        }
        result = 0;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 24/32 words differ
char datIsPossibleEquipItem(datUnit *pUnit, u16 itemID)
{
    u16 category;
    char result;

    category = datItemGetCategoryFromID(itemID);
    result = 0;
    if (category <= 8 && ((1 << category) & 0x187))
    {
        if (pUnit->genus == 1)
        {
            return ((u32)datEquipFuncCall(itemID) >> pUnit->id) & 1;
        }
        result = 0;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 24/32 words differ
char datIsPossibleEquipItem(datUnit *pUnit, u16 itemID)
{
    u16 category;
    char result;

    category = datItemGetCategoryFromID(itemID);
    result = 0;
    if (category <= 8 && ((1 << category) & 0x187) != 0) {
        if (pUnit->genus == 1) {
            return ((u32)datEquipFuncCall(itemID) >> pUnit->id) & 1;
        }
        result = 0;
    }
    return result;
}

#else
INCLUDE_ASM(datIsPossibleEquipItem);
#endif

#endif

#endif

void datSetEquipItem(datUnit *pUnit, u16 type, s16 itemID)
{
    pUnit->item.equip[type] = itemID;
}

INCLUDE_ASM(datGetEquipWeaponParam);
#ifdef NON_MATCHING
// 50/88 words differ
s32 datGetEquipGunParam(datUnit *pUnit, char type)
{
    datEncountEnemy *pEnemy;
    u16 itemID;
    s32 result;

    if (pUnit->genus == 2)
    {
        pEnemy = datEnemyGetTable(pUnit->id);
        result = 1;
        switch ((u8)type)
        {
        case 0:
            result = pEnemy->attackPower;
            break;
        case 1:
            result = pEnemy->attackAttrSub;
            break;
        case 2:
            result = datNormalSkillGetTable(0)->critChance;
            break;
        case 3:
            break;
        default:
            result = 0;
            break;
        }
    }
    else
    {
        itemID = pUnit->item.equip[4];
        switch ((u8)type)
        {
        case 0:
            result = itemID;
            if (itemID != 0)
            {
                result = datItemGetAttack(itemID);
            }
            break;
        case 1:
            result = itemID;
            if (itemID != 0)
            {
                result = datItemGetDefense(itemID);
            }
            break;
        case 2:
            result = datNormalSkillGetTable(0)->critChance;
            break;
        case 3:
            if (itemID != 0)
            {
                result = datItemGetBulletMax(itemID);
            }
            else
            {
                result = 1;
            }
            break;
        default:
            result = 0;
            break;
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 49/88 words differ
s32 datGetEquipGunParam(datUnit *pUnit, char type)
{
    datEncountEnemy *pEnemy;
    s32 result;

    if (pUnit->genus == 2)
    {
        pEnemy = datEnemyGetTable(pUnit->id);
        result = 1;
        switch (type)
        {
        case 0:
            result = pEnemy->attackPower;
            break;
        case 1:
            result = pEnemy->attackAttrSub;
            break;
        case 2:
            result = datNormalSkillGetTable(0)->critChance;
            break;
        case 3:
            break;
        default:
            result = 0;
            break;
        }
    }
    else
    {
        result = (u16)pUnit->item.equip[4];
        switch (type)
        {
        case 0:
            if (result != 0)
            {
                result = datItemGetAttack(result);
            }
            break;
        case 1:
            if (result != 0)
            {
                result = datItemGetDefense(result);
            }
            break;
        case 2:
            result = datNormalSkillGetTable(0)->critChance;
            break;
        case 3:
            if (result != 0)
            {
                result = datItemGetBulletMax(result);
            }
            else
            {
                result = 1;
            }
            break;
        default:
            result = 0;
            break;
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 49/88 words differ
s32 datGetEquipGunParam(datUnit *pUnit, char type)
{
    datEncountEnemy *pEnemy;
    s32 result;

    if (pUnit->genus == 2) {
        pEnemy = datEnemyGetTable(pUnit->id);
        result = 1;
        switch ((u8)type) {
        case 0:
            result = pEnemy->attackPower;
            break;
        case 1:
            result = pEnemy->attackAttrSub;
            break;
        case 2:
            result = datNormalSkillGetTable(0)->critChance;
            break;
        case 3:
            break;
        default:
            result = 0;
            break;
        }
    } else {
        result = (u16)pUnit->item.equip[4];
        switch ((u8)type) {
        case 0:
            if (result) {
                result = datItemGetAttack(result);
            }
            break;
        case 1:
            if (result) {
                result = datItemGetDefense(result);
            }
            break;
        case 2:
            result = datNormalSkillGetTable(0)->critChance;
            break;
        case 3:
            if (result) {
                result = datItemGetBulletMax(result);
            } else {
                result = 1;
            }
            break;
        default:
            result = 0;
            break;
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 49/68 words differ
s32 datGetEquipGunParam(datUnit *pUnit, char type)
{
    datEncountEnemy *pEnemy;
    s32 result;
    u16 itemId;

    if (pUnit->genus == 2)
    {
        pEnemy = datEnemyGetTable(pUnit->id);
        result = 1;
        switch (type)
        {
        case 0:
            result = pEnemy->attackPower;
            break;
        case 1:
            result = pEnemy->attackAttrSub;
            break;
        case 2:
            result = datNormalSkillGetTable(0)->critChance;
            break;
        case 3:
            break;
        default:
            result = 0;
            break;
        }
    }
    else
    {
        itemId = pUnit->item.equip[4];
        result = itemId;
        switch (type)
        {
        case 0:
            if (itemId != 0)
            {
                result = datItemGetAttack(itemId);
            }
            break;
        case 1:
            if (itemId != 0)
            {
                result = datItemGetDefense(itemId);
            }
            break;
        case 2:
            result = datNormalSkillGetTable(0)->critChance;
            break;
        case 3:
            if (itemId != 0)
            {
                result = datItemGetBulletMax(itemId);
            }
            else
            {
                result = 1;
            }
            break;
        default:
            result = 0;
            break;
        }
    }
    return result;
}
#else
INCLUDE_ASM(datGetEquipGunParam);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 28/60 words differ
s32 datGetEquipArmorParam(datUnit *pUnit, u8 type)
{
    u16 equip;

    if (pUnit->genus == 2) {
        if (type >= 2) {
            return 0;
        }
        return 10;
    }
    equip = pUnit->item.equip[1];
    if (type == 1) {
        if (equip == 0) {
            return equip;
        }
        return datItemCallParamFuncA(equip);
    }
    if (type != 0) {
        return 0;
    }
    if (equip == 0) {
        return equip;
    }
    return datItemCallParamFuncB(equip);
}

#else
#ifdef NON_MATCHING
// 12/20 words differ
s32 datGetEquipArmorParam(datUnit *pUnit, u8 type)
{
    u16 itemID;

    if (pUnit->genus == 2)
    {
        if (type < 2)
        {
            return 10;
        }
        return 0;
    }
    itemID = pUnit->item.equip[1];
    if (type == 1)
    {
        if (itemID)
        {
            return datItemCallParamFuncA(itemID);
        }
    }
    else if (type == 0)
    {
        if (itemID)
        {
            return datItemCallParamFuncB(itemID);
        }
    }
    else
    {
        return 0;
    }
    return itemID;
}

#else
#ifdef NON_MATCHING
// 8/20 words differ
s32 datGetEquipArmorParam(datUnit *pUnit, u8 type)
{
    u32 itemId;

    if (pUnit->genus == 2) {
        if (type >= 2) {
            goto none;
        }
        return 10;
    }
    itemId = pUnit->item.equip[1];
    if (type == 1) {
        if (itemId != 0) {
            return datItemCallParamFuncA(itemId);
        }
        return itemId;
    }
    if (type != 0) {
        goto none;
    }
    if (itemId != 0) {
        return datItemCallParamFuncB(itemId);
    }
    return itemId;
none:
    return 0;
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
s32 datGetEquipArmorParam(datUnit *pUnit, u8 type)
{
    s32 result;

    if (pUnit->genus == 2)
    {
        result = 0;
        if (type < 2)
        {
            result = 10;
        }
        return result;
    }
    result = (u16)pUnit->item.equip[1];
    switch (type)
    {
    case 0:
        if (result != 0)
        {
            return datItemCallParamFuncB(result);
        }
        break;
    case 1:
        if (result != 0)
        {
            return datItemCallParamFuncA(result);
        }
        break;
    default:
        return 0;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 12/20 words differ
s32 datGetEquipArmorParam(datUnit *pUnit, u8 type)
{
    u16 itemId;

    if (pUnit->genus == 2) {
        switch (type) {
        case 0:
        case 1:
            return 10;
        default:
            return 0;
        }
    }
    itemId = pUnit->item.equip[1];
    switch (type) {
    case 0:
        if (itemId) {
            return datItemCallParamFuncB(itemId);
        }
        break;
    case 1:
        if (itemId) {
            return datItemCallParamFuncA(itemId);
        }
        break;
    default:
        return 0;
    }
    return itemId;
}

#else
#ifdef NON_MATCHING
// 9/20 words differ
s32 datGetEquipArmorParam(datUnit *pUnit, u8 type)
{
    u16 itemId;
    s32 result;

    result = 0;
    if (pUnit->genus == 2)
    {
        if (type < 2)
        {
            result = 10;
        }
        return result;
    }
    itemId = pUnit->item.equip[1];
    result = itemId;
    switch (type)
    {
    case 0:
        if (itemId != 0)
        {
            result = datItemCallParamFuncB(itemId);
        }
        break;
    case 1:
        if (itemId != 0)
        {
            result = datItemCallParamFuncA(itemId);
        }
        break;
    default:
        result = 0;
        break;
    }
    return result;
}
#else
INCLUDE_ASM(datGetEquipArmorParam);
#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 14/40 words differ
s32 datUnitIsEquipSkill(datUnit *pUnit, u16 slot, s32 skillID)
{
    s32 result;
    u16 itemID;

    if (pUnit->genus == 2)
    {
        result = 0;
    }
    else
    {
        itemID = pUnit->item.equip[slot];
        result = 1;
        if (skillID != (u16)datUnitCallSkillFunc(itemID, 0)
            && skillID != (u16)datUnitCallSkillFunc(itemID, 1))
        {
            result = skillID == (u16)datUnitCallSkillFunc(itemID, 2);
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 14/40 words differ
s32 datUnitIsEquipSkill(datUnit *pUnit, u16 slot, s32 skillID)
{
    s32 result = 0;
    u16 itemID;

    if (pUnit->genus != 2)
    {
        itemID = pUnit->item.equip[slot];
        result = 1;
        if (skillID != (u16)datUnitCallSkillFunc(itemID, 0) && skillID != (u16)datUnitCallSkillFunc(itemID, 1))
        {
            return skillID == (u16)datUnitCallSkillFunc(itemID, 2);
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 14/40 words differ
s32 datUnitIsEquipSkill(datUnit *pUnit, u16 slot, s32 skillId)
{
    u16 itemId;

    if (pUnit->genus == 2) {
        return 0;
    }
    itemId = pUnit->item.equip[slot];
    if (skillId == (u16)datUnitCallSkillFunc(itemId, 0) || skillId == (u16)datUnitCallSkillFunc(itemId, 1)) {
        return 1;
    }
    return skillId == (u16)datUnitCallSkillFunc(itemId, 2);
}

#else
#ifdef NON_MATCHING
// 14/40 words differ
s32 datUnitIsEquipSkill(datUnit *pUnit, u16 slot, s32 skillId)
{
    u16 itemId;

    if (pUnit->genus == 2)
    {
        return 0;
    }
    itemId = pUnit->item.equip[slot];
    if (skillId == (u16)datUnitCallSkillFunc(itemId, 0) || skillId == (u16)datUnitCallSkillFunc(itemId, 1))
    {
        return 1;
    }
    return skillId == (u16)datUnitCallSkillFunc(itemId, 2);
}
#else
INCLUDE_ASM(datUnitIsEquipSkill);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 19/48 words differ
s32 datIsEquipItemAddEffectArea(datUnit *pUnit, u16 slot, u32 low, u32 high)
{
    s32 result;
    u16 itemID;
    u32 value;

    if (pUnit->genus == 2)
    {
        return 0;
    }
    itemID = pUnit->item.equip[slot];
    value = (u16)datUnitCallSkillFunc(itemID, 0);
    result = 1;
    if (value >= low && value <= high)
    {
        return result;
    }
    value = (u16)datUnitCallSkillFunc(itemID, 1);
    if (value >= low && value <= high)
    {
        return result;
    }
    value = (u16)datUnitCallSkillFunc(itemID, 2);
    return value >= low && value <= high;
}

#else
#ifdef NON_MATCHING
// 19/48 words differ
s32 datIsEquipItemAddEffectArea(datUnit *pUnit, u16 slot, u32 minId, u32 maxId)
{
    u16 itemId;
    u32 value;
    s32 found;

    if (pUnit->genus == 2) {
        return 0;
    }
    itemId = pUnit->item.equip[slot];
    value = (u16)datUnitCallSkillFunc(itemId, 0);
    found = 1;
    if (value >= minId && value <= maxId) {
        return found;
    }
    value = (u16)datUnitCallSkillFunc(itemId, 1);
    if (value >= minId && value <= maxId) {
        return found;
    }
    value = (u16)datUnitCallSkillFunc(itemId, 2);
    return value >= minId && value <= maxId;
}

#else
#ifdef NON_MATCHING
// 19/48 words differ
s32 datIsEquipItemAddEffectArea(datUnit *pUnit, u16 slot, u32 minId, u32 maxId)
{
    u16 itemId;
    u32 first;
    u32 second;
    u32 third;
    s32 hit;

    if (pUnit->genus == 2)
    {
        return 0;
    }
    itemId = pUnit->item.equip[slot];
    first = (u16)datUnitCallSkillFunc(itemId, 0);
    hit = 1;
    if (first >= minId && first <= maxId)
    {
        return hit;
    }
    second = (u16)datUnitCallSkillFunc(itemId, 1);
    if (second >= minId && second <= maxId)
    {
        return hit;
    }
    third = (u16)datUnitCallSkillFunc(itemId, 2);
    return third >= minId && third <= maxId;
}
#else
INCLUDE_ASM(datIsEquipItemAddEffectArea);
#endif

#endif

#endif

INCLUDE_ASM(datFullRecovery);
#ifdef NON_MATCHING
// 22/32 words differ
void datUnitResetSupport(datUnit *pUnit)
{
    s32 valid = pUnit->support.valid;
    u8 i;

    for (i = 0; i != 28; i++)
    {
        if (i <= 19)
        {
            u8 mask = (i & 1) ? 0xF : 0xF0;

            pUnit->support.point[i >> 1] &= mask;
            pUnit->support.turn[i >> 1] &= mask;
        }
        valid &= ~(1 << i);
    }
    pUnit->support.valid = valid;
    pUnit->status.bad = (pUnit->status.bad & 0x400000) | 0x80000;
    pUnit->status.hp = 0;
}

#else
#ifdef NON_MATCHING
// 22/32 words differ
void datUnitResetSupport(datUnit *pUnit)
{
    s32 valid;
    s32 i;
    u8 mask;

    valid = pUnit->support.valid;
    for (i = 0; i != 28; i++) {
        if ((i & 0xFF) <= 19) {
            if ((i & 1) != 0) {
                mask = 0x0F;
            } else {
                mask = 0xF0;
            }
            pUnit->support.point[(i & 0xFF) >> 1] &= mask;
            pUnit->support.turn[(i & 0xFF) >> 1] &= mask;
        }
        valid &= ~(1 << i);
    }
    pUnit->support.valid = valid;
    pUnit->status.bad = (pUnit->status.bad & 0x400000) | 0x80000;
    pUnit->status.hp = 0;
}

#else
#ifdef NON_MATCHING
// 22/32 words differ
void datUnitResetSupport(datUnit *pUnit)
{
    s32 valid;
    u8 i;

    valid = pUnit->support.valid;
    for (i = 0; i != 28; i++)
    {
        datClearSupport(pUnit, i);
        valid &= ~(1 << i);
    }
    pUnit->support.valid = valid;
    pUnit->status.bad = (pUnit->status.bad & 0x400000) | 0x80000;
    pUnit->status.hp = 0;
}

#else
#ifdef NON_MATCHING
// 22/32 words differ
void datUnitResetSupport(datUnit *pUnit)
{
    s32 valid = pUnit->support.valid;
    u8 type;

    for (type = 0; type != 28; type++)
    {
        if (type <= 19)
        {
            u8 mask = (type & 1) != 0 ? 0x0F : 0xF0;

            pUnit->support.point[type >> 1] &= mask;
            pUnit->support.turn[type >> 1] &= mask;
        }
        valid &= ~(1 << type);
    }
    pUnit->support.valid = valid;
    pUnit->status.bad = (pUnit->status.bad & 0x400000) | 0x80000;
    pUnit->status.hp = 0;
}

#else
#ifdef NON_MATCHING
// 22/32 words differ
void datUnitResetSupport(datUnit *pUnit)
{
    s32 valid = pUnit->support.valid;
    s32 i;
    u8 mask;
    u8 type;
    u8 index;

    for (i = 0; i != 28; i++) {
        type = i;
        if (type <= 19) {
            index = type >> 1;
            mask = (type & 1) ? 0x0F : 0xF0;
            pUnit->support.point[index] &= mask;
            pUnit->support.turn[index] &= mask;
        }
        valid &= ~(1 << i);
    }
    pUnit->support.valid = valid;
    pUnit->status.bad = (pUnit->status.bad & 0x400000) | 0x80000;
    pUnit->status.hp = 0;
}

#else
#ifdef NON_MATCHING
// 22/32 words differ
void datUnitResetSupport(datUnit *pUnit)
{
    s32 valid;
    s32 i;
    u8 type;
    u8 mask;
    u8 index;

    valid = pUnit->support.valid;
    for (i = 0; i != 28; i++)
    {
        type = i;
        if (type <= 19)
        {
            mask = (type & 1) ? 0x0F : 0xF0;
            index = type >> 1;
            pUnit->support.point[index] &= mask;
            pUnit->support.turn[index] &= mask;
        }
        valid &= ~(1 << i);
    }
    pUnit->support.valid = valid;
    pUnit->status.bad = (pUnit->status.bad & 0x400000) | 0x80000;
    pUnit->status.hp = 0;
}
#else
INCLUDE_ASM(datUnitResetSupport);
#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(datRevive);
char datIsEnableMove(datUnit *pUnit, u32 type)
{
    if (pUnit->genus == 3)
    {
        return 0;
    }
    if (pUnit->genus == 2)
    {
        return datEnemyIsEnableMove(pUnit->id, type);
    }
    return datPlayerIsEnableMove(pUnit->id, type);
}

s32 datGetDropExp(datUnit *pUnit)
{
    if (pUnit->genus == 2)
    {
        return datEnemyGetTable(pUnit->id)->exp;
    }
    return 0;
}

s32 datGetDropMoney(datUnit *pUnit)
{
    if (pUnit->genus == 2)
    {
        return datEnemyGetTable(pUnit->id)->money;
    }
    return 0;
}

INCLUDE_ASM(datGetDropItem);
void datSetObservation(datUnit *pUnit, u16 value)
{
    if (value >= 100)
    {
        value = 100;
    }
    pUnit->observation = value;
}

void datSetVoltage(datUnit *pUnit, s16 value)
{
    pUnit->voltage = 0;
}

void datSetOperation(datUnit *pUnit, u16 op)
{
    pUnit->operation = op;
}

u16 datGetOperation(datUnit *pUnit)
{
    return pUnit->operation;
}

u16 datGetBulletCount(datUnit *pUnit)
{
    s32 count;

    if (pUnit->genus == 2) {
        return 1;
    }
    count = datItemGetBulletMax((u16)pUnit->item.equip[4]);
    count += datGetEquipItemAddEffectCount(pUnit, 0xA0);
    count += 2 * datGetEquipItemAddEffectCount(pUnit, 0xA1);
    count += 3 * datGetEquipItemAddEffectCount(pUnit, 0xA2);
    return count;
}


INCLUDE_ASM(datUnitAddBullet);
INCLUDE_ASM(datUnitConsumeMessage);
u16 datGetObservation(datUnit *pUnit)
{
    return pUnit->message;
}

INCLUDE_ASM(datUnitFillBullet);
bool datUnitIsPersonaId7(datUnit *pUnit)
{
    if (pUnit->genus == 2)
    {
        return false;
    }
    return pUnit->id == 7;
}

bool datUnitIsPersonaId4(datUnit *pUnit)
{
    if (pUnit->genus == 2)
    {
        return false;
    }
    return pUnit->id == 4;
}

bool datUnitIsTargetable(datUnit *pUnit)
{
    s32 id;

    id = pUnit->id;
    if (pUnit->genus == 2) {
        if ((id & ~1) == 0xF4) {
            return false;
        }
    } else if (id == 3) {
        return false;
    }
    return true;
}

INCLUDE_ASM(datUnitCreate);
void datUnitRelease(datUnit *pUnit)
{
    if (!gfdAtomicDecrement(&pUnit->ref.count))
    {
        gfdMemFree(pUnit);
    }
}

u32 datUnitAddRef(datUnit * pCamera)
{
    return gfdAtomicIncrement(&pCamera->ref.count);
}

datUnit *datUnitClone(datUnit *pSrc)
{
    datUnit *pClone;

    pClone = (datUnit *)gfdMemAllocCore(sizeof(datUnit));
    gfdDevMemCopy(pClone, pSrc, sizeof(datUnit));
    gfdDevMemSetZero(&pClone->ref, sizeof(pClone->ref));
    gfdAtomicIncrement(&pClone->ref.count);
    return pClone;
}

s32 datUnitIsBoss(datUnit *pUnit)
{
    u8 *bytes;

    if (pUnit->genus == 2)
    {
        bytes = (u8 *)&datEnemyGetTable(pUnit->id)->flags;
        return (bytes[1] >> 6) & 1;
    }
    return 0;
}

INCLUDE_ASM(datUnitGetFusionResult);
