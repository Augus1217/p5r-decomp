#pragma once

#include "types.h"
#include "forward.h"

struct gfdGfxHandle_tag
{
    u8 state;
    u8 unk1[87];
    s32 valid;
    u8 unk5c[4];
};
SIZE_ASSERT(gfdGfxHandle_tag, 96);
OFFSET_ASSERT(gfdGfxHandle_tag, state, 0);
OFFSET_ASSERT(gfdGfxHandle_tag, unk1, 1);
OFFSET_ASSERT(gfdGfxHandle_tag, valid, 88);
OFFSET_ASSERT(gfdGfxHandle_tag, unk5c, 92);

namespace hh { namespace needle { 
struct ResourceGarbage_fields
{
    u8 m_pResource[8];
    s64 m_pResourceList;
    s64 m_pGarbageList;
};
} }
SIZE_ASSERT(hh_needle_ResourceGarbage_fields, 24);
OFFSET_ASSERT(hh_needle_ResourceGarbage_fields, m_pResource, 0);
OFFSET_ASSERT(hh_needle_ResourceGarbage_fields, m_pResourceList, 8);
OFFSET_ASSERT(hh_needle_ResourceGarbage_fields, m_pGarbageList, 16);

namespace hh { namespace needle { 
struct ResourceGarbage
{
    hh_needle_ResourceGarbage_fields fields;
    virtual ~ResourceGarbage();
};
} }
SIZE_ASSERT(hh_needle_ResourceGarbage, 32);
OFFSET_ASSERT(hh_needle_ResourceGarbage, fields, 8);

namespace hh { namespace needle { 
struct ResourceGarbage_vtbl
{
    void(*DeviceEnd)(void);
    s64(*DeviceIsEnabled)(void);
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
    void(*DeviceBegin)(void);
};
} }
SIZE_ASSERT(hh_needle_ResourceGarbage_vtbl, 40);
OFFSET_ASSERT(hh_needle_ResourceGarbage_vtbl, DeviceEnd, 0);
OFFSET_ASSERT(hh_needle_ResourceGarbage_vtbl, DeviceIsEnabled, 8);
OFFSET_ASSERT(hh_needle_ResourceGarbage_vtbl, dtor, 16);
OFFSET_ASSERT(hh_needle_ResourceGarbage_vtbl, dtor_del, 24);
OFFSET_ASSERT(hh_needle_ResourceGarbage_vtbl, DeviceBegin, 32);

struct needleGfxBuffer_tag
{
    u8 unk0[72];
    s64 pBuffer;
    s64 pMemory;
    s64 pView;
    s32 bufferSize;
    u8 unk64[4];
};
SIZE_ASSERT(needleGfxBuffer_tag, 104);
OFFSET_ASSERT(needleGfxBuffer_tag, unk0, 0);
OFFSET_ASSERT(needleGfxBuffer_tag, pBuffer, 72);
OFFSET_ASSERT(needleGfxBuffer_tag, pMemory, 80);
OFFSET_ASSERT(needleGfxBuffer_tag, pView, 88);
OFFSET_ASSERT(needleGfxBuffer_tag, bufferSize, 96);
OFFSET_ASSERT(needleGfxBuffer_tag, unk64, 100);

struct needleGpuDeviceGet_t
{
    u8 deviceName[16];
    s64 deviceId;
};
SIZE_ASSERT(needleGpuDeviceGet_t, 24);
OFFSET_ASSERT(needleGpuDeviceGet_t, deviceName, 0);
OFFSET_ASSERT(needleGpuDeviceGet_t, deviceId, 16);

struct needleGpuDeviceSet_t
{
    u8 deviceName[16];
    s64 deviceId;
};
SIZE_ASSERT(needleGpuDeviceSet_t, 24);
OFFSET_ASSERT(needleGpuDeviceSet_t, deviceName, 0);
OFFSET_ASSERT(needleGpuDeviceSet_t, deviceId, 16);

struct needleGpuDevice_t
{
    u8 deviceName[16];
    s64 deviceId;
};
SIZE_ASSERT(needleGpuDevice_t, 24);
OFFSET_ASSERT(needleGpuDevice_t, deviceName, 0);
OFFSET_ASSERT(needleGpuDevice_t, deviceId, 16);

