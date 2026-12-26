#include "include_asm.h"
#include "app/camp/cmpDrawExt.h"
#include "app/camp/cmpDrawMenu.h"
#include "app/camp/cmpBook.h"
#include "app/utility/utlTableInfo.h"
struct cmpDrawVTbl
{
    void *pUnk0[2]; ///< 0x0
    void *pFunc; ///< 0x10
};

struct cmpDrawScene
{
    s64 pVtable; ///< 0x0
    s64 pRefCounted; ///< 0x10
    u8 unk18[336]; ///< 0x18
    s64 pRefTop; ///< 0x168
    s64 pRefNext; ///< 0x170
    s64 pRefData; ///< 0x178
    s64 pRefAux; ///< 0x180
    s64 pRefLink; ///< 0x188
    s64 pRefHead; ///< 0x190
    s64 pRefTail; ///< 0x198
    s64 pRefExtra; ///< 0x1A0
};

extern s64 *cmpDrawVtablePtr;

#ifdef NON_MATCHING
// 23/27 words differ
u32 *cmpDrawSceneReleaseAll(u32 **pObject)
{
    u32 *result;
    *pObject = (u32 *)&cmpDrawVtablePtr[2];
    cmpDrawReleaseLayoutRefs(pObject + 47);
    if (pObject[46] != 0)
        utlRefCountedRelease((utlRefCounted2 *)pObject[46]);
    if (pObject[45] != 0)
        utlRefCountedRelease((utlRefCounted2 *)pObject[45]);
    cmpDrawReleaseSceneRefs(pObject + 3);
    result = pObject[2];
    if (result != 0)
    {
        utlRefCountedRelease((utlRefCounted2 *)result);
        return result;
    }
    return result;
}

#else
INCLUDE_ASM(cmpDrawSceneReleaseAll);
#endif

s64 cmpDrawObjectReleaseRefs(cmpStatusMenuObject *pObject)
{
    pObject->pVtable = (s64)&cmpDrawVtablePtr[2];
    if (pObject->pRefExtra != 0)
        utlRefCountedRelease(pObject->pRefExtra);
    if (pObject->pRefTail != 0)
        utlRefCountedRelease(pObject->pRefTail);
    if (pObject->pRefHead != 0)
        utlRefCountedRelease(pObject->pRefHead);
    if (pObject->pRefLink != 0)
        utlRefCountedRelease(pObject->pRefLink);
    if (pObject->pRefAux != 0)
        utlRefCountedRelease(pObject->pRefAux);
    if (pObject->pRefData != 0)
        utlRefCountedRelease(pObject->pRefData);
    if (pObject->pRefNext != 0)
        utlRefCountedRelease(pObject->pRefNext);
    if (pObject->pRefTop != 0)
        utlRefCountedRelease(pObject->pRefTop);
    cmpDrawReleaseSceneRefs((u32 **)pObject->unk18);
    if (pObject->pRefCounted != 0)
        utlRefCountedRelease(pObject->pRefCounted);
    return ((s64 (*)(cmpStatusMenuAllocator *, cmpStatusMenuObject *))(&pObject->pAllocator->pVtable->pFunc)[0])(pObject->pAllocator, pObject);
}


INCLUDE_ASM(cmpDrawGetClassInfo);
