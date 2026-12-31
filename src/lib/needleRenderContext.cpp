#include "include_asm.h"
#include "lib/needleRenderContext.h"
#include "lib/needle/needle/ImplDX11/RenderingDeviceDX11.h"
#include "lib/needle/needle/Stream.h"
#include "lib/needle/needle/ResourceGarbage.h"

bool hh::needle::CompareDepthLess(needleSize16 *pLeft, needleSize16B *pRight)
{
    return (u64)pLeft->key < (u64)pRight->key;
}

INCLUDE_ASM(_ZN2hh6needle8Renderer13BuildDrawDataEPPvjP16needleDrawList_t);
bool hh::needle::ComparePointerLess(needlePointerKey *pLeft, needlePointerKeyB *pRight)
{
    return (u64)pLeft->key < (u64)pRight->key;
}

INCLUDE_ASM(_ZN2hh6needle8ImplDX1119RenderingDeviceDX115ResetEv);
INCLUDE_ASM(_ZN2hh6needle13CreateDisplayEPlPP17sub_1068590_ret_tP33gameDeviceRenderDisplayParams_tagS1_j);
INCLUDE_ASM(_ZN19needleRenderContextC1EPj);
INCLUDE_ASM(_ZN2hh6needle25SetupRenderContextTargetsEPP18needleResource_tagS2_);
INCLUDE_ASM(_ZN2hh6needle25SetupRenderContextBuffersEPll);
INCLUDE_ASM(_ZN19needleRenderContextD1Ev);
INCLUDE_ASM(_ZN2hh6needle20ReleaseRenderContextEPj);
INCLUDE_ASM(_ZN2hh6needle21ReleaseAllocatorSlotsEP25needleBucketAllocator_tag);
INCLUDE_ASM(_ZN19needleRenderContext14DestroyAndFreeEv);
s64 hh::needle::ImplDX11::RenderingDeviceDX11::SetEnabled(bool a0) {
    s64 **device = (s64 **)m_pDevice;
    needleGpuDevice_t **heap = (needleGpuDevice_t **)device[2];
    return HeapProxySetUnkFlag(heap[2], a0);
}

bool hh::needle::ImplDX11::RenderingDeviceDX11::GetDevice() {
    s64 **device = (s64 **)m_pDevice;
    needleGpuDeviceGet_t **heap = (needleGpuDeviceGet_t **)device[2];
    return HeapProxyIsUnkFlag(heap[2]);
}

void hh::needle::ImplDX11::RenderingDeviceDX11::SetDeviceIndex(s32 deviceIndex) {
    s64 **device = (s64 **)m_pDevice;
    needleGpuDeviceSet_t **heap = (needleGpuDeviceSet_t **)device[2];
    HeapProxySetUnkValue(heap[2], deviceIndex);
}

void hh::needle::ImplDX11::RenderingDeviceDX11::SetTarget(s64 a0) {
    *s_pCurrentTarget = a0;
}

s64 hh::needle::ImplDX11::RenderingDeviceDX11::Draw(s32 a0, s64 a1, char a2, char a3) {
    s64 **device = (s64 **)m_pDevice;
    needleHeapProxyRender **heap = (needleHeapProxyRender **)device[2];
    return HeapProxySetupRange(heap[2], a0, a1, a2 & 1, a3 & 1);
}

s64 hh::needle::ImplDX11::RenderingDeviceDX11::GetValue()
{
    return (s64)m_pContext;
}

s64 hh::needle::ImplDX11::RenderingDeviceDX11::SetRenderTarget(needleRenderTarget *pTarget, gameDeviceRenderHandle *pHandle)
{
    return hh::needle::SubmitRenderHandle(pTarget, (hh::needle::RsdxObject *)pHandle);
}

INCLUDE_ASM(j__ZN2hh6needle13CreateDisplayEPlPP17sub_1068590_ret_tP33gameDeviceRenderDisplayParams_tagS1_j);
