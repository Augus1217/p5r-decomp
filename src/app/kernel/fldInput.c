#include "include_asm.h"
#include "app/kernel/fldInput.h"
#include "lib/nn/gfx/detail.h"
#include "app/kernel/fldInput_2.h"

void utlStringAssign(fldSwitchKeyList *a0, s64 *a1)
{
    const char *src = *(const char **)a1;
    char *data = a0->pData;
    if (data != src) {
        if (src) {
            size_t len = j_strlen_got(src);
            if (data || len) {
                if (len > (u32)(a0->flags & 0x7FFFFFFF)) {
                    char *buf = a0->pHead->pNode->pNext(a0->pHead, len + 1, 1);
                    data = buf;
                    if (a0->pData) {
                        j_memcpy_got(buf, a0->pData, (u32)a0->len + 1LL);
                        if (a0->flags >= 0) {
                            fldSwitchKeyListHead *head = a0->pHead;
                            char *old = a0->pData;
                            head->pNode->pPrev(head, old);
                        }
                    }
                    a0->pData = data;
                    a0->flags = len;
                }
                if (len) {
                    j_memcpy_got(data, src, len);
                    data = a0->pData;
                }
                data[len] = 0;
                a0->len = len;
            }
        } else if (data) {
            *data = 0;
            a0->len = 0;
        }
    }
    a0->keyA = ((s32 *)a1)[2];
    a0->keyB = ((s32 *)a1)[3];
    a0->keyC = ((s32 *)a1)[4];
    a0->keyD = ((s32 *)a1)[5];
}

void fldButtonBindingSetSlot(cmpButtonBinding *a0, s32 a1)
{
    a0->bindingId = a1;
}

void fldInputHandleEnable(fldInputHandle *a0)
{
    a0->flags &= ~1;
}

void fldInputEntryClearFlagBit(fldInputEntry *a0, char a1)
{
    a0->enableMask &= ~(1 << a1);
}

void fldInputHandleDisable(fldInputHandle *a0)
{
    a0->flags |= 1;
}

#ifdef NON_MATCHING
// 4/5 words differ
void fldInputHandleSetEnable(fldInputHandle *a0, char a1)
{
    a0->flags = (a0->flags & ~1) | (~a1 & 1);
}

#else
#ifdef NON_MATCHING
// 4/5 words differ
void fldInputHandleSetEnable(fldInputHandle *a0, char a1)
{
    a0->flags = (~a1 & 1) | (a0->flags & ~1);
}

#else
#ifdef NON_MATCHING
// 4/5 words differ
void fldInputHandleSetEnable(fldInputHandle *a0, char a1)
{
    bool disabled = (a1 & 1) == 0;
    a0->flags = (a0->flags & ~1) | disabled;
}

#else
#ifdef NON_MATCHING
// 4/5 words differ
void fldInputHandleSetEnable(fldInputHandle *a0, char a1)
{
    s32 disabled = (a1 & 1) == 0;
    a0->flags = (a0->flags & ~1) | disabled;
}
#else
INCLUDE_ASM(fldInputHandleSetEnable);
#endif

#endif

#endif

#endif

bool appInputStateTestButton(appInputState *a0, s32 a1)
{
    return (a0->flags & a1) != 0;
}

bool appInputSwitchGetBit(appInputSwitch *a0, char a1)
{
    return ((u32)a0->bits >> a1) & 1;
}

#ifdef NON_MATCHING
// 9/9 words differ
void appInputHandleSetBit(appInputHandle *a0, char a1, bool a2)
{
    s32 mask = 1 << a1;
    s32 flags;
    if (a2 & 1)
        flags = a0->flags | mask;
    else
        flags = a0->flags & ~mask;
    a0->flags = flags;
}

#else
void appInputHandleSetBit(appInputHandle *a0, char a1, bool a2)
{
    s32 mask = 1 << a1;

    if (a2) {
        a0->flags |= mask;
    } else {
        a0->flags &= ~mask;
    }
}

#endif

INCLUDE_ASM(appEmptyFuncA);
INCLUDE_ASM(appEmptyFuncB);
INCLUDE_ASM(fldSelectRectCalcBounds);
