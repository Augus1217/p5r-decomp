#include "include_asm.h"
#include "target/core/src/utility/gfdItemArray.h"

INCLUDE_ASM(gfdItemArrayCreateHint); // gfdItemArray_tag *gfdItemArrayCreateHint(int capacity, int elemSize, void *destructor, unsigned int hint)
INCLUDE_ASM(gfdItemArrayRelease); // gfdItemArrayRelease_ret_t *gfdItemArrayRelease(gfdItemArray_tag *)
INCLUDE_ASM(gfdItemArrayClear); // __int64 gfdItemArrayClear(gfdItemArray_tag *)
INCLUDE_ASM(gfdItemArrayNewEntry); // gfdItemArrayNewEntry_ret_t *gfdItemArrayNewEntry(gfdItemArray_tag *pItmArray, char newClear)
INCLUDE_ASM(gfdItemArraySetCapacity); // char gfdItemArraySetCapacity(gfdItemArray_tag *pItmArray, int newCapacity, char newClear)
INCLUDE_ASM(gfdItemArraySetCount); // void gfdItemArraySetCount(gfdItemArray_tag *pItmArray, int newCount, char newClear)
INCLUDE_ASM(gfdItemArrayRemove); // __int64 gfdItemArrayRemove(gfdItemArray_tag *, int)
INCLUDE_ASM(__SCECGC___ZN11ProfileData18NeedsQuadAlignmentEP8LdStructP3Dag); // __int64 __SCECGC___ZN11ProfileData18NeedsQuadAlignmentEP8LdStructP3Dag(gfdStream_tag *, gfdStream_tag *, _QWORD)
INCLUDE_ASM(gfdStreamCopyInt16Swapped); // unsigned __int16 *gfdStreamCopyInt16Swapped(gfdInt16Dst_tag *dst, gfdInt16Src_tag *src, unsigned int size)
