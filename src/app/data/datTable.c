#include "include_asm.h"
#include "app/data/datTable.h"
#include "app/battle/btlAction_types.h"

INCLUDE_ASM(gameSaveTableSwap);
INCLUDE_ASM(gameSaveTableRead);
INCLUDE_ASM(gameSaveTableHeadWrite);
INCLUDE_ASM(gameSaveTableHeadRead);
INCLUDE_ASM(gameSaveSlotWrite);
INCLUDE_ASM(gameSaveSlotArraySwap);
INCLUDE_ASM(gameSaveSlotRead);
INCLUDE_ASM(gameFlagCheckA);
INCLUDE_ASM(gameFlagCheckB);
INCLUDE_ASM(gameSaveAppDataWrite);
INCLUDE_ASM(gameSaveAppDataRead);
INCLUDE_ASM(gameSaveGameDataWrite);
INCLUDE_ASM(gameSaveGameDataRead);
INCLUDE_ASM(gameSaveAppWorkWrite);
INCLUDE_ASM(gameSaveChunkLoadAppData);
INCLUDE_ASM(awardAddProgressDummy);
u16 *datTableByteSwapU16Row(datTableU16Row *a0)
{
    a0->cellA = __builtin_bswap16(a0->cellA);
    a0->cellB = __builtin_bswap16(a0->cellB);
    a0->cellC = __builtin_bswap16(a0->cellC);
    a0->cellD = __builtin_bswap16(a0->cellD);
    a0->cellE = __builtin_bswap16(a0->cellE);
    a0->cellF = __builtin_bswap16(a0->cellF);
    a0->cellG = __builtin_bswap16(a0->cellG);
    a0->cellH = __builtin_bswap16(a0->cellH);
    a0->cellI = __builtin_bswap16(a0->cellI);
    a0->cellJ = __builtin_bswap16(a0->cellJ);
    a0->cellK = __builtin_bswap16(a0->cellK);
    a0->cellL = __builtin_bswap16(a0->cellL);
    a0->cellM = __builtin_bswap16(a0->cellM);
    a0->cellN = __builtin_bswap16(a0->cellN);
    a0->cellO = __builtin_bswap16(a0->cellO);
    a0->cellP = __builtin_bswap16(a0->cellP);
    a0->cellQ = __builtin_bswap16(a0->cellQ);
    a0->cellR = __builtin_bswap16(a0->cellR);
    a0->cellS = __builtin_bswap16(a0->cellS);
    a0->cellT = __builtin_bswap16(a0->cellT);
    a0->cellU = __builtin_bswap16(a0->cellU);
    a0->cellV = __builtin_bswap16(a0->cellV);
    a0->cellW = __builtin_bswap16(a0->cellW);
    a0->cellX = __builtin_bswap16(a0->cellX);
    a0->cellY = __builtin_bswap16(a0->cellY);
    a0->cellZ = __builtin_bswap16(a0->cellZ);
    a0->cellAa = __builtin_bswap16(a0->cellAa);
    a0->cellAb = __builtin_bswap16(a0->cellAb);
    a0->cellAc = __builtin_bswap16(a0->cellAc);
    a0->cellAd = __builtin_bswap16(a0->cellAd);
    a0->cellAe = __builtin_bswap16(a0->cellAe);
    a0->cellAf = __builtin_bswap16(a0->cellAf);
    a0->cellAg = __builtin_bswap16(a0->cellAg);
    a0->cellAh = __builtin_bswap16(a0->cellAh);
    a0->cellAi = __builtin_bswap16(a0->cellAi);
    a0->cellAj = __builtin_bswap16(a0->cellAj);
    a0->cellAk = __builtin_bswap16(a0->cellAk);
    a0->cellAl = __builtin_bswap16(a0->cellAl);
    a0->cellAm = __builtin_bswap16(a0->cellAm);
    a0->cellAn = __builtin_bswap16(a0->cellAn);
    a0->cellAo = __builtin_bswap16(a0->cellAo);
    a0->cellAp = __builtin_bswap16(a0->cellAp);
    a0->cellAq = __builtin_bswap16(a0->cellAq);
    a0->cellAr = __builtin_bswap16(a0->cellAr);
    a0->cellAs = __builtin_bswap16(a0->cellAs);
    a0->cellAt = __builtin_bswap16(a0->cellAt);
    a0->cellAu = __builtin_bswap16(a0->cellAu);
    a0->cellAv = __builtin_bswap16(a0->cellAv);
    a0->cellAw = __builtin_bswap16(a0->cellAw);
    a0->cellAx = __builtin_bswap16(a0->cellAx);
    return (u16 *)&a0->cellA;
}

