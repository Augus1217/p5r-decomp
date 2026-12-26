#include "include_asm.h"
#include "app/field/fldCrowdUnit.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/gfd.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/device/pakFile.h"
#include "app/field/fldResId.h"
#include "app/resource/resrcApp.h"
#include "app/field/fldCrowdUnitDest.h"

INCLUDE_ASM(fldCrowdUnitCheckIdOverlap);
#ifdef NON_MATCHING
// 13/16 words differ
s32 fldCrowdUnitListGetState(fldCrowdLayoutSource *a0)
{
    s64 count = a0->entryCount;
    if (count < 1)
    {
        return 1;
    }
    fldCrowdUnitEntry *pEntry = a0->pEntries;
    s64 i = 0;
    do
    {
        if (pEntry->flags & 4)
        {
            return 2;
        }
        i++;
        pEntry += 52;
    } while (i < count);
    return 1;
}

#else
#ifdef NON_MATCHING
// 13/16 words differ
s32 fldCrowdUnitListGetState(fldCrowdLayoutSource *a0)
{
    s64 count = a0->entryCount;
    fldCrowdUnitEntry *pEntries;
    s64 i;

    if (count < 1) {
        return 1;
    }
    pEntries = a0->pEntries;
    for (i = 0; i < count; i++) {
        if (pEntries[i * 52].flags & 4) {
            return 2;
        }
    }
    return 1;
}
#else
INCLUDE_ASM(fldCrowdUnitListGetState);
#endif

#endif

f32 fldCrowdUnitListGetRangeX(fldCrowdLayoutSource *a0)
{
    return a0->minRange;
}

f32 fldCrowdUnitListGetRangeY(fldCrowdLayoutSource *a0)
{
    return a0->maxRange;
}

INCLUDE_ASM(fldCrowdUnitElemStableSort);
INCLUDE_ASM(fldCrowdUnitElemSortToBuf);
INCLUDE_ASM(fldCrowdUnitElemMergeInPlace);
#ifdef NON_MATCHING
// 3/20 words differ
void *fldCrowdUnitRead(void)
{
    fldCrowdUnitReadWork *pWork = (fldCrowdUnitReadWork *)gfdMemAllocCore(24);
    gfdDevMemSetZero(pWork, 24);
    pWork->pRes = readReqPakFile((s64)"resource/resrcCrowdUnit.bin", 0);
    return pWork;
}

#else
#ifdef NON_MATCHING
// 3/20 words differ
void *fldCrowdUnitRead(void)
{
    fldCrowdUnitReadWork *pWork = (fldCrowdUnitReadWork *)gfdMemAllocCore(24);

    gfdDevMemSetZero(pWork, 24);
    pWork->pRes = readReqPakFile((s64)"resource/resrcCrowdUnit.bin", 0);
    return pWork;
}
#else
INCLUDE_ASM(fldCrowdUnitRead);
#endif

#endif

INCLUDE_ASM(fldCrowdUnitReadSync);
#ifdef NON_MATCHING
// 15/36 words differ
void fldCrowdUnitFree(fldCrowdUnitTable *a0)
{
    if (a0 == NULL)
    {
        return;
    }
    u32 count = a0->unitNum;
    appResrcItemB *pUnits = a0->pUnits;
    for (u64 i = 0; i < count; i++)
    {
        if (pUnits[i].pItems != 0)
        {
            gfdMemFree(pUnits[i].pItems);
            (a0->pUnits)[i].pItems = 0;
            count = a0->unitNum;
            pUnits = a0->pUnits;
        }
    }
    gfdMemFree(pUnits);
    a0->pUnits = 0;
    gfdMemFree(a0);
}

#else
#ifdef NON_MATCHING
// 15/36 words differ
void fldCrowdUnitFree(fldCrowdUnitTable *a0)
{
    u32 count;
    appResrcItemB *pUnits;
    u64 i;

    if (a0 == NULL) {
        return;
    }
    count = a0->unitNum;
    pUnits = a0->pUnits;
    for (i = 0; i < count; i++) {
        if (pUnits[i].pItems != NULL) {
            gfdMemFree(pUnits[i].pItems);
            a0->pUnits[i].pItems = NULL;
            count = a0->unitNum;
            pUnits = a0->pUnits;
        }
    }
    gfdMemFree(pUnits);
    a0->pUnits = NULL;
    gfdMemFree(a0);
}
#else
INCLUDE_ASM(fldCrowdUnitFree);
#endif

#endif

