#include "include_asm.h"
#include "lib/needle/Needle/source/GraphicsDX11/Memory/hhImplDX11TextureStreaming.h"
#include "lib/needle/needle/ImplDX11/StreamingTexture.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/needle/needle/ImplDX11/TextureStreaming.h"

INCLUDE_ASM(_ZN2hh6needle21CreateTextureMipLevelEP31needleStreamingTextureState_tagj);
void hh::needle::DrawableUpdate(s64 pThis, u64 *pArg)
{
    ((hh::needle::ImplDX11::StreamingTexture *)(pThis - 16))->hh::needle::ImplDX11::StreamingTexture::Update(pArg);
}

INCLUDE_ASM(_ZN2hh6needle26CreateTextureLevelFromDataEP26needleTextureLevelSlot_taglllP23needleTextureHeader_tagj);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1116StreamingTexture11UpdateStateEv);
INCLUDE_ASM(_ZN2hh6needle16DrawableSetStateEP31needleDrawableInstanceState_tag);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1116StreamingTexture4LoadEPcm);
s64 hh::needle::DrawableSetName(s64 pThis, char *pName, u64 len)
{
    return ((hh::needle::ImplDX11::StreamingTexture *)(pThis - 16))->hh::needle::ImplDX11::StreamingTexture::Load(pName, len);
}

INCLUDE_ASM(_ZN2hh6needle8ImplDX1116StreamingTexture12RequestLevelEllj);
INCLUDE_ASM(_ZN2hh6needle20DrawableSetTransformElllj);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1116StreamingTexture12SetLevelMaskEi);
s64 hh::needle::DrawableSetIndex(s64 pThis, s32 index)
{
    return ((hh::needle::ImplDX11::StreamingTexture *)(pThis - 16))->hh::needle::ImplDX11::StreamingTexture::SetLevelMask(index);
}

INCLUDE_ASM(_ZN2hh6needle8ImplDX1116TextureStreamingC1Ev);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1116TextureStreamingD1Ev);
INCLUDE_ASM(_ZN2hh6needle13ThreadCleanupEP30needleTextureStreamingBody_tag);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1116TextureStreamingD0Ev);
INCLUDE_ASM(_ZN2hh6needle20InitTextureStreamingEP26needleTextureStreaming_tagP30needleTextureStreamingDesc_tag);
INCLUDE_ASM(_ZN2hh6needle20LinkTextureStreamingEP30needleTextureStreamingLink_tagl);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1116TextureStreaming14StartStreamingEl);
#ifdef NON_MATCHING
// 1/22 words differ
s64 hh::needle::RenderJobWait(needleRenderJob *a1)
{
    while (a1->bRunning)
    {
        bool signaled = nxOsWaitEvent(a1->event, 8) & 1;
        if (signaled)
        {
            if (!a1->bRunning)
            {
                continue;
            }
            hh::needle::RenderJobExecute((needleRenderJobContext *)a1);
        }
    }
    return 1;
}
#else
INCLUDE_ASM(_ZN2hh6needle13RenderJobWaitEP19needleRenderJob_tag);
#endif

INCLUDE_ASM(_ZN2hh6needle8ImplDX1116TextureStreaming13StopStreamingEP27needleTextureStreamNode_tag);
INCLUDE_ASM(_ZN2hh6needle16RenderJobExecuteEP26needleRenderJobContext_tag);
bool hh::needle::CompareFiberPriority(needleFiberPriorityEntry *a0, needleFiberPriorityRightEntry *a1)
{
    return a0->priority < a1->priority;
}

bool hh::needle::CompareFiberPriorityReverse(needleFiberPriorityLeftEntry *a0, needleFiberPriorityRightReverseEntry *a1)
{
    return a0->priority > a1->priority;
}
