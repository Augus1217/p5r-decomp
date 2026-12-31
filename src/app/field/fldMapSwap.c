#include "include_asm.h"
#include "app/field/fldMapSwap.h"
#include "app/system/shared/shdFile.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/field/fldLocalTable.h"
#include "app/data/datGlobal.h"
#include "app/calendar/cldGood.h"
#include "app/field/fldLocalTable.h"

INCLUDE_ASM(fldMapTableValueGet);
INCLUDE_ASM(fldMapGetLocalTableValue);
INCLUDE_ASM(fldMapGetNpcRefId);
INCLUDE_ASM(fldMapGetEntryRecord);
#ifdef NON_MATCHING
// 29/40 words differ
s32 fldMapGetNpcRefFlag(s16 mapId, s16 npcIndex)
{
    cldGoodGaugeKeyTable *pTable = *(cldGoodGaugeKeyTable **)&fldMapEntries[4 * (u32)fldMapIndexTable[mapId] + 8];
    fldNpcRef *pRef = (fldNpcRef *)&pTable->unk0[(u32)pTable->dataOffset];

    if (pRef->npcId <= npcIndex)
    {
        return 0;
    }
    return datGetFlag(pRef[1].indexTable[3 * npcIndex]);
}

#else
INCLUDE_ASM(fldMapGetNpcRefFlag);
#endif

INCLUDE_ASM(fldMapGetNpcRefValue);
INCLUDE_ASM(itfStartTutorialMain);
INCLUDE_ASM(itfMesManagerLoadTask);
void itfFreeTutorialMain(gfdTask *pTask)
{
    itfMesManagerLoadWork *pWork = (itfMesManagerLoadWork *)pTask->workData;
    if (pWork->pFile != NULL)
    {
        shdFileFree(pWork->pFile);
        pWork->pFile = NULL;
    }
    gfdMemFree(pWork);
}

#ifdef NON_MATCHING
// 2/9 words differ
s64 itfIsTutorialMainEnded(void)
{
    return gfdTaskFindByName("TutorialMain") == NULL;
}

#else
INCLUDE_ASM(itfIsTutorialMainEnded);
#endif

s32 itfMesManagerGetTutorialRight(void)
{
    return (u16)fldMapEntries[0];
}

s32 itfMesManagerGetTutorialLeft(void)
{
    return (u16)itfNextId;
}


void itfNextIdSet(s64 id)
{
    itfNextId = id;
}


INCLUDE_ASM(itfNextIdAlloc);
INCLUDE_ASM(fclScript_CALL_TUTORIAL);
INCLUDE_ASM(itfTutorialStart);
u32 *fldSwapWordPairA(u32 *result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    return result;
}

#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapA(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
INCLUDE_ASM(fldMapPosSwapA);
#endif

u32 *fldSwapWordPairB(u32 * result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    return result;
}

#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapB(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
INCLUDE_ASM(fldMapPosSwapB);
#endif

u32 *fldSwapWordPairC(u32 * result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    return result;
}

#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapC(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
INCLUDE_ASM(fldMapPosSwapC);
#endif

u32 *fldSwapWordPairD(u32 * result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    return result;
}

#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapD(fldMapPos_t *pPos)
{
    pPos->major = (s16)(((pPos->major & 0xFF) << 8) | ((pPos->major >> 8) & 0xFF));
    pPos->minor = (s16)(((pPos->minor & 0xFF) << 8) | ((pPos->minor >> 8) & 0xFF));
    return pPos;
}

#else
INCLUDE_ASM(fldMapPosSwapD);
#endif

u32 *fldSwapWordPairE(u32 * result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    return result;
}

#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapE(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
INCLUDE_ASM(fldMapPosSwapE);
#endif

u32 *fldSwapWordPairF(u32 * result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    return result;
}

#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapF(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
INCLUDE_ASM(fldMapPosSwapF);
#endif

u32 *fldSwapWordPairG(u32 * result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    return result;
}

#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosByteSwapInPlace(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
INCLUDE_ASM(fldMapPosByteSwapInPlace);
#endif

s64 subButtonTaskStub()
{
    return -1;
}

INCLUDE_ASM(subApplyButtonsTaskStart);
