#include "include_asm.h"
#include "app/field/fldSwap.h"

INCLUDE_ASM(fldSwapBe16Short); // fldBe16Short *fldSwapBe16Short(fldBe16Short *rec)
INCLUDE_ASM(fldSwapBe16Long); // fldBe16Long *fldSwapBe16Long(fldBe16Long *rec)
INCLUDE_ASM(fldSwapBe16Trio); // unsigned __int16 *fldSwapBe16Trio(fldShortVector *)
INCLUDE_ASM(fldSwapBe16Quad); // fldBe16Quad *fldSwapBe16Quad(fldBe16Quad *rec)
void fldNoopVoid(s64)
{
}
INCLUDE_ASM(fldSwapBe32Run); // __int64 fldSwapBe32Run(void *a1)
INCLUDE_ASM(fldSwapBe16Array); // __int64 fldSwapBe16Array(void *a1)
INCLUDE_ASM(fldSwapBe16Ptr); // unsigned __int16 *fldSwapBe16Ptr(unsigned __int16 *value)
INCLUDE_ASM(fldSwapBe16Pair); // unsigned __int16 *fldSwapBe16Pair(fldMapPos_t *)
INCLUDE_ASM(fldSwapBe16Block); // fldBe16Block *fldSwapBe16Block(fldBe16Block *rec)
INCLUDE_ASM(fldSwapBe16Ten); // fldBe16Ten *fldSwapBe16Ten(fldBe16Ten *rec)
INCLUDE_ASM(fldSwapBe16Words); // fldBe16Quad *fldSwapBe16Words(fldBe16Quad *rec)
INCLUDE_ASM(fldSwapBe32Mixed); // unsigned __int16 *fldSwapBe32Mixed(fldEnvHeader *)
INCLUDE_ASM(fldSwapBe16Large); // fldBe16Large *fldSwapBe16Large(fldBe16Large *rec)
INCLUDE_ASM(fldSwapBe16Medium); // fldBe16Medium *fldSwapBe16Medium(fldBe16Medium *rec)
INCLUDE_ASM(fldSwapBe32Ptr); // unsigned int *fldSwapBe32Ptr(unsigned int *value)
void fldNoopVoidAlt(s64)
{
}
INCLUDE_ASM(fldSwapBe16Six); // fldBe16Six *fldSwapBe16Six(fldBe16Six *rec)
INCLUDE_ASM(fldSwapBe32Then16); // __int64 fldSwapBe32Then16(fldBe32Then16 *)
INCLUDE_ASM(fldSwapBe16Sparse); // fldBe16Sparse *fldSwapBe16Sparse(fldBe16Sparse *rec)
void fldSwapNop(s64)
{
}
INCLUDE_ASM(fldSwapWordRecord); // _DWORD *fldSwapWordRecord(fldSwapWordRecord_t *)
INCLUDE_ASM(fldSwapHalfRecord); // unsigned __int16 *fldSwapHalfRecord(fldSwapHalfRecord_t *)
INCLUDE_ASM(fldSwapHalfPair); // unsigned __int16 *fldSwapHalfPair(fldMapPos_t *)
void fldSwapSkip(s64)
{
}
INCLUDE_ASM(fldSwapHalfword); // _WORD *fldSwapHalfword(_WORD *result)
INCLUDE_ASM(fldSwapMixedRecord); // unsigned __int16 *fldSwapMixedRecord(fldSwapMixedRecord_t *)
INCLUDE_ASM(fldSwapShortRecord); // unsigned __int16 *fldSwapShortRecord(fldSwapShortRecord_t *)
INCLUDE_ASM(fldSwapShortRecordCopy); // unsigned __int16 *fldSwapShortRecordCopy(fldSwapShortRecord_t *)
void fldSwapVoidSkip(s64)
{
}
INCLUDE_ASM(fldSwapHalfTable); // __int64 fldSwapHalfTable(void *a1)
INCLUDE_ASM(fldSwapPairWord); // unsigned __int16 *fldSwapPairWord(fldSwapPairWord_t *)
void fldSwapStub(s64)
{
}
INCLUDE_ASM(fldSwapHalfArray); // unsigned __int16 *fldSwapHalfArray(fldSwapHalfArray_t *)
void fldSwapStubAlt(s64)
{
}
INCLUDE_ASM(fldSwapHalfBlock); // unsigned __int16 *fldSwapHalfBlock(fldSwapHalfBlock_t *)
INCLUDE_ASM(fldSwapWordHalfRecord); // __int64 fldSwapWordHalfRecord(fldSwapWordHalfRecord_t *)
INCLUDE_ASM(fldSwapLeadRecord); // unsigned __int16 *fldSwapLeadRecord(fldSwapLeadRecord_t *)
INCLUDE_ASM(fldSwapHalfWordPair); // unsigned __int16 *fldSwapHalfWordPair(fldMapPos_t *)
void fldSwapNopTail(s64)
{
}
INCLUDE_ASM(fldRecordsEndianSwap); // __int64 fldRecordsEndianSwap(__int64 a1)
INCLUDE_ASM(fldEntryHeaderEndianSwap); // fldEntryHeader *fldEntryHeaderEndianSwap(fldEntryHeader *a1)
INCLUDE_ASM(fldWordEndianSwap_0); // unsigned int *fldWordEndianSwap_0(unsigned int *result)
INCLUDE_ASM(fldPairEndianSwap); // unsigned __int16 *fldPairEndianSwap(fldMapPos_t *)
INCLUDE_ASM(fldHalfTableEndianSwap); // unsigned __int16 *fldHalfTableEndianSwap(fldHalfTable *)
INCLUDE_ASM(fldMixedRecordEndianSwap); // unsigned __int16 *fldMixedRecordEndianSwap(fldMixedRecord *)
INCLUDE_ASM(fldMiniRecordEndianSwap); // unsigned __int16 *fldMiniRecordEndianSwap(fldSwapPairWord_t *)
INCLUDE_ASM(fldTripleEndianSwap); // unsigned __int16 *fldTripleEndianSwap(fldShortVector *)
INCLUDE_ASM(fldBigRecordEndianSwap); // unsigned __int16 *fldBigRecordEndianSwap(fldBigRecord *)
INCLUDE_ASM(fldLongEndianSwap); // unsigned int *fldLongEndianSwap(unsigned int *result)
INCLUDE_ASM(fldIntEndianSwap); // unsigned int *fldIntEndianSwap(unsigned int *result)
INCLUDE_ASM(fldReturnZero); // __int64 fldReturnZero()
void fldNop()
{
}
void fldCrowdModelReadPauseCancel()
{
}
INCLUDE_ASM(fldGayaEffectSet); // void fldGayaEffectSet(int effect)
INCLUDE_ASM(fldIsEventDay); // __int64 fldIsEventDay(__int64 a1, __int64 a2)
INCLUDE_ASM(fldLocalCheckCalendarEnable); // __int64 fldLocalCheckCalendarEnable(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