struct needleHandlePool_tag
{
    u8 unk0[16];
    s64 pRefCount;
};
SIZE_ASSERT(needleHandlePool_tag, 24);
OFFSET_ASSERT(needleHandlePool_tag, unk0, 0);
OFFSET_ASSERT(needleHandlePool_tag, pRefCount, 16);

struct needleHeapListNode_tag
{
    u8 pName[56];
    s64 pNext;
};
SIZE_ASSERT(needleHeapListNode_tag, 64);
OFFSET_ASSERT(needleHeapListNode_tag, pName, 0);
OFFSET_ASSERT(needleHeapListNode_tag, pNext, 56);

struct needleHeapMutex_tag
{
    u8 mutex[32];
    s64 lockCount;
};
SIZE_ASSERT(needleHeapMutex_tag, 40);
OFFSET_ASSERT(needleHeapMutex_tag, mutex, 0);
OFFSET_ASSERT(needleHeapMutex_tag, lockCount, 32);

struct needleHeapProxyRender_tag
{
    u8 unk0[16];
    s64 pHeap;
};
SIZE_ASSERT(needleHeapProxyRender_tag, 24);
OFFSET_ASSERT(needleHeapProxyRender_tag, unk0, 0);
OFFSET_ASSERT(needleHeapProxyRender_tag, pHeap, 16);

struct needleHeapRegistry_tag
{
    u8 mutex[32];
    s64 pHead;
};
SIZE_ASSERT(needleHeapRegistry_tag, 40);
OFFSET_ASSERT(needleHeapRegistry_tag, mutex, 0);
OFFSET_ASSERT(needleHeapRegistry_tag, pHead, 32);

struct needleHeapReserveState_tag
{
    u8 pRemainSize[24];
    s64 reserveSize;
};
SIZE_ASSERT(needleHeapReserveState_tag, 32);
OFFSET_ASSERT(needleHeapReserveState_tag, pRemainSize, 0);
OFFSET_ASSERT(needleHeapReserveState_tag, reserveSize, 24);

struct needleResourceView_tag
{
    u8 unk0[72];
    s64 pResource;
};
SIZE_ASSERT(needleResourceView_tag, 80);
OFFSET_ASSERT(needleResourceView_tag, unk0, 0);
OFFSET_ASSERT(needleResourceView_tag, pResource, 72);

extern "C" {
s64 needleGfxBufferInit(needleGfxBuffer_tag *a0);
}

namespace hh { namespace needle { void *SystemMemoryAlloc(unsigned long size, unsigned long align); } }
namespace hh { namespace needle { void SystemMemoryFree(void*p); } }
namespace hh { namespace needle { void HeapInitMeasureInfo(needleHeapMeasureInfo_tag*info); } }
namespace hh { namespace needle { void GetAllocatableMemorySize(unsigned long*pSizeOut); } }
namespace hh { namespace needle { u64 HeapTakeSize(unsigned long*pRemain, unsigned long size); } }
namespace hh { namespace needle { u64 HeapReserveSize(needleHeapReserveState_tag*state, long size); } }
namespace hh { namespace needle { u64 AllocateAlignedMemory(unsigned long size); } }
namespace hh { namespace needle { s64 HeapInitMutex(needleHeapMutex_tag*lock); } }
namespace hh { namespace needle { s64 HeapLinkNode(needleHeapListNode_tag*node, needleHeapRegistry_tag*registry); } }
namespace hh { namespace needle { s64 HeapProxySetUnkFlag(needleGpuDevice_t*a0, char a1); } }
namespace hh { namespace needle { s64 HeapProxyIsUnkFlag(needleGpuDeviceGet_t*a0); } }
namespace hh { namespace needle { s64 HeapProxySetUnkValue(needleGpuDeviceSet_t*a0, int a1); } }
namespace hh { namespace needle { s64 HeapProxySetupRange(needleHeapProxyRender_tag*a0, int a1, long a2, char a3, char a4); } }
namespace hh { namespace needle { s64 CreateContext(needleHandlePool_tag*a0, long a1, needleResource_tag**a2); } }
namespace hh { namespace needle { s64 InitContext(netWrapperItemList*a0, unsigned int*a1); } }
namespace hh { namespace needle { s64 nxGfxBufferDestroy(gfdGfxHandle_tag*a0); } }
namespace hh { namespace needle { void nxGfxBufferFinalize(gfdGfxHandle_tag*a0); } }
namespace hh { namespace needle { void *BufferMap(needleResourceView_tag*pBuffer); } }
