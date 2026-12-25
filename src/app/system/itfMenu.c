#include "include_asm.h"
#include "lib/nn/gfx/detail.h"
#include "app/system/itfMenu.h"
#include "app/shared/shdPersona.h"

s64 itfMenuInitTask(u32 *a1, void *a2, u32 a3)
{
    *a1 = 0;
    itfMenuInitWorkBuild((itfMenuInitWork *)a1, (itfMenuInitSlotTable *)a2, a3);
    return itfMenuInitSlotFlagsBuild(a1, (itfMenuInitSlotTable *)a2, a3);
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
void itfWeightTableAdd(itfWeightSum *a0, itfWeightSum *a1, itfWeightAddend *a2)
{
    a0->partA = a1->partA + a2->partA;
    a0->partB = a1->partB + a2->addAa;
    a0->partC = a1->partC + a2->addAb;
    a0->partD = a1->partD + a2->addAc;
    a0->partE = a1->partE + a2->addAd;
    a0->partF = a1->partF + a2->addAe;
    a0->partG = a1->partG + a2->addAf;
    a0->partH = a1->partH + a2->addAg;
    a0->partI = a1->partI + a2->addAh;
    a0->partJ = a1->partJ + a2->addAi;
    a0->partK = a1->partK + a2->addAj;
    a0->partL = a1->partL + a2->addAk;
    a0->partM = a1->partM + a2->addAl;
    a0->partN = a1->partN + a2->addAm;
    a0->partO = a1->partO + a2->addAn;
    a0->partP = a1->partP + a2->addAo;
    a0->partQ = a1->partQ + a2->addAp;
    a0->partR = a1->partR + a2->addAq;
    a0->partS = a1->partS + a2->addAr;
    a0->partT = a1->partT + a2->addAs;
    a0->partU = a1->partU + a2->addAt;
    a0->partV = a1->partV + a2->addAu;
    a0->partW = a1->partW + a2->addAv;
    a0->partX = a1->partX + a2->addAw;
    a0->partY = a1->partY + a2->addAx;
    a0->partZ = a1->partZ + a2->addAy;
    a0->partAA = a1->partAA + a2->addAz;
    a0->partAB = a1->partAB + a2->addBa;
    a0->partAC = a1->partAC + a2->addBb;
    a0->partAD = a1->partAD + a2->addBc;
    a0->partAE = a1->partAE + a2->addBd;
    a0->partAF = a1->partAF + a2->addBe;
    a0->partAG = a1->partAG + a2->addBf;
    a0->partAH = a1->partAH + a2->addBg;
    a0->partAI = a1->partAI + a2->addBh;
    a0->partAJ = a1->partAJ + a2->addBi;
    a0->partAK = a1->partAK + a2->addBj;
    a0->partAL = a1->partAL + a2->addBk;
    a0->partAM = a1->partAM + a2->addBl;
    a0->partAN = a1->partAN + a2->addBm;
    a0->partAO = a1->partAO + a2->addBn;
    a0->partAP = a1->partAP + a2->addBo;
    a0->partAQ = a1->partAQ + a2->addBp;
    a0->partAR = a1->partAR + a2->addBq;
    a0->partAS = a1->partAS + a2->addBr;
    a0->partAT = a1->partAT + a2->addBs;
    a0->partAU = a1->partAU + a2->addBt;
    a0->partAV = a1->partAV + a2->addBu;
    a0->partAW = a1->partAW + a2->addBv;
    a0->partAX = a1->partAX + a2->addBw;
}

#else
INCLUDE_ASM(itfWeightTableAdd);
#endif

#ifdef NON_MATCHING
// 60/61 words differ
void itfWeightTableAddExt(itfWeightSumExt *a0, itfWeightSumExt *a1, itfWeightAddendExt *a2)
{
    a0->wgtA = a1->wgtA + a2->wgtA;
    a0->wgtB = a1->wgtB + a2->extAa;
    a0->wgtC = a1->wgtC + a2->extAb;
    a0->wgtD = a1->wgtD + a2->extAc;
    a0->wgtE = a1->wgtE + a2->extAd;
    a0->wgtF = a1->wgtF + a2->extAe;
    a0->wgtG = a1->wgtG + a2->extAf;
    a0->wgtH = a1->wgtH + a2->extAg;
    a0->wgtI = a1->wgtI + a2->extAh;
    a0->wgtJ = a1->wgtJ + a2->extAi;
    a0->wgtK = a1->wgtK + a2->extAj;
    a0->wgtL = a1->wgtL + a2->extAk;
    a0->wgtM = a1->wgtM + a2->extAl;
    a0->wgtN = a1->wgtN + a2->extAm;
    a0->wgtO = a1->wgtO + a2->extAn;
    a0->wgtP = a1->wgtP + a2->extAo;
    a0->wgtQ = a1->wgtQ + a2->extAp;
    a0->wgtR = a1->wgtR + a2->extAq;
    a0->wgtS = a1->wgtS + a2->extAr;
    a0->wgtT = a1->wgtT + a2->extAs;
    a0->wgtU = a1->wgtU + a2->extAt;
    a0->wgtV = a1->wgtV + a2->extAu;
    a0->wgtW = a1->wgtW + a2->extAv;
    a0->wgtX = a1->wgtX + a2->extAw;
    a0->wgtY = a1->wgtY + a2->extAx;
    a0->wgtZ = a1->wgtZ + a2->extAy;
    a0->wgtAA = a1->wgtAA + a2->extAz;
    a0->wgtAB = a1->wgtAB + a2->extBa;
    a0->wgtAC = a1->wgtAC + a2->extBb;
    a0->wgtAD = a1->wgtAD + a2->extBc;
    a0->wgtAE = a1->wgtAE + a2->extBd;
    a0->wgtAF = a1->wgtAF + a2->extBe;
    a0->wgtAG = a1->wgtAG + a2->extBf;
    a0->wgtAH = a1->wgtAH + a2->extBg;
    a0->wgtAI = a1->wgtAI + a2->extBh;
    a0->wgtAJ = a1->wgtAJ + a2->extBi;
    a0->wgtAK = a1->wgtAK + a2->extBj;
    a0->wgtAL = a1->wgtAL + a2->extBk;
    a0->wgtAM = a1->wgtAM + a2->extBl;
    a0->wgtAN = a1->wgtAN + a2->extBm;
    a0->wgtAO = a1->wgtAO + a2->extBn;
    a0->wgtAP = a1->wgtAP + a2->extBo;
    a0->wgtAQ = a1->wgtAQ + a2->extBp;
    a0->wgtAR = a1->wgtAR + a2->extBq;
    a0->wgtAS = a1->wgtAS + a2->extBr;
    a0->wgtAT = a1->wgtAT + a2->extBs;
    a0->wgtAU = a1->wgtAU + a2->extBt;
    a0->wgtAV = a1->wgtAV + a2->extBu;
    a0->wgtAW = a1->wgtAW + a2->extBv;
    a0->wgtAX = a1->wgtAX + a2->extBw;
    a0->wgtAY = a1->wgtAY + a2->extBx;
    a0->wgtAZ = a1->wgtAZ + a2->extBy;
    a0->wgtBA = a1->wgtBA + a2->extBz;
    a0->wgtBB = a1->wgtBB + a2->extCa;
    a0->wgtBC = a1->wgtBC + a2->extCb;
}

#else
INCLUDE_ASM(itfWeightTableAddExt);
#endif

INCLUDE_ASM(itfWeightTableSoftmax);
#ifdef NON_MATCHING
// 1/15 words differ
s64 itfMenuPageDraw(s64 a1, s64 a2, s64 a3)
{
    u32 flags = (u32)a3;
    itfMenuInitWorkBuild((itfMenuInitWork *)a1, (itfMenuInitSlotTable *)a2, flags);
    return itfMenuInitSlotFlagsBuild((u32 *)a1, (itfMenuInitSlotTable *)a2, flags);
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
s64 itfFormatIdName(s64 a1, s64 a2)
{
    s32 id = (s32)a1;
    return j_sprintf_got((char *)a2, "%02d_%d", id / 10, id % 10);
}

#else
INCLUDE_ASM(itfFormatIdName);
#endif

#ifdef NON_MATCHING
// 4/45 words differ
s32 itfRoyalCardGetTableOffset(s64 a1)
{
    s32 offset = 0;
    switch ((s32)a1)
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
