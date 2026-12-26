#include "include_asm.h"
#include "app/data/datPersonaPlayer.h"
#include "app/data/datGlobal.h"
#include "app/data/datUnit.h"
#include "app/data/datTable.h"
#include "app/data/datPersona.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

void datPersonaSetPlayerLevel(u16 unitNo, u32 level)
{
    if (unitNo == 1) {
        datGetPlayerUnit(1)->status.level = level;
    }
}

#ifdef NON_MATCHING
// 2/12 words differ
s64 datPersonaGetPlayerExp(u16 unitNo)
{
    if (unitNo == 1) {
        return datGetPlayerUnit(1)->status.exp;
    }
    return 0;
}

#else
INCLUDE_ASM(datPersonaGetPlayerExp);
#endif

#ifdef NON_MATCHING
// 1/13 words differ
void datPersonaSetPlayerExp(u16 unitNo, s64 exp)
{
    if (unitNo == 1) {
        datGetPlayerUnit(1)->status.exp = exp;
    }
}

#else
#ifdef NON_MATCHING
// 1/16 words differ
void datPersonaSetPlayerExp(u16 unitNo, s64 exp)
{
    if (unitNo == 1) {
        datGetPlayerUnit(1)->status.exp = exp;
    }
}
#else
INCLUDE_ASM(datPersonaSetPlayerExp);
#endif

#endif

INCLUDE_ASM(datPartyGetTrait);
s32 datPersonaTraitGetEffectRate(datPersonaTraitTable *pPersonaTraitTable)
{
    s32 effectRate;
    s32 scale = 0;
    datTableFindResult *result;

    if (pPersonaTraitTable == NULL) {
        return 0;
    }
    effectRate = pPersonaTraitTable->effectRate;
    if (datPersonaCheckSkillFlag() & 1) {
        result = datTableFindByUnit(datGetPlayerUnit(1), 64);
        if (result != NULL) {
            scale = (s32)result->scale;
        }
    }
    return scale + effectRate;
}

void datGlobalClearQuestWork(void)
{
    cmpQuestWork *work = datGlobalGetQuestWork();
    gfdDevMemSetZero(work, 0x324);
}

void cmpMissionUpdateEveryDay()
{
}
