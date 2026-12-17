#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x8.
class RsdxObject
{
public:
    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual ~RsdxObject();
    RsdxObject();
};
} }
SIZE_ASSERT(hh::needle::RsdxObject, 8);

/// Size 0x10.
typedef struct needleAtomicFlag_tag
{
    u8 unk0[11]; ///< 0x0
    u8 flags; ///< 0xB
    u8 unkc[4]; ///< 0xC
} needleAtomicFlag;
SIZE_ASSERT(needleAtomicFlag, 16);
OFFSET_ASSERT(needleAtomicFlag, unk0, 0);
OFFSET_ASSERT(needleAtomicFlag, flags, 11);
OFFSET_ASSERT(needleAtomicFlag, unkc, 12);

/// Size 0x8.
typedef struct needleHandle_tag
{
    s64 vtable; ///< 0x0
} needleHandle;
SIZE_ASSERT(needleHandle, 8);
OFFSET_ASSERT(needleHandle, vtable, 0);

/// Size 0x8.
typedef struct needleRefObject_tag
{
    s64 pVtable; ///< 0x0
} needleRefObject;
SIZE_ASSERT(needleRefObject, 8);
OFFSET_ASSERT(needleRefObject, pVtable, 0);

/// Size 0x8.
typedef struct needleVirtualInterface_tag
{
    s64 pVtbl; ///< 0x0
} needleVirtualInterface;
SIZE_ASSERT(needleVirtualInterface, 8);
OFFSET_ASSERT(needleVirtualInterface, pVtbl, 0);

namespace nn { namespace os { 
class Mutex
{
public:
    // layout unknown: no IDB struct
    ~Mutex();
};
} }

extern "C" {
void j__ZN2nn2os5MutexD2Ev_0_3(nn::os::Mutex *a0);
void j__ZN2nn2os5MutexD2Ev_0_4(nn::os::Mutex *a0);
needleResource *nxOsCreateEvent(s32 a1, s32 a1_);
s64 nxOsDestroyEvent(s64 a1);
s32 nxOsSignalEvent(s64 a1);
s32 nxOsWaitEvent(s64 a0, s32 a1);
}

namespace hh { namespace needle { u64 AtomicPushNode(unsigned long *head, unsigned long *node); } }
namespace hh { namespace needle { u64 *FreeListPop(unsigned long *head); } }
namespace hh { namespace needle { u64 AtomicExchange64(unsigned long *target, unsigned long value); } }
namespace hh { namespace needle { u64 *AtomicListInit(unsigned long *head); } }
namespace hh { namespace needle { u32 AtomicAndMask(unsigned int *pValue, unsigned int mask); } }
namespace hh { namespace needle { u32 AtomicOrMask(unsigned int *pValue, unsigned int mask); } }
namespace hh { namespace needle { s32 AtomicExchange(unsigned int *pValue, int a1); } }
namespace hh { namespace needle { s32 AtomicCompareExchange(unsigned int *pValue, int a1, int a2); } }
namespace hh { namespace needle { u32 CountTrailingZeros(unsigned int value); } }
namespace hh { namespace needle { u32 CountBits(unsigned int value); } }
namespace hh { namespace needle { void LogFlushHookedOutput(long a0); } }
namespace hh { namespace needle { void DebugPrint(char const*a0, ...); } }
namespace hh { namespace needle { void AssertRaise(char const*file, unsigned int line, char const*function, char const*condition); } }
namespace hh { namespace needle { s64 InitializeMutex(nn::os::MutexType *pMutex, char recursive); } }
namespace hh { namespace needle { s64 LockMutex(nn::os::MutexType *pMutex); } }
namespace hh { namespace needle { s64 UnlockMutex(nn::os::MutexType *pMutex); } }
namespace hh { namespace needle { s64 InitializeRecursiveMutex(nn::os::MutexType *pMutex); } }
namespace hh { namespace needle { s64 InitializeRecursiveMutex2(nn::os::MutexType *pMutex); } }
namespace hh { namespace needle { s64 ReturnZero(); } }
namespace hh { namespace needle { s64 HeapFreeDefault(void *a0); } }
namespace hh { namespace needle { s64 ResourceReleaseRecursive(needleHandle *a0, int a1); } }
namespace hh { namespace needle { u32 GetRefCount(void *pRes); } }
namespace hh { namespace needle { void ResourceRetain(needleResource *resource); } }
namespace hh { namespace needle { void ResourceReleaseRefCheck(needleResource *resource); } }
namespace hh { namespace needle { bool ObjectIsUnique(needleRefCounted *object); } }
namespace hh { namespace needle { u32 *TestAndSetFlagAt8(hh::needle::RsdxMemoryBlock *a0); } }
namespace hh { namespace needle { s64 TestAndSetFlagAt0(needleAtomicFlag *a0); } }
namespace hh { namespace needle { s64 ResourceAddRef(needleResource *resource); } }
namespace hh { namespace needle { s64 CallVirtualThenDestroy(needleVirtualInterface *a0); } }
namespace hh { namespace needle { s64 HeapGetOffset(long a1, long a1_); } }
namespace hh { namespace needle { needleResource *HeapAllocDefault(long size); } }
namespace hh { namespace needle { needleResource *HeapAlloc(long a1, long a1_); } }
namespace hh { namespace needle { s64 ReleaseObjectIfNotNull(needleRefObject *a0); } }
