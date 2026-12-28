#include "include_asm.h"
#include "target/ps3/src/gameKeyboard.h"
#include "lib/needle/Rsdx/source/HeapMemory/Allocator/hhRsdxMemoryMain.h"

INCLUDE_ASM(gfdTextureSlotBindAll);
INCLUDE_ASM(fldIconTableCreateTextures);
INCLUDE_ASM(fldIconTableCheckPrepared);
INCLUDE_ASM(gfdTextureSlotBind);
INCLUDE_ASM(itfConfigButtonTaskGet);
INCLUDE_ASM(itfFieldIconProcess);
INCLUDE_ASM(utlOwnedPtrReset);
INCLUDE_ASM(gfdTextureSlotGetIndex);
INCLUDE_ASM(appInputCollectSlotModes);
INCLUDE_ASM(gameIconTextureContextUpdate);
INCLUDE_ASM(gameIconTextureSetDestroy);
INCLUDE_ASM(_ZN12gameKeyboardC1El);
INCLUDE_ASM(gameIconTextureSetDraw);
INCLUDE_ASM(fldIconTextureSetCheckEmpty);
INCLUDE_ASM(_ZN12gameKeyboardD1Ev);
INCLUDE_ASM(fldIconTextureSetRelease);
INCLUDE_ASM(_ZN12gameKeyboard7DestroyEv);
INCLUDE_ASM(gameIconPreviewQueuePushById);
INCLUDE_ASM(gameIconTextureSetHasId);
INCLUDE_ASM(gameIconPreviewQueuePushByShortId);
INCLUDE_ASM(gameIconTextureSetHasShortId);
INCLUDE_ASM(gameIconTextureSetUpdate);
bool fldIconTextureSetIsReady(fldIconTextureSet *set)
{
    return set->pFirst == 0 && set->pLast == 0;
}

INCLUDE_ASM(gameIconTextureSetGetTextures);
INCLUDE_ASM(gameIconTextureSetGetTexturesShortId);
#ifdef NON_MATCHING
// 13/17 words differ
gfdIconTextureEntry *gfdTextureSlotGetEntry(gfdTextureSlotTable *pTable, s32 index, s32 sub)
{
    if (index == -1) {
        return nullptr;
    }
    if ((u64)pTable->limit <= (u64)(s64)index) {
        return nullptr;
    }
    gfdTextureSlotRow *pRow = &pTable->pBase[index];
    if (pRow->entries[0].pTexture == 0) {
        return nullptr;
    }
    return &pRow->entries[sub];
}

#else
INCLUDE_ASM(gfdTextureSlotGetEntry);
#endif
