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
u32 *cmpDrawSceneReleaseAll(u32 **a1)
{
    u32 *result;
    *a1 = (u32 *)&cmpDrawVtablePtr[2];
    cmpDrawReleaseLayoutRefs(a1 + 47);
    if (a1[46] != 0)
        utlRefCountedRelease((utlRefCounted2 *)a1[46]);
    if (a1[45] != 0)
        utlRefCountedRelease((utlRefCounted2 *)a1[45]);
    cmpDrawReleaseSceneRefs(a1 + 3);
    result = a1[2];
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

#ifdef NON_MATCHING
// 42/45 words differ
s64 cmpDrawObjectReleaseRefs(cmpStatusMenuObject *a0)
{
    a0->pVtable = (s64)&cmpDrawVtablePtr[2];
    if (a0->pRefExtra != 0)
        utlRefCountedRelease((utlRefCounted2 *)a0->pRefExtra);
    if (a0->pRefTail != 0)
        utlRefCountedRelease((utlRefCounted2 *)a0->pRefTail);
    if (a0->pRefHead != 0)
        utlRefCountedRelease((utlRefCounted2 *)a0->pRefHead);
    if (a0->pRefLink != 0)
        utlRefCountedRelease((utlRefCounted2 *)a0->pRefLink);
    if (a0->pRefAux != 0)
        utlRefCountedRelease((utlRefCounted2 *)a0->pRefAux);
    if (a0->pRefData != 0)
        utlRefCountedRelease((utlRefCounted2 *)a0->pRefData);
    if (a0->pRefNext != 0)
        utlRefCountedRelease((utlRefCounted2 *)a0->pRefNext);
    if (a0->pRefTop != 0)
        utlRefCountedRelease((utlRefCounted2 *)a0->pRefTop);
    cmpDrawReleaseSceneRefs((u32 **)a0->unk18);
    if (a0->pRefCounted != 0)
        utlRefCountedRelease((utlRefCounted2 *)a0->pRefCounted);
    return ((s64 (*)(cmpStatusMenuAllocator *, cmpStatusMenuObject *))((void **)&a0->pAllocator->pVtable->pFunc)[0])(a0->pAllocator, a0);
}

#else
INCLUDE_ASM(cmpDrawObjectReleaseRefs);
#endif

INCLUDE_ASM(cmpDrawGetClassInfo);
