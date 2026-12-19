#include "include_asm.h"
#include "target/ps3/src/gameKeyboard.h"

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
s64 gfdTextureSlotGetEntry(gfdTextureSlotTable *table, s32 index, s32 sub)
{
    if (index == -1) {
        return 0;
    }
    if ((u64)table->limit <= (u64)(s64)index) {
        return 0;
    }
    s64 base = table->pBase;
    if (*(s64 *)(base + (s64)index * 224) == 0) {
        return 0;
    }
    return base + (s64)index * 224 + (s64)sub * 32;
}
#else
INCLUDE_ASM(gfdTextureSlotGetEntry);
#endif
