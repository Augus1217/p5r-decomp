#include "include_asm.h"
#include "app/field/panel/map/fldPanelMapPartsMng.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(fldPanelMapPartsMng_Enumerate);
INCLUDE_ASM(fldPanelMapPartsMng_Load);
char fldPanelMapPartsMng_Sync(fldPanelMapPartsMng_t *a_hManager)
{
    fldPanelMapPartsList *pCache = a_hManager->pCache;
    s64 i;
    s64 count;

    if (pCache->count < 1) {
        return 1;
    }
    i = 0;
    do {
        gfdTexture **pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];

        if (pSet[0]) {
            if (!gfdTextureCheckPrepared(pSet[0])) {
                return 0;
            }
            pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];
        }
        if (pSet[1]) {
            if (!gfdTextureCheckPrepared(pSet[1])) {
                return 0;
            }
            pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];
        }
        if (pSet[2]) {
            if (!gfdTextureCheckPrepared(pSet[2])) {
                return 0;
            }
            pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];
        }
        if (pSet[3]) {
            if (!gfdTextureCheckPrepared(pSet[3])) {
                return 0;
            }
            pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];
        }
        if (pSet[4]) {
            if (!gfdTextureCheckPrepared(pSet[4])) {
                return 0;
            }
            pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];
        }
        if (pSet[5]) {
            if (!gfdTextureCheckPrepared(pSet[5])) {
                return 0;
            }
            pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];
        }
        if (pSet[6]) {
            if (!gfdTextureCheckPrepared(pSet[6])) {
                return 0;
            }
            pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];
        }
        if (pSet[7] && !gfdTextureCheckPrepared(pSet[7])) {
            return 0;
        }
        count = pCache->count;
        i++;
    } while (i < count);
    if (count >= 1) {
        i = 0;
        do {
            gfdTexture **pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];

            if (pSet[0]) {
                gfdTextureSetWrap(pSet[0], 2, 2);
                pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];
            }
            if (pSet[1]) {
                gfdTextureSetWrap(pSet[1], 2, 2);
                pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];
            }
            if (pSet[2]) {
                gfdTextureSetWrap(pSet[2], 2, 2);
                pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];
            }
            if (pSet[3]) {
                gfdTextureSetWrap(pSet[3], 2, 2);
                pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];
            }
            if (pSet[4]) {
                gfdTextureSetWrap(pSet[4], 2, 2);
                pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];
            }
            if (pSet[5]) {
                gfdTextureSetWrap(pSet[5], 2, 2);
                pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];
            }
            if (pSet[6]) {
                gfdTextureSetWrap(pSet[6], 2, 2);
                pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];
            }
            if (pSet[7]) {
                gfdTextureSetWrap(pSet[7], 2, 2);
            }
            i++;
        } while (i < pCache->count);
    }
    return 1;
}

void fldPanelMapPartsMng_Release(fldPanelMapPartsMng_t *a_hManager)
{
    fldPanelMapPartsList *pCache = a_hManager->pCache;
    void *pEntries = (void *)pCache->pEntries;
    void **pList;
    s64 i;

    if (pCache->count >= 1) {
        for (i = 0; i < pCache->count; i++) {
            gfdTexture **pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];

            if (pSet) {
                if (pSet[0]) {
                    gfdTextureRelease(pSet[0]);
                    pEntries = (void *)pCache->pEntries;
                    pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];
                }
                if (pSet[1]) {
                    gfdTextureRelease(pSet[1]);
                    pEntries = (void *)pCache->pEntries;
                    pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];
                }
                if (pSet[2]) {
                    gfdTextureRelease(pSet[2]);
                    pEntries = (void *)pCache->pEntries;
                    pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];
                }
                if (pSet[3]) {
                    gfdTextureRelease(pSet[3]);
                    pEntries = (void *)pCache->pEntries;
                    pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];
                }
                if (pSet[4]) {
                    gfdTextureRelease(pSet[4]);
                    pEntries = (void *)pCache->pEntries;
                    pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];
                }
                if (pSet[5]) {
                    gfdTextureRelease(pSet[5]);
                    pEntries = (void *)pCache->pEntries;
                    pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];
                }
                if (pSet[6]) {
                    gfdTextureRelease(pSet[6]);
                    pEntries = (void *)pCache->pEntries;
                    pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];
                }
                if (pSet[7]) {
                    gfdTextureRelease(pSet[7]);
                    pEntries = (void *)pCache->pEntries;
                    pSet = ((gfdTexture ***)pCache->pEntries)[i * 2];
                }
                if (pSet) {
                    gfdMemFree(pSet);
                    ((s64 *)pCache->pEntries)[i * 2] = 0;
                    pEntries = (void *)pCache->pEntries;
                }
            }
        }
    }
    if (pEntries) {
        gfdMemFree(pEntries);
        pCache->pEntries = 0;
    }
    if (a_hManager->pCache) {
        gfdMemFree(a_hManager->pCache);
        a_hManager->pCache = NULL;
    }
    pList = a_hManager->pList;
    if (pList) {
        if (!*pList || (gfdMemFree(*pList), *a_hManager->pList = NULL, (pList = a_hManager->pList) != NULL)) {
            gfdMemFree(pList);
            a_hManager->pList = NULL;
        }
    }
    gfdMemFree(a_hManager);
}

INCLUDE_ASM(fldPanelMapGetMaskEntry);
#ifdef NON_MATCHING
// 57/68 words differ
s32 fldListGetMaxByte(fldListNode *pList)
{
    fldPanelMapPartsList *pUnit = (fldPanelMapPartsList *)pList->pUnit;
    s32 count = pUnit->count;
    s32 result = 0;
    s32 i;

    if (count < 1) {
        return 0;
    }
    s8 *pEntries = (s8 *)pUnit->pEntries;
    for (i = 0; i < count; i++) {
        s32 value = pEntries[i * 16 + 12];

        if (result < value) {
            result = value;
        }
    }
    return result;
}

#else
INCLUDE_ASM(fldListGetMaxByte);
#endif