INCLUDE_ASM(datTableCompareIdFirst);
INCLUDE_ASM(datTableCompareIdSecond);
INCLUDE_ASM(datTableGetEntryValue);
INCLUDE_ASM(datPlayerLookupMaxHp);
INCLUDE_ASM(datPlayerLookupMaxSp);
datPlayerVisualTable *datPlayerGetVisualTable(u32 a0)
{
    return &tblPlayerVisual[a0];
}

datPlayerCameraTable *datPlayerGetCameraTable(u32 a0)
{
    return &tblPlayerCamera[a0];
}

INCLUDE_ASM(datTableGetRecord);
INCLUDE_ASM(datTableGetSlot);
INCLUDE_ASM(datTableGetCode);
datSkillTable *datSkillGetTable(u16 a0)
{
    return &tblSkill[a0];
}

datNormalSkillTable *datNormalSkillGetTable(u16 a0)
{
    return &tblSkillNormal[a0];
}

datTechnicalTable *datSkillGetTechnicalTable(void)
{
    return tblSkillTechnical;
}

#ifdef NON_MATCHING
// 1/6 words differ
u16 datTableGetLoadedCount(void)
{
    u16 count = 0;

    if (datTableLoaded != 0) {
        count = 17;
    }
    return count;
}
#else
INCLUDE_ASM(datTableGetLoadedCount);
#endif

datPersonaTraitTable *datTableGetPersonaTrait(u16 a0)
{
    return &tblSkillTrait[a0];
}

INCLUDE_ASM(datTableFindByUnit);
INCLUDE_ASM(datTableFindByPersona);
INCLUDE_ASM(datTableGetSkillName);
datPersonaTable *datPersonaGetTable(u16 id)
{
    return &tblPersona[id];
}

datPersonaGrowthTable *datPersonaGetGrowthTable(u16 a0)
{
    return &tblPersonaGrowth[a0];
}

INCLUDE_ASM(datPersonaGetAllyGrowthTable);
INCLUDE_ASM(datPersonaGetAllyExpTable);
INCLUDE_ASM(datPersonaGetAffinityTable);
datPersonaModel *datPersonaGetVisualTable(u16 a0)
{
    return &tblPersonaVisual[a0];
}

datPersonaCamera *datPersonaGetCameraTable(u32 a0)
{
    return &tblPersonaCamera[a0];
}

datEncountEnemy *datEnemyGetTable(u16 a0)
{
    return &tblEnemy[a0];
}

INCLUDE_ASM(datTableGetPersonaIndex);
INCLUDE_ASM(datTableGetModelIndex);
INCLUDE_ASM(datTableGetModelVariant);
INCLUDE_ASM(datEnemyGetAffinityTable);
INCLUDE_ASM(datEnemyGetVisualTable);
datEnemyCameraTable *datEnemyGetCameraTable(u32 a0)
{
    return &tblEnemyCamera[a0];
}

datTalkTable *datEnemyGetTalkTable(u16 a0)
{
    return &tblEnemyTalk[a0];
}

INCLUDE_ASM(datTableGetEntries);
#ifdef NON_MATCHING
// 1/6 words differ
u32 datTableGetEntryCount(void)
{
    return datTableIsLoaded ? 90 : 0;
}
#else
INCLUDE_ASM(datTableGetEntryCount);
#endif

datItemTable *datItemGetWeaponTable(u16 a0)
{
    return &tblItemWeapon[a0];
}

INCLUDE_ASM(datTableGetTitleKey);
datEquipItem *datItemGetArmorTable(u16 a0)
{
    return &tblItemArmor[a0];
}

INCLUDE_ASM(datItemGetArmorTableCount);
datItemAccessoryTable *datItemGetAccessoryTable(u16 a0)
{
    return &tblItemAccessory[a0];
}

