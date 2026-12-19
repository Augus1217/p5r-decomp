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
        pHandle = (appResrcHandle *)pHandle->pNext;
        if (id > maxId) {
            maxId = id;
        }
    }
    pHandle = appResrcGetFirstByType(13);
    while (pHandle) {
        u32 id = (u16)((u64)pHandle->resKey >> 36);
        pHandle = (appResrcHandle *)pHandle->pNext;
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

INCLUDE_ASM(appResrcIdAlloc);
INCLUDE_ASM(fldATdngTboxResetBase);
INCLUDE_ASM(fldATdngTboxResetNextId);
INCLUDE_ASM(fldATdngTboxAllocId);
