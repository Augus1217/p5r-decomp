#include "include_asm.h"
#include "app/camp/cmpItemSeq.h"

INCLUDE_ASM(cmpItemSequence); // __int64 cmpItemSequence(int *, _BYTE *, cmpItemSequenceCtrl_tag *, cmpItemSeqState_tag *, long double)
INCLUDE_ASM(cmpItemPreUse); // __int64 cmpItemPreUse(int *mode, _cmp_item_draw_type *item_menu)
INCLUDE_ASM(cmpItemSeqCategoryJump); // __int64 cmpItemSeqCategoryJump(_cmp_item_draw_type *, _cmp_item_draw_type *)
INCLUDE_ASM(cmpExecItem); // int cmpExecItem(__int16 userIdx, _cmp_item_draw_type *tgtIdx, _cmp_item_draw_type *item_menu)
INCLUDE_ASM(cmpItemLRChg); // void cmpItemLRChg(_cmp_item_draw_type *item_menu, int *mode)
INCLUDE_ASM(cmpRootObjectsCreate); // __int64 cmpRootObjectsCreate(cmpSlotTaskBase_tag *, cmpRootObjectsAllocator_tag *)
INCLUDE_ASM(cmpSlotTaskReleaseObjects); // __int64 cmpSlotTaskReleaseObjects(cmpSlotTaskBase_tag *)
INCLUDE_ASM(cmpSlotTaskDestroy); // __int64 cmpSlotTaskDestroy(cmpSlotTask_tag *a1)
INCLUDE_ASM(startCamp); // gfdTask_tag *startCamp(gfdTask_tag *ldr, __int16 pcIdx)
INCLUDE_ASM(cmpSystemMenuStartIfFlag); // __int64 cmpSystemMenuStartIfFlag(gfdTask_tag *a1)
