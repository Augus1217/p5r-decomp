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
#ifdef NON_MATCHING
// 2/9 words differ
s64 itfIsTutorialMainEnded(void)
{
    return gfdTaskFindByName("TutorialMain") == NULL;
}

#else
INCLUDE_ASM(itfIsTutorialMainEnded);
#endif

#endif

s32 itfMesManagerGetTutorialRight(void)
{
    return (u16)fldMapEntries[0];
}

#ifdef NON_MATCHING
// 3/4 words differ
s32 itfMesManagerGetTutorialLeft(void)
{
    return (u16)fldMapEntries[2];
}

#else
s32 itfMesManagerGetTutorialLeft(void)
{
    return (u16)itfNextId;
}

#endif

#ifdef NON_MATCHING
// 3/4 words differ
void itfNextIdSet(s64 id)
{
    fldMapEntries[2] = id;
}

#else
void itfNextIdSet(s64 id)
{
    itfNextId = id;
}

#endif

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
// 4/9 words differ
fldMapPos_t *fldMapPosSwapA(fldMapPos_t *pPos)
{
    u16 major = pPos->major;
    u16 minor = pPos->minor;
    pPos->major = __builtin_bswap16(major);
    pPos->minor = __builtin_bswap16(minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/9 words differ
fldMapPos_t *fldMapPosSwapA(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 5/7 words differ
fldMapPos_t *fldMapPosSwapA(fldMapPos_t *pPos)
{
    u16 major = pPos->major;
    u16 minor = pPos->minor;
    pPos->major = __builtin_bswap16(major);
    pPos->minor = __builtin_bswap16(minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 5/7 words differ
fldMapPos_t *fldMapPosSwapA(fldMapPos_t *pPos)
{
    u16 major = pPos->major;
    u16 minor = pPos->minor;
    pPos->major = __builtin_bswap16(major);
    pPos->minor = __builtin_bswap16(minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
fldMapPos_t *fldMapPosSwapA(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
fldMapPos_t *fldMapPosSwapA(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapA(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
fldMapPos_t *fldMapPosSwapA(fldMapPos_t *pPos)
{
    u32 major = (u16)pPos->major;
    u32 minor = (u16)pPos->minor;

    pPos->major = __builtin_bswap32(major) >> 16;
    pPos->minor = __builtin_bswap32(minor) >> 16;
    return pPos;
}

#else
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

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

u32 *fldSwapWordPairB(u32 * result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    return result;
}

#ifdef NON_MATCHING
// 4/9 words differ
fldMapPos_t *fldMapPosSwapB(fldMapPos_t *pPos)
{
    u16 major = pPos->major;
    u16 minor = pPos->minor;
    pPos->major = __builtin_bswap16(major);
    pPos->minor = __builtin_bswap16(minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/9 words differ
fldMapPos_t *fldMapPosSwapB(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/9 words differ
fldMapPos_t *fldMapPosSwapB(fldMapPos_t *pPos)
{
    u16 major = pPos->major;
    u16 minor = pPos->minor;
    pPos->major = __builtin_bswap16(major);
    pPos->minor = __builtin_bswap16(minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 5/7 words differ
fldMapPos_t *fldMapPosSwapB(fldMapPos_t *pPos)
{
    s32 major = (u16)pPos->major;
    s32 minor = (u16)pPos->minor;
    pPos->major = (s32)__builtin_bswap32(major) >> 16;
    pPos->minor = (s32)__builtin_bswap32(minor) >> 16;
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapB(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapB(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapB(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapB(fldMapPos_t *pPos)
{
    u32 major = (u16)pPos->major;
    u32 minor = (u16)pPos->minor;

    pPos->major = (major << 8 | major >> 8) & 0xFFFF;
    pPos->minor = (minor << 8 | minor >> 8) & 0xFFFF;
    return pPos;
}

#else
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

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

u32 *fldSwapWordPairC(u32 * result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    return result;
}

#ifdef NON_MATCHING
// 4/9 words differ
fldMapPos_t *fldMapPosSwapC(fldMapPos_t *pPos)
{
    u16 major = pPos->major;
    u16 minor = pPos->minor;
    pPos->major = __builtin_bswap16(major);
    pPos->minor = __builtin_bswap16(minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/9 words differ
fldMapPos_t *fldMapPosSwapC(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 7/7 words differ
fldMapPos_t *fldMapPosSwapC(fldMapPos_t *pPos)
{
    u16 major = pPos->major;
    u16 minor = pPos->minor;
    pPos->major = __builtin_bswap16(major);
    pPos->minor = __builtin_bswap16(minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/9 words differ
fldMapPos_t *fldMapPosSwapC(fldMapPos_t *pPos)
{
    u16 major = pPos->major;
    u16 minor = pPos->minor;
    pPos->major = __builtin_bswap16(major);
    pPos->minor = __builtin_bswap16(minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 7/12 words differ
fldMapPos_t *fldMapPosSwapC(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapC(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapC(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapC(fldMapPos_t *pPos)
{
    u32 major = (u16)pPos->major;
    u32 minor = (u16)pPos->minor;

    pPos->major = (major << 8 | major >> 8) & 0xFFFF;
    pPos->minor = (minor << 8 | minor >> 8) & 0xFFFF;
    return pPos;
}

#else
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

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

u32 *fldSwapWordPairD(u32 * result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    return result;
}

#ifdef NON_MATCHING
// 4/9 words differ
fldMapPos_t *fldMapPosSwapD(fldMapPos_t *pPos)
{
    u16 major = pPos->major;
    u16 minor = pPos->minor;
    pPos->major = __builtin_bswap16(major);
    pPos->minor = __builtin_bswap16(minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/9 words differ
fldMapPos_t *fldMapPosSwapD(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/9 words differ
fldMapPos_t *fldMapPosSwapD(fldMapPos_t *pPos)
{
    u16 major = pPos->major;
    u16 minor = pPos->minor;
    pPos->major = (major >> 8) | (major << 8);
    pPos->minor = (minor >> 8) | (minor << 8);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/9 words differ
fldMapPos_t *fldMapPosSwapD(fldMapPos_t *pPos)
{
    u16 major = pPos->major;
    u16 minor = pPos->minor;
    pPos->major = __builtin_bswap16(major);
    pPos->minor = __builtin_bswap16(minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapD(fldMapPos_t *pPos)
{
    pPos->major = (s16)(((pPos->major & 0xFF) << 8) | ((pPos->major >> 8) & 0xFF));
    pPos->minor = (s16)(((pPos->minor & 0xFF) << 8) | ((pPos->minor >> 8) & 0xFF));
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapD(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapD(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapD(fldMapPos_t *pPos)
{
    u32 major = (u16)pPos->major;
    u32 minor = (u16)pPos->minor;

    pPos->major = (major << 8 | major >> 8) & 0xFFFF;
    pPos->minor = (minor << 8 | minor >> 8) & 0xFFFF;
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapD(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}
#else
INCLUDE_ASM(fldMapPosSwapD);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

u32 *fldSwapWordPairE(u32 * result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    return result;
}

#ifdef NON_MATCHING
// 4/9 words differ
fldMapPos_t *fldMapPosSwapE(fldMapPos_t *pPos)
{
    u16 major = pPos->major;
    u16 minor = pPos->minor;
    pPos->major = __builtin_bswap16(major);
    pPos->minor = __builtin_bswap16(minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 5/7 words differ
fldMapPos_t *fldMapPosSwapE(fldMapPos_t *pPos)
{
    u32 major = (u16)pPos->major;
    pPos->major = __builtin_bswap32(major) >> 16;
    u32 minor = (u16)pPos->minor;
    pPos->minor = __builtin_bswap32(minor) >> 16;
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/9 words differ
fldMapPos_t *fldMapPosSwapE(fldMapPos_t *pPos)
{
    u16 major = pPos->major;
    u16 minor = pPos->minor;
    pPos->major = __builtin_bswap16(major);
    pPos->minor = __builtin_bswap16(minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapE(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapE(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapE(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapE(fldMapPos_t *pPos)
{
    u32 major = (u16)pPos->major;
    u32 minor = (u16)pPos->minor;

    pPos->major = (major << 8 | major >> 8) & 0xFFFF;
    pPos->minor = (minor << 8 | minor >> 8) & 0xFFFF;
    return pPos;
}

#else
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

#endif

#endif

#endif

#endif

#endif

#endif

#endif

u32 *fldSwapWordPairF(u32 * result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    return result;
}

#ifdef NON_MATCHING
// 4/9 words differ
fldMapPos_t *fldMapPosSwapF(fldMapPos_t *pPos)
{
    u16 major = pPos->major;
    u16 minor = pPos->minor;
    pPos->major = __builtin_bswap16(major);
    pPos->minor = __builtin_bswap16(minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 5/7 words differ
fldMapPos_t *fldMapPosSwapF(fldMapPos_t *pPos)
{
    u32 major = (u16)pPos->major;
    u32 minor = (u16)pPos->minor;
    pPos->major = (u16)(__builtin_bswap32(major) >> 16);
    pPos->minor = (u16)(__builtin_bswap32(minor) >> 16);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/9 words differ
fldMapPos_t *fldMapPosSwapF(fldMapPos_t *pPos)
{
    u16 major = pPos->major;
    u16 minor = pPos->minor;
    pPos->major = __builtin_bswap16(major);
    pPos->minor = __builtin_bswap16(minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapF(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapF(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapF(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosSwapF(fldMapPos_t *pPos)
{
    u32 major = (u16)pPos->major;
    u32 minor = (u16)pPos->minor;

    pPos->major = (major << 8 | major >> 8) & 0xFFFF;
    pPos->minor = (minor << 8 | minor >> 8) & 0xFFFF;
    return pPos;
}

#else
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

#endif

#endif

#endif

#endif

#endif

#endif

#endif

u32 *fldSwapWordPairG(u32 * result)
{
    result[0] = __builtin_bswap32(result[0]);
    result[1] = __builtin_bswap32(result[1]);
    return result;
}

#ifdef NON_MATCHING
// 4/9 words differ
fldMapPos_t *fldMapPosByteSwapInPlace(fldMapPos_t *pPos)
{
    u16 major = pPos->major;
    u16 minor = pPos->minor;
    pPos->major = __builtin_bswap16(major);
    pPos->minor = __builtin_bswap16(minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/9 words differ
fldMapPos_t *fldMapPosByteSwapInPlace(fldMapPos_t *pPos)
{
    u16 major = pPos->major;
    u16 minor = pPos->minor;
    pPos->major = __builtin_bswap16(major);
    pPos->minor = __builtin_bswap16(minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/9 words differ
fldMapPos_t *fldMapPosByteSwapInPlace(fldMapPos_t *pPos)
{
    u16 major = pPos->major;
    u16 minor = pPos->minor;
    pPos->major = __builtin_bswap16(major);
    pPos->minor = __builtin_bswap16(minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosByteSwapInPlace(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosByteSwapInPlace(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosByteSwapInPlace(fldMapPos_t *pPos)
{
    pPos->major = __builtin_bswap16(pPos->major);
    pPos->minor = __builtin_bswap16(pPos->minor);
    return pPos;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
fldMapPos_t *fldMapPosByteSwapInPlace(fldMapPos_t *pPos)
{
    u32 major = (u16)pPos->major;
    u32 minor = (u16)pPos->minor;

    pPos->major = (major << 8 | major >> 8) & 0xFFFF;
    pPos->minor = (minor << 8 | minor >> 8) & 0xFFFF;
    return pPos;
}

#else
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

#endif

#endif

#endif

#endif

#endif

#endif

#endif

s64 subButtonTaskStub()
{
    return -1;
}

INCLUDE_ASM(subApplyButtonsTaskStart);
