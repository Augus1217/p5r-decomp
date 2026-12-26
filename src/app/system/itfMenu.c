#include "include_asm.h"
#include "lib/nn/gfx/detail.h"
#include "app/system/itfMenu.h"
#include "app/shared/shdPersona.h"

s64 itfMenuInitTask(u32 *pFlags, void *pSlotTable, u32 flags)
{
    *pFlags = 0;
    itfMenuInitWorkBuild((itfMenuInitWork *)pFlags, (itfMenuInitSlotTable *)pSlotTable, flags);
    return itfMenuInitSlotFlagsBuild(pFlags, (itfMenuInitSlotTable *)pSlotTable, flags);
}

INCLUDE_ASM(itfMenuInitWorkBuild);
INCLUDE_ASM(itfMenuInitSlotFlagsBuild);
INCLUDE_ASM(itfMenuPageUpdate);
INCLUDE_ASM(itfMenuGaugeCollectSlots);
INCLUDE_ASM(itfGaugeLevelsBuild);
INCLUDE_ASM(itfGaugeLevelsBuildBase);
INCLUDE_ASM(itfGaugeLevelsBuildLong);
INCLUDE_ASM(itfGaugeGetActiveLevel);
INCLUDE_ASM(itfGaugeLevelsBuildFull);
INCLUDE_ASM(itfMenuGaugeInfer);
INCLUDE_ASM(itfMenuGaugeFindSlots);
INCLUDE_ASM(itfRoyalCardLevelCopy);
#ifdef NON_MATCHING
// 53/53 words differ
void itfWeightTableAdd(itfWeightSum *pDst, itfWeightSum *pSum, itfWeightAddend *pAddend)
{
    pDst->partA = pSum->partA + pAddend->partA;
    pDst->partB = pSum->partB + pAddend->addAa;
    pDst->partC = pSum->partC + pAddend->addAb;
    pDst->partD = pSum->partD + pAddend->addAc;
    pDst->partE = pSum->partE + pAddend->addAd;
    pDst->partF = pSum->partF + pAddend->addAe;
    pDst->partG = pSum->partG + pAddend->addAf;
    pDst->partH = pSum->partH + pAddend->addAg;
    pDst->partI = pSum->partI + pAddend->addAh;
    pDst->partJ = pSum->partJ + pAddend->addAi;
    pDst->partK = pSum->partK + pAddend->addAj;
    pDst->partL = pSum->partL + pAddend->addAk;
    pDst->partM = pSum->partM + pAddend->addAl;
    pDst->partN = pSum->partN + pAddend->addAm;
    pDst->partO = pSum->partO + pAddend->addAn;
    pDst->partP = pSum->partP + pAddend->addAo;
    pDst->partQ = pSum->partQ + pAddend->addAp;
    pDst->partR = pSum->partR + pAddend->addAq;
    pDst->partS = pSum->partS + pAddend->addAr;
    pDst->partT = pSum->partT + pAddend->addAs;
    pDst->partU = pSum->partU + pAddend->addAt;
    pDst->partV = pSum->partV + pAddend->addAu;
    pDst->partW = pSum->partW + pAddend->addAv;
    pDst->partX = pSum->partX + pAddend->addAw;
    pDst->partY = pSum->partY + pAddend->addAx;
    pDst->partZ = pSum->partZ + pAddend->addAy;
    pDst->partAA = pSum->partAA + pAddend->addAz;
    pDst->partAB = pSum->partAB + pAddend->addBa;
    pDst->partAC = pSum->partAC + pAddend->addBb;
    pDst->partAD = pSum->partAD + pAddend->addBc;
    pDst->partAE = pSum->partAE + pAddend->addBd;
    pDst->partAF = pSum->partAF + pAddend->addBe;
    pDst->partAG = pSum->partAG + pAddend->addBf;
    pDst->partAH = pSum->partAH + pAddend->addBg;
    pDst->partAI = pSum->partAI + pAddend->addBh;
    pDst->partAJ = pSum->partAJ + pAddend->addBi;
    pDst->partAK = pSum->partAK + pAddend->addBj;
    pDst->partAL = pSum->partAL + pAddend->addBk;
    pDst->partAM = pSum->partAM + pAddend->addBl;
    pDst->partAN = pSum->partAN + pAddend->addBm;
    pDst->partAO = pSum->partAO + pAddend->addBn;
    pDst->partAP = pSum->partAP + pAddend->addBo;
    pDst->partAQ = pSum->partAQ + pAddend->addBp;
    pDst->partAR = pSum->partAR + pAddend->addBq;
    pDst->partAS = pSum->partAS + pAddend->addBr;
    pDst->partAT = pSum->partAT + pAddend->addBs;
    pDst->partAU = pSum->partAU + pAddend->addBt;
    pDst->partAV = pSum->partAV + pAddend->addBu;
    pDst->partAW = pSum->partAW + pAddend->addBv;
    pDst->partAX = pSum->partAX + pAddend->addBw;
}

