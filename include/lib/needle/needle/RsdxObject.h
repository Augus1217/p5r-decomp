#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
struct RsdxObject
{
    virtual ~RsdxObject();
    RsdxObject();
};
} }
SIZE_ASSERT(hh_needle_RsdxObject, 8);

namespace hh { namespace needle { 
struct RsdxObject_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
};
} }
SIZE_ASSERT(hh_needle_RsdxObject_vtbl, 32);
OFFSET_ASSERT(hh_needle_RsdxObject_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_RsdxObject_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_RsdxObject_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_RsdxObject_vtbl, dtor_del, 24);

struct needleAtomicFlag_tag
{
    u8 unk0[11];
    u8 flags;
    u8 unkc[4];
};
SIZE_ASSERT(needleAtomicFlag_tag, 16);
OFFSET_ASSERT(needleAtomicFlag_tag, unk0, 0);
OFFSET_ASSERT(needleAtomicFlag_tag, flags, 11);
OFFSET_ASSERT(needleAtomicFlag_tag, unkc, 12);

struct needleHandle_tag
{
    s64 vtable;
};
SIZE_ASSERT(needleHandle_tag, 8);
OFFSET_ASSERT(needleHandle_tag, vtable, 0);

struct needleRefObject_tag
{
    s64 pVtable;
};
SIZE_ASSERT(needleRefObject_tag, 8);
OFFSET_ASSERT(needleRefObject_tag, pVtable, 0);

struct needleVirtualInterface_tag
{
    s64 pVtbl;
};
SIZE_ASSERT(needleVirtualInterface_tag, 8);
OFFSET_ASSERT(needleVirtualInterface_tag, pVtbl, 0);

namespace nn { namespace os { 
struct Mutex
{
    // layout unknown: no IDB struct
    ~Mutex();
};
} }

extern "C" {
void j__ZN2nn2os5MutexD2Ev_0_3(nn_os_Mutex *a0);
void j__ZN2nn2os5MutexD2Ev_0_4(nn_os_Mutex *a0);
needleResource_tag *nxOsCreateEvent(s32 a1, s32 a1_);
s64 nxOsDestroyEvent(s64 a1);
s32 nxOsSignalEvent(s64 a1);
s32 nxOsWaitEvent(s64 a0, s32 a1);
}

namespace hh { namespace needle { u64 AtomicPushNode(unsigned long*head, unsigned long*node); } }
namespace hh { namespace needle { u64 *FreeListPop(unsigned long*head); } }
namespace hh { namespace needle { u64 AtomicExchange64(unsigned long*target, unsigned long value); } }
namespace hh { namespace needle { u64 *AtomicListInit(unsigned long*head); } }
namespace hh { namespace needle { u32 AtomicAndMask(unsigned int*pValue, unsigned int mask); } }
namespace hh { namespace needle { s32 AtomicExchange(unsigned int*pValue, int a1); } }
namespace hh { namespace needle { s32 AtomicCompareExchange(unsigned int*pValue, int a1, int a2); } }
namespace hh { namespace needle { u32 CountTrailingZeros(unsigned int value); } }
namespace hh { namespace needle { u32 CountBits(unsigned int value); } }
namespace hh { namespace needle { void LogFlushHookedOutput(long a0); } }
namespace hh { namespace needle { void DebugPrint(char const*a0, ...); } }
namespace hh { namespace needle { void AssertRaise(char const*file, unsigned int line, char const*function, char const*condition); } }
namespace hh { namespace needle { s64 InitializeMutex(nn_os_MutexType*pMutex, char recursive); } }
namespace hh { namespace needle { s64 LockMutex(nn_os_MutexType*pMutex); } }
namespace hh { namespace needle { s64 UnlockMutex(nn_os_MutexType*pMutex); } }
namespace hh { namespace needle { s64 InitializeRecursiveMutex(nn_os_MutexType*pMutex); } }
namespace hh { namespace needle { s64 InitializeRecursiveMutex2(nn_os_MutexType*pMutex); } }
namespace hh { namespace needle { s64 ReturnZero(); } }
namespace hh { namespace needle { s64 ResourceReleaseRecursive(needleHandle_tag*a0, int a1); } }
namespace hh { namespace needle { u32 GetRefCount(void*pRes); } }
namespace hh { namespace needle { void ResourceRetain(needleResource_tag*resource); } }
namespace hh { namespace needle { void ResourceReleaseRefCheck(needleResource_tag*resource); } }
namespace hh { namespace needle { bool ObjectIsUnique(needleRefCounted_tag*object); } }
namespace hh { namespace needle { u32 *TestAndSetFlagAt8(hh_needle_RsdxMemoryBlock*a0); } }
namespace hh { namespace needle { s64 TestAndSetFlagAt0(needleAtomicFlag_tag*a0); } }
namespace hh { namespace needle { s64 ResourceAddRef(needleResource_tag*resource); } }
namespace hh { namespace needle { s64 CallVirtualThenDestroy(needleVirtualInterface_tag*a0); } }
namespace hh { namespace needle { s64 HeapGetOffset(long a1, long a1_); } }
namespace hh { namespace needle { needleResource_tag *HeapAllocDefault(long size); } }
namespace hh { namespace needle { needleResource_tag *HeapAlloc(long a1, long a1_); } }
namespace hh { namespace needle { s64 ReleaseObjectIfNotNull(needleRefObject_tag*a0); } }
