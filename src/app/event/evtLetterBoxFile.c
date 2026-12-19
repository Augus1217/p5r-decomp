#include "include_asm.h"
#include "app/event/evtLetterBoxFile.h"
#include "app/event/evtLetterBoxFade.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFile.h"

INCLUDE_ASM(evtLetterBoxDestroyMover);
INCLUDE_ASM(evtLetterBoxInitFrameRate);
INCLUDE_ASM(evtLetterBoxParseStateArgs);
void evtFileWriteUIntPair(void *a0, evtFileUIntPairWriteSrc *a1, u8 a2)
{
    evtFileWriteUIntPairValue *pValue;
    u32 index;

    pValue = a1->pSequenceFlags;
    index = 0;
    evtMiscSetUInt32(a0, &index, *(u32 *)pValue->unk0, a2);
    evtMiscSetUInt32(a0, &index, pValue->unk4, a2);
}

INCLUDE_ASM(evtFileReturnZero);
