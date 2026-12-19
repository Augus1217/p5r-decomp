#include "include_asm.h"
#include "lib/needleRenderContext.h"
#include "lib/needle/needle/ImplDX11/RenderingDeviceDX11.h"
#include "lib/needle/needle/Stream.h"
#include "lib/needle/needle/ResourceGarbage.h"

bool hh::needle::CompareDepthLess(needleSize16 *a0, needleSize16B *a1)
{
    return (u64)a0->key < (u64)a1->key;
}

INCLUDE_ASM(_ZN2hh6needle8Renderer13BuildDrawDataEPPvjP16needleDrawList_t);
bool hh::needle::ComparePointerLess(needlePointerKey *a0, needlePointerKeyB *a1)
{
    return (u64)a0->key < (u64)a1->key;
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
INCLUDE_ASM(_ZN2hh6needle8ImplDX1119RenderingDeviceDX1110SetEnabledEb);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1119RenderingDeviceDX119GetDeviceEv);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1119RenderingDeviceDX1114SetDeviceIndexEi);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1119RenderingDeviceDX119SetTargetEl);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1119RenderingDeviceDX114DrawEilcc);
s64 hh::needle::ImplDX11::RenderingDeviceDX11::GetValue()
{
    return (s64)m_pContext;
}

s64 hh::needle::ImplDX11::RenderingDeviceDX11::SetRenderTarget(needleRenderTarget *a0, gameDeviceRenderHandle *a1)
{
    return hh::needle::SubmitRenderHandle(a0, (hh::needle::RsdxObject *)a1);
}

INCLUDE_ASM(j__ZN2hh6needle13CreateDisplayEPlPP17sub_1068590_ret_tP33gameDeviceRenderDisplayParams_tagS1_j);