#else
INCLUDE_ASM(itfWeightTableAdd);
#endif

#ifdef NON_MATCHING
// 60/61 words differ
void itfWeightTableAddExt(itfWeightSumExt *pDst, itfWeightSumExt *pSum, itfWeightAddendExt *pAddend)
{
    pDst->wgtA = pSum->wgtA + pAddend->wgtA;
    pDst->wgtB = pSum->wgtB + pAddend->extAa;
    pDst->wgtC = pSum->wgtC + pAddend->extAb;
    pDst->wgtD = pSum->wgtD + pAddend->extAc;
    pDst->wgtE = pSum->wgtE + pAddend->extAd;
    pDst->wgtF = pSum->wgtF + pAddend->extAe;
    pDst->wgtG = pSum->wgtG + pAddend->extAf;
    pDst->wgtH = pSum->wgtH + pAddend->extAg;
    pDst->wgtI = pSum->wgtI + pAddend->extAh;
    pDst->wgtJ = pSum->wgtJ + pAddend->extAi;
    pDst->wgtK = pSum->wgtK + pAddend->extAj;
    pDst->wgtL = pSum->wgtL + pAddend->extAk;
    pDst->wgtM = pSum->wgtM + pAddend->extAl;
    pDst->wgtN = pSum->wgtN + pAddend->extAm;
    pDst->wgtO = pSum->wgtO + pAddend->extAn;
    pDst->wgtP = pSum->wgtP + pAddend->extAo;
    pDst->wgtQ = pSum->wgtQ + pAddend->extAp;
    pDst->wgtR = pSum->wgtR + pAddend->extAq;
    pDst->wgtS = pSum->wgtS + pAddend->extAr;
    pDst->wgtT = pSum->wgtT + pAddend->extAs;
    pDst->wgtU = pSum->wgtU + pAddend->extAt;
    pDst->wgtV = pSum->wgtV + pAddend->extAu;
    pDst->wgtW = pSum->wgtW + pAddend->extAv;
    pDst->wgtX = pSum->wgtX + pAddend->extAw;
    pDst->wgtY = pSum->wgtY + pAddend->extAx;
    pDst->wgtZ = pSum->wgtZ + pAddend->extAy;
    pDst->wgtAA = pSum->wgtAA + pAddend->extAz;
    pDst->wgtAB = pSum->wgtAB + pAddend->extBa;
    pDst->wgtAC = pSum->wgtAC + pAddend->extBb;
    pDst->wgtAD = pSum->wgtAD + pAddend->extBc;
    pDst->wgtAE = pSum->wgtAE + pAddend->extBd;
    pDst->wgtAF = pSum->wgtAF + pAddend->extBe;
    pDst->wgtAG = pSum->wgtAG + pAddend->extBf;
    pDst->wgtAH = pSum->wgtAH + pAddend->extBg;
    pDst->wgtAI = pSum->wgtAI + pAddend->extBh;
    pDst->wgtAJ = pSum->wgtAJ + pAddend->extBi;
    pDst->wgtAK = pSum->wgtAK + pAddend->extBj;
    pDst->wgtAL = pSum->wgtAL + pAddend->extBk;
    pDst->wgtAM = pSum->wgtAM + pAddend->extBl;
    pDst->wgtAN = pSum->wgtAN + pAddend->extBm;
    pDst->wgtAO = pSum->wgtAO + pAddend->extBn;
    pDst->wgtAP = pSum->wgtAP + pAddend->extBo;
    pDst->wgtAQ = pSum->wgtAQ + pAddend->extBp;
    pDst->wgtAR = pSum->wgtAR + pAddend->extBq;
    pDst->wgtAS = pSum->wgtAS + pAddend->extBr;
    pDst->wgtAT = pSum->wgtAT + pAddend->extBs;
    pDst->wgtAU = pSum->wgtAU + pAddend->extBt;
    pDst->wgtAV = pSum->wgtAV + pAddend->extBu;
    pDst->wgtAW = pSum->wgtAW + pAddend->extBv;
    pDst->wgtAX = pSum->wgtAX + pAddend->extBw;
    pDst->wgtAY = pSum->wgtAY + pAddend->extBx;
    pDst->wgtAZ = pSum->wgtAZ + pAddend->extBy;
    pDst->wgtBA = pSum->wgtBA + pAddend->extBz;
    pDst->wgtBB = pSum->wgtBB + pAddend->extCa;
    pDst->wgtBC = pSum->wgtBC + pAddend->extCb;
}

