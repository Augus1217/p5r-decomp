#include "include_asm.h"
#include "app/field/fldResId.h"
#include "app/resource/resrcApp.h"

INCLUDE_ASM(fldResIdSearchFromUid);
u32 fldResIdEditObjAllocNewId(void)
{
    u32 maxId = 0;
    appResrcHandle *pHandle = appResrcGetFirstByType(10);
    while (pHandle) {
        u32 id = (u16)((u64)pHandle->resKey >> 36);
        pHandle = pHandle->pNext;
        if (id > maxId) {
            maxId = id;
        }
    }
    pHandle = appResrcGetFirstByType(13);
    while (pHandle) {
        u32 id = (u16)((u64)pHandle->resKey >> 36);
        pHandle = pHandle->pNext;
        if (id > maxId) {
            maxId = id;
        }
    }
    u32 newId = (maxId >> 9 >= 0x7D) ? maxId + 1 : 64000;
    if (newId >= 0xFA7D) {
        newId = 64000;
        do {
            newId++;
        } while (fldResIdSearchFromUid(newId));
    }
    return newId;
}

s32 appResrcIdAlloc(void)
{
    s32 id = appResrcIdCounter;
    u32 next = id + 1;
    appResrcIdCounter = next > 0xFAEA ? 64185 : next;
    return id;
}

void fldATdngTboxResetBase(void)
{
    fldATdngTboxBaseId = 64385;
}

void fldATdngTboxResetNextId(void)
{
    fldATdngTboxNextId = 64485;
}

s32 fldATdngTboxAllocId(void)
{
    s32 id = fldATdngTboxNextId;
    u32 next = id + 1;
    fldATdngTboxNextId = next > 0xFC16 ? 64485 : (s32)next;
    return id;
}
