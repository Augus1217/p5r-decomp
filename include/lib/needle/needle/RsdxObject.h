#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x10.
class RsdxObject
{
public:
    u32 m_Flags; ///< 0x8
    u8 unkc[4]; ///< 0xC

    virtual void Reset();
    virtual s64 GetResource();
    virtual ~RsdxObject();
    RsdxObject();

    static void operator delete(void *p);
};
} }
SIZE_ASSERT(hh::needle::RsdxObject, 16);
OFFSET_ASSERT(hh::needle::RsdxObject, m_Flags, 8);
OFFSET_ASSERT(hh::needle::RsdxObject, unkc, 12);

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
needleResource *nxOsCreateEvent(s32 a1, s32 a2);
s64 nxOsDestroyEvent(s64 a1);
s32 nxOsSignalEvent(s64 a1);
s32 nxOsWaitEvent(s64 a0, s32 a1);
extern s32 *needleDebugPrintEnabled HIDDEN;
extern void *needleRsdxObjectVtable HIDDEN;
extern void(*needleAssertState)(const char *, u32, const char *, const char *);
}

namespace hh { namespace needle { u64 AtomicPushNode(u64 *head, u64 *node); } }
namespace hh { namespace needle { u64 *FreeListPop(u64 *head); } }
namespace hh { namespace needle { u64 AtomicExchange64(u64 *target, u64 value); } }
namespace hh { namespace needle { u64 *AtomicListInit(u64 *head); } }
namespace hh { namespace needle { u32 AtomicAndMask(u32 *pValue, u32 mask); } }
namespace hh { namespace needle { u32 AtomicOrMask(u32 *pValue, u32 mask); } }
namespace hh { namespace needle { s32 AtomicExchange(u32 *pValue, s32 newValue); } }
namespace hh { namespace needle { s32 AtomicCompareExchange(u32 *pValue, s32 expectedValue, s32 newValue); } }
namespace hh { namespace needle { u32 CountTrailingZeros(u32 value); } }
namespace hh { namespace needle { u32 CountBits(u32 value); } }
namespace hh { namespace needle { void LogFlushHookedOutput(s64 a0); } }
namespace hh { namespace needle { void DebugPrint(char const*a0, ...); } }
namespace hh { namespace needle { void AssertRaise(char const*file, u32 line, char const*function, char const*condition); } }
namespace hh { namespace needle { s64 InitializeMutex(nn::os::MutexType *pMutex, char recursive); } }
namespace hh { namespace needle { s64 LockMutex(nn::os::MutexType *pMutex); } }
namespace hh { namespace needle { s64 UnlockMutex(nn::os::MutexType *pMutex); } }
namespace hh { namespace needle { s64 InitializeRecursiveMutex(nn::os::MutexType *pMutex); } }
namespace hh { namespace needle { s64 InitializeRecursiveMutex2(nn::os::MutexType *pMutex); } }
namespace hh { namespace needle { s64 ReturnZero(); } }
namespace hh { namespace needle { s64 HeapFreeDefault(void *pMemory); } }
namespace hh { namespace needle { s64 ResourceReleaseRecursive(needleHandle *a0, s32 a1); } }
namespace hh { namespace needle { u32 GetRefCount(void *pRes); } }
namespace hh { namespace needle { void ResourceRetain(needleResource *resource); } }
namespace hh { namespace needle { void ResourceReleaseRefCheck(needleResource *resource); } }
namespace hh { namespace needle { bool ObjectIsUnique(needleRefCounted *object); } }
namespace hh { namespace needle { u32 *TestAndSetFlagAt8(hh::needle::RsdxMemoryBlock *pBlock); } }
namespace hh { namespace needle { s64 TestAndSetFlagAt0(needleAtomicFlag *pFlag); } }
namespace hh { namespace needle { s64 ResourceAddRef(needleResource *resource); } }
namespace hh { namespace needle { u32 ResourceRelease(hh::needle::Resource *pResource); } }
namespace hh { namespace needle { s64 CallVirtualThenDestroy(needleVirtualInterface *pObject); } }
namespace hh { namespace needle { s64 HeapGetOffset(s64 a1, s64 a2); } }
namespace hh { namespace needle { needleResource *HeapAllocDefault(s64 size); } }
namespace hh { namespace needle { needleResource *HeapAlloc(s64 a1, s64 a2); } }
namespace hh { namespace needle { s64 ReleaseObjectIfNotNull(needleRefObject *pObject); } }
