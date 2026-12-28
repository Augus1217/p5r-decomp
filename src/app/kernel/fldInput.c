#include "include_asm.h"
#include "app/kernel/fldInput.h"
#include "lib/nn/gfx/detail.h"
#include "app/kernel/fldInput_2.h"

void utlStringAssign(fldSwitchKeyList *pString, s64 *pSrc)
{
    const char *src = *(const char **)pSrc;
    char *data = pString->pData;
    if (data != src) {
        if (src) {
            size_t len = j_strlen_got(src);
            if (data || len) {
                if (len > (u32)(pString->flags & 0x7FFFFFFF)) {
                    char *buf = pString->pHead->pNode->pNext(pString->pHead, len + 1, 1);
                    data = buf;
                    if (pString->pData) {
                        j_memcpy_got(buf, pString->pData, (u32)pString->len + 1LL);
                        if (pString->flags >= 0) {
                            fldSwitchKeyListHead *head = pString->pHead;
                            char *old = pString->pData;
                            head->pNode->pPrev(head, old);
                        }
                    }
                    pString->pData = data;
                    pString->flags = len;
                }
                if (len) {
                    j_memcpy_got(data, src, len);
                    data = pString->pData;
                }
                data[len] = 0;
                pString->len = len;
            }
        } else if (data) {
            *data = 0;
            pString->len = 0;
        }
    }
    pString->keyA = ((s32 *)pSrc)[2];
    pString->keyB = ((s32 *)pSrc)[3];
    pString->keyC = ((s32 *)pSrc)[4];
    pString->keyD = ((s32 *)pSrc)[5];
}

void fldButtonBindingSetSlot(cmpButtonBinding *pBinding, s32 bindingId)
{
    pBinding->bindingId = bindingId;
}

void fldInputHandleEnable(fldInputHandle *pHandle)
{
    pHandle->flags &= ~1;
}

void fldInputEntryClearFlagBit(fldInputEntry *pEntry, char bit)
{
    pEntry->enableMask &= ~(1 << bit);
}

void fldInputHandleDisable(fldInputHandle *pHandle)
{
    pHandle->flags |= 1;
}

#ifdef NON_MATCHING
// 4/5 words differ
void fldInputHandleSetEnable(fldInputHandle *pHandle, char bEnable)
{
    pHandle->flags = (pHandle->flags & ~1) | (~bEnable & 1);
}

#else
#ifdef NON_MATCHING
// 4/5 words differ
void fldInputHandleSetEnable(fldInputHandle *pHandle, char bEnable)
{
    pHandle->flags = (~bEnable & 1) | (pHandle->flags & ~1);
}

#else
#ifdef NON_MATCHING
// 4/5 words differ
void fldInputHandleSetEnable(fldInputHandle *pHandle, char bEnable)
{
    bool disabled = (bEnable & 1) == 0;
    pHandle->flags = (pHandle->flags & ~1) | disabled;
}

#else
#ifdef NON_MATCHING
// 4/5 words differ
void fldInputHandleSetEnable(fldInputHandle *pHandle, char bEnable)
{
    s32 disabled = (bEnable & 1) == 0;
    pHandle->flags = (pHandle->flags & ~1) | disabled;
}

#else
INCLUDE_ASM(fldInputHandleSetEnable);
#endif

#endif

#endif

#endif

bool appInputStateTestButton(appInputState *pState, s32 mask)
{
    return (pState->flags & mask) != 0;
}

bool appInputSwitchGetBit(appInputSwitch *pSwitch, char bit)
{
    return ((u32)pSwitch->bits >> bit) & 1;
}

#ifdef NON_MATCHING
// 9/9 words differ
void appInputHandleSetBit(appInputHandle *pHandle, char bit, bool bSet)
{
    s32 mask = 1 << bit;
    s32 flags;
    if (bSet & 1)
        flags = pHandle->flags | mask;
    else
        flags = pHandle->flags & ~mask;
    pHandle->flags = flags;
}

#else
void appInputHandleSetBit(appInputHandle *pHandle, char bit, bool bSet)
{
    s32 mask = 1 << bit;

    if (bSet) {
        pHandle->flags |= mask;
    } else {
        pHandle->flags &= ~mask;
    }
}

#endif

void appEmptyFuncA(s64)
{
}

void appEmptyFuncB(s64)
{
}

INCLUDE_ASM(fldSelectRectCalcBounds);