INCLUDE_ASM(datItemGetAccessoryTableCount);
datItemConsumableTable *datItemGetConsumableTable(u16 a0)
{
    return &tblItemConsumable[a0];
}

INCLUDE_ASM(datItemGetConsumableTableCount);
datItemEventTable *datItemGetEventTable(u16 a0)
{
    return &tblItemEvent[a0];
}

INCLUDE_ASM(datItemGetEventTableCount);
datItemMaterialTable * datItemGetMaterialTable(u16 a0)
{
    return &tblItemMaterial[a0];
}

INCLUDE_ASM(datItemGetMaterialTableCount);
datItemCostumeTable *datItemGetCostumeTable(u16 a0)
{
    return &tblItemCostume[a0];
}

INCLUDE_ASM(datItemGetCostumeTableCount);
datItemSkillcardTable * datItemGetSkillcardTable(u16 a0)
{
    return &tblItemSkillcard[a0];
}

INCLUDE_ASM(datItemGetSkillcardTableCount);
datGunTable * datItemGetGunTable(u16 a0)
{
    return &tblItemGun[a0];
}

INCLUDE_ASM(datTableGetTitleCount);
INCLUDE_ASM(datTableGetItemRecord);
INCLUDE_ASM(datTableGetFieldCount);
INCLUDE_ASM(datTableGetTalkInfo);
INCLUDE_ASM(datTableGetTalkInfoCount);
INCLUDE_ASM(datTableFindGroup);
INCLUDE_ASM(datTableGetFlagEntry);
INCLUDE_ASM(datTableFindFlagGroup);
INCLUDE_ASM(datTableFind);
INCLUDE_ASM(datTableGetRate);
INCLUDE_ASM(datTableGetScale);
INCLUDE_ASM(datTableGetCalcFloat);
INCLUDE_ASM(datTableGetSupport);
INCLUDE_ASM(datTableGetLevelExp);
INCLUDE_ASM(datEncountGetTable);
datEncountForcedPartyTable *datEncountGetForcedPartyTable(u16 a0)
{
    return &tblEncountForcedParty[a0];
}

INCLUDE_ASM(datTableCheckSlot);
datChallenge *datEncountGetChallengeTable(u32 a0)
{
    return &tblEncountChallenge[a0];
}

INCLUDE_ASM(datRaceGetName);
INCLUDE_ASM(datSkillGetName);
INCLUDE_ASM(datTableGetSkillInfo);
INCLUDE_ASM(datTableGetEnemyName);
INCLUDE_ASM(datPersonaGetName);
INCLUDE_ASM(datTableGetFieldText);
INCLUDE_ASM(datTableGetFieldLabel);
INCLUDE_ASM(datNameGetTextG);
INCLUDE_ASM(datNameGetTextI);
INCLUDE_ASM(datNameGetTextJ);
INCLUDE_ASM(datNameGetTextK);
INCLUDE_ASM(datNameGetTextN);
INCLUDE_ASM(datNameGetTextO);
INCLUDE_ASM(datGetTableString);
datEnemyAi *datEnemyAIXlsGetTable(u16 a0)
{
    return &datEnemyAIEls[a0];
}

#ifdef NON_MATCHING
// 5/7 words differ
datAIXls_Sub_t *datEnemyAIXlsSubGetTable(u16 a0)
{
    return tblAIXlsSub + (a0 - 1);
}
#else
INCLUDE_ASM(datEnemyAIXlsSubGetTable);
#endif

INCLUDE_ASM(datTableFileLoadCreateTask);
INCLUDE_ASM(datTableFileLoadUpdate);
INCLUDE_ASM(datFreeWorkData);
INCLUDE_ASM(datUnitFreeTables);
INCLUDE_ASM(datSkillTableLoad);
INCLUDE_ASM(datUnitTableLoad);
INCLUDE_ASM(datEncountTableLoad);
INCLUDE_ASM(datAICalcTableLoad);
INCLUDE_ASM(datPersonaTableLoad);
INCLUDE_ASM(datPlayerTableLoad);
INCLUDE_ASM(datElsAITableLoad);
INCLUDE_ASM(datItemTableLoad);
INCLUDE_ASM(datVisualTableLoad);
INCLUDE_ASM(datExistTableLoad);
INCLUDE_ASM(datNameTableLoad);
INCLUDE_ASM(datNameTableLoadPair);
