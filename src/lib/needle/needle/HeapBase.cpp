#include "include_asm.h"
#include "lib/needle/needle/HeapBase.h"
#include "app/camp/cmpCalendarDay.h"
#include "lib/needle/Rsdx/source/HeapMemory/Allocator/hhRsdxMemoryMain.h"

INCLUDE_ASM(_ZN2hh6needle8HeapBase7GetNameEv);

void hh::needle::HeapBase::OnReset(void*)
{
}

INCLUDE_ASM(_ZN2hh6needle8HeapBase8GetValueEv);
INCLUDE_ASM(_ZN2hh6needle8HeapBase7OnFlushEv);
INCLUDE_ASM(_ZN2hh6needle8HeapBase6OnIdleEv);
INCLUDE_ASM(_ZN12FreelistHeap7GetNameEv);
INCLUDE_ASM(_ZN2hh6needle18TlsfSizeClassCountEv);
INCLUDE_ASM(_ZN2hh6needle18FreelistBlockCountEv);
INCLUDE_ASM(_ZN2hh6needle8HeapBaseC1EPh);
INCLUDE_ASM(_ZN2hh6needle8HeapBaseD0Ev);
INCLUDE_ASM(_ZN2hh6needle9ListClearEP20needleListHeader_tag);
INCLUDE_ASM(_ZN2hh6needle8HeapBase7SetNameEPKc);
#ifdef NON_MATCHING
// 2/6 words differ
void hh::needle::NameTableSetName(needleNameTable_t *table, char const*name)
{
    cmpNameFormat((char *)&table->listHead + 1, 16, "%s", name);
}

#else
#ifdef NON_MATCHING
// 2/6 words differ
void hh::needle::NameTableSetName(needleNameTable_t *table, char const*name)
{
    cmpNameFormat((char *)&table->listHead + 1, 16, "%s", name);
}
#else
INCLUDE_ASM(_ZN2hh6needle16NameTableSetNameEP19needleNameTable_tagPKc);
#endif

#endif

INCLUDE_ASM(_ZN2hh6needle13NameTableFindEP23needleNameAllocator_tagl);
INCLUDE_ASM(_ZN2hh6needle16NameTableReleaseEP23needleNameAllocator_tag);

void hh::needle::TlsfListRemove(s64)
{
}

void hh::needle::HeapAllocLog(s64, s64, s64, s32)
{
}

void hh::needle::TlsfBlockUnlink(s64, s64, s64)
{
}

INCLUDE_ASM(_ZN2hh6needle8HeapBase6OnStopEv);
INCLUDE_ASM(_ZN2hh6needle19NameTableSearchListEP20needleListHeader_tagl);
INCLUDE_ASM(_ZN2hh6needle8HeapBase6OnInitEv);
INCLUDE_ASM(_ZN2hh6needle8HeapBase11IsVerifyingEv);
INCLUDE_ASM(_ZN2hh6needle8HeapBase13GetBlockCountEPv);
INCLUDE_ASM(_ZN2hh6needle8HeapBase10GetMaxSizeEv);