appResrcItemB *resrcCrowdUnitTableGetEntry(fldCrowdUnitTable *pTable, s32 index)
{
    if (pTable == NULL)
    {
        return NULL;
    }
    if ((u32)pTable->unitNum <= (u32)index)
    {
        return NULL;
    }
    return pTable->pUnits + index;
}

INCLUDE_ASM(fldCrowdUnitCreateWork);
INCLUDE_ASM(fldCrowdUnitCreateObject);
s32 fldCrowdUnitSetupDefault(u32 *a1)
{
    *a1 |= 1;
    return 1;
}

INCLUDE_ASM(fldCrowdUnitSyncModel);
_VmathVector3 *fldCrowdUnitObjectGetTranslate(fldCrowdObject_t *pObject)
{
    if (pObject)
    {
        return gfdNodeGetTranslate(*(gfdNode **)pObject->cylinder.b);
    }
    return NULL;
}

INCLUDE_ASM(fldCutEdit_unitUpdate);
INCLUDE_ASM(fldCrowdUnitSetGraymobVisible);
INCLUDE_ASM(fldCrowdUnitSetAnim);
INCLUDE_ASM(fldCrowdUnitAlphaUpdate);
INCLUDE_ASM(fldCrowdUnitSetMaterialAlpha);
INCLUDE_ASM(fldCrowdUnitDetachObject);
INCLUDE_ASM(fldCrowdUnitObjectRead);
void fldCrowdUnitSetLoadFlag(u32 *a0, bool a1)
{
    *a0 = (*a0 & ~0x800u) | (a1 ? 0x800u : 0u);
}

#ifdef NON_MATCHING
// 5/20 words differ
void fldCrowdUnitObjectAddEPL(fldCrowdObject_t *pObject, u16 major, u16 minor)
{
    u16 id = fldATdngTboxAllocId();
    pObject->snd_play_cueid = appResrcRequestFormNpcModel(10, 2, id, major, minor, 0);
}

#else
INCLUDE_ASM(fldCrowdUnitObjectAddEPL);
#endif

INCLUDE_ASM(fldCrowdUnitObjectSync);
INCLUDE_ASM(fldCrowdUnitObjectRemove);
INCLUDE_ASM(fldCrowdUnitObjectDetachScene);
INCLUDE_ASM(fldCrowdUnitAttachSceneNode);
INCLUDE_ASM(fldCrowdUnitUpdateAnim);
INCLUDE_ASM(fldCrowdUnitObjectVisibleState);
#ifdef NON_MATCHING
// 5/12 words differ
void fldCrowdUnitElemSetFlag200(fldCrowdUnitFlagSet *a0, s32 a1, char a2)
{
    u32 *pFlags = (u32 *)(a0->pSlots + 304 * (s64)a1);
    bool set = (a2 & 1) != 0;
    *pFlags &= 0xFFFFFDFF;
    if (set)
    {
        *pFlags |= 0x200;
    }
}

#else
#ifdef NON_MATCHING
// 5/12 words differ
void fldCrowdUnitElemSetFlag200(fldCrowdUnitFlagSet *a0, s32 a1, char a2)
{
    u32 *pFlags = (u32 *)(a0->pSlots + 304 * (s64)a1);

    if (a2 & 1) {
        *pFlags = *pFlags & 0xFFFFFDFF | 0x200;
    } else {
        *pFlags = *pFlags & 0xFFFFFDFF | 0;
    }
}
#else
INCLUDE_ASM(fldCrowdUnitElemSetFlag200);
#endif

#endif

#ifdef NON_MATCHING
// 30/48 words differ
void fldCrowdUnitElemSetVisible(fldCrowdUnitVisible *a0, s32 a1, char a2)
{
    u32 bit = 0;
    u32 *pFlags = (u32 *)(a0->pUnits + 304 * (s64)a1);

    if ((a2 & 1) != 0) {
        bit = 0x4000;
    }
    *pFlags = (*pFlags & 0xFFFFBFFF) | bit;
    if (a0->flags & 4) {
        if (*(u32 *)(a0->pUnits + 304 * (s64)a1) & 0x20) {
            appResrcSetVisible(*(appResrcUnit **)(a0->pUnits + 304 * (s64)a1 + 8), (a2 & 1) == 0);
        }
        if (*(u32 *)(a0->pUnits + 304 * (s64)a1) & 0x40) {
            appResrcSetVisible(*(appResrcUnit **)(a0->pUnits + 304 * (s64)a1 + 16), (a2 & 1) == 0);
        }
    }
}
#else
INCLUDE_ASM(fldCrowdUnitElemSetVisible);
#endif