#else
INCLUDE_ASM(itfWeightTableAddExt);
#endif

INCLUDE_ASM(itfWeightTableSoftmax);
#ifdef NON_MATCHING
// 1/15 words differ
s64 itfMenuPageDraw(s64 pWork, s64 pSlotTable, s64 flagsArg)
{
    u32 flags = (u32)flagsArg;
    itfMenuInitWorkBuild((itfMenuInitWork *)pWork, (itfMenuInitSlotTable *)pSlotTable, flags);
    return itfMenuInitSlotFlagsBuild((u32 *)pWork, (itfMenuInitSlotTable *)pSlotTable, flags);
}

#else
INCLUDE_ASM(itfMenuPageDraw);
#endif

s64 itfMenuMainCheckReady()
{
    return 1;
}

#ifdef NON_MATCHING
// 17/18 words differ
s64 itfFormatIdName(s64 idArg, s64 pBuffer)
{
    s32 id = (s32)idArg;
    return j_sprintf_got((char *)pBuffer, "%02d_%d", id / 10, id % 10);
}

#else
INCLUDE_ASM(itfFormatIdName);
#endif

#ifdef NON_MATCHING
// 4/45 words differ
s32 itfRoyalCardGetTableOffset(s64 kind)
{
    s32 offset = 0;
    switch ((s32)kind)
    {
    case 0:
    case 1:
    case 2:
        offset = 44840;
        break;
    case 3:
    case 4:
        offset = 69132;
        break;
    case 10:
    case 11:
    case 12:
    case 20:
    case 30:
        offset = 45240;
        break;
    case 13:
    case 14:
        offset = 69364;
        break;
    case 40:
    case 43:
    case 50:
    case 53:
    case 60:
    case 65:
    case 70:
        offset = 69828;
        break;
    case 41:
    case 42:
    case 51:
    case 52:
        offset = 46040;
        break;
    case 80:
    case 81:
    case 82:
    case 90:
    case 91:
    case 92:
        offset = 70756;
        break;
    case 100:
    case 110:
        offset = 192500;
        break;
    case 120:
    case 130:
        offset = 193380;
        break;
    case 140:
    case 150:
    case 160:
        offset = 200420;
        break;
    case 170:
    case 180:
    case 190:
        offset = 3916220;
        break;
    default:
        break;
    }
    return offset;
}

#else
INCLUDE_ASM(itfRoyalCardGetTableOffset);
#endif