s32 fldCrowdUnitElemGetFlag40(fldCrowdUnitQuery *a0, s32 a1)
{
    u8 *pSlot = (u8 *)(a0->pSlots + 304 * (s64)a1);

    return (pSlot[1] >> 6) & 1;
}

void fldCrowdUnitSetWait(u32 *a0, bool a1)
{
    *a0 = (*a0 & ~0x100u) | (a1 ? 0x100u : 0u);
}

s32 fldCrowdUnitGetActive(fldCrowdUnitActive *a0)
{
    return a0->active & 1;
}

s32 fldCrowdUnitIsDisplayed(fldCrowdUnitList *a0, s32 a1)
{
    u8 *pSlot = (u8 *)(a0->pUnits + 304 * (s64)a1);

    return (pSlot[1] >> 1) & 1;
}

INCLUDE_ASM(fldCrowdUnitFadeIn);
INCLUDE_ASM(fldCrowdUnitStartFade);
INCLUDE_ASM(fldCrowdUnitFadeOut);
INCLUDE_ASM(fldCrowdUnitStartFadeOut);
#ifdef NON_MATCHING
// 17/24 words differ
bool fldCrowdUnitGroupIsIdle(fldCrowdUnitGroup *a0)
{
    if (a0 == NULL || (a0->groupFlags & 4) == 0)
    {
        return true;
    }
    s64 count = a0->groupState;
    if (count < 1)
    {
        return true;
    }
    u32 *pItems = (u32 *)a0->pItems;
    for (s64 i = 0; i < count; i++)
    {
        u32 flags = pItems[i * 76];
        if ((flags & 0x6000) == 0 && (flags & 3) != 0)
        {
            return false;
        }
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 17/24 words differ
bool fldCrowdUnitGroupIsIdle(fldCrowdUnitGroup *a0)
{
    s64 count;
    s64 i = 0;
    u32 *pFlags;

    if (a0 == NULL || (a0->groupFlags & 4) == 0) {
        return true;
    }
    count = a0->groupState;
    if (count < 1) {
        return true;
    }
    pFlags = (u32 *)a0->pItems;
    do {
        u32 flags = *pFlags;

        if ((flags & 0x6000) == 0 && (flags & 3) != 0) {
            return false;
        }
        i++;
        pFlags += 76;
    } while (i < count);
    return true;
}
#else
INCLUDE_ASM(fldCrowdUnitGroupIsIdle);
#endif

#endif

INCLUDE_ASM(fldCrowdUnitElemStartFadeIn);
INCLUDE_ASM(fldCrowdUnitElemStartFadeOut);
void fldCrowdUnitElemSetFlag400(fldCrowdUnitFade *a0, s32 a1)
{
    if (a0 != NULL && a0->fadeCount > a1)
    {
        u32 *pFlags = (u32 *)(a0->pFades + 304 * a1);
        *pFlags |= 0x400;
    }
}

INCLUDE_ASM(fldCrowdUnitElemStartAlphaIn);
INCLUDE_ASM(fldCrowdUnitElemStartAlphaOut);
INCLUDE_ASM(fldCrowdUnitObjectSetTranslate);
void fldCrowdUnitObjectSetRotate(fldCrowdObject_t *pObject, _VmathQuat *pDir)
{
    if (pObject)
    {
        gfdNodeSetRotate(*(gfdNode **)pObject->cylinder.b, pDir);
    }
}

INCLUDE_ASM(fldCrowdUnitObjectSetAnimation);
INCLUDE_ASM(fldCrowdUnitSetAnimTrack);
INCLUDE_ASM(fldCrowdUnitSetAllAlpha);
#ifdef NON_MATCHING
// 7/12 words differ
void fldCrowdUnitSetFlag2000(u32 *a0, char a1)
{
    if (a0 != NULL)
    {
        bool set = (a1 & 1) != 0;
        *a0 = (*a0 & 0xFFFFDFFF) | (set ? 0x2000 : 0);
    }
}

#else
#ifdef NON_MATCHING
// 6/12 words differ
void fldCrowdUnitSetFlag2000(u32 *a0, char a1)
{
    if (a0) {
        if (a1 & 1) {
            *a0 = *a0 & 0xFFFFDFFF | 0x2000;
        } else {
            *a0 = *a0 & 0xFFFFDFFF | 0;
        }
    }
}
#else
INCLUDE_ASM(fldCrowdUnitSetFlag2000);
#endif

#endif

INCLUDE_ASM(fldCrowdUnitObjectSetMaterialRGB);
INCLUDE_ASM(fldEPLTaskUpdate);
INCLUDE_ASM(fldLocalBufFree);
