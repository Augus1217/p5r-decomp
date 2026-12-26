#include "include_asm.h"
#include "lib/needle/needleGet.h"
#include "lib/needle/needle/ImplDX11/RenderingDeviceDX11.h"
#include "lib/needle/needle/ResourceProxy.h"
#include "lib/nn/gfx/detail.h"
#include "lib/needle/needle/RsdxMemoryBlock.h"
#include "target/core/src/kernel/gfdMem_3.h"

INCLUDE_ASM(_ZN2hh6needle20ResourceSubmitIndex2EP28needleResourceSubmitter2_tagll);
INCLUDE_ASM(_ZN2hh6needle20ResourceSubmitIndex1EP28needleResourceSubmitter1_tagll);
#ifdef NON_MATCHING
// 3/31 words differ
void hh::needle::RsdxMemoryBlock::Reset()
{
    while (m_Busy != 0) {
        j__ZN2nn2os11SleepThreadENS_8TimeSpanE_got(reinterpret_cast<nn::TimeSpan *>(1000000));
    }
    if (m_HeapId != 3 && m_pBuffer != nullptr) {
        needleHeapFreeForward(s_HeapIds[m_HeapId], m_pBuffer);
    }
    m_pBuffer = nullptr;
    unk28[0] = 0;
    unk28[1] = 0;
    m_Busy = 0;
    unk2c[0] = 0;
    unk2c[1] = 0;
    unk2c[2] = 0;
    unk2c[3] = 0;
    m_Size = 0;
    unk1c[0] = 0;
    unk1c[1] = 0;
    unk1c[2] = 0;
    unk1c[3] = 0;
    m_HeapId = 3;
}

#else
#ifdef NON_MATCHING
// 2/31 words differ
void hh::needle::RsdxMemoryBlock::Reset()
{
    while (m_Busy != 0) {
        j__ZN2nn2os11SleepThreadENS_8TimeSpanE_got(reinterpret_cast<nn::TimeSpan *>(1000000));
    }
    u32 heapId = static_cast<u32>(m_HeapId);
    if (heapId != 3 && m_pBuffer != nullptr) {
        needleHeapFreeForward(s_HeapIds[heapId], m_pBuffer);
    }
    unk28[0] = 0;
    unk28[1] = 0;
    m_Busy = 0;
    unk2c[0] = 0;
    unk2c[1] = 0;
    unk2c[2] = 0;
    unk2c[3] = 0;
    m_pBuffer = nullptr;
    m_Size = 0;
    unk1c[0] = 0;
    unk1c[1] = 0;
    unk1c[2] = 0;
    unk1c[3] = 0;
    m_HeapId = 3;
}
#else
INCLUDE_ASM(_ZN2hh6needle15RsdxMemoryBlock5ResetEv);
#endif

#endif

INCLUDE_ASM(needleGetSurfaceFormatInfo);
INCLUDE_ASM(_ZN2hh6needle22FindSurfaceFormatIndexEiPhS1_);
#ifdef NON_MATCHING
// 27/27 words differ
s32 hh::needle::MapVertexFormat(s32 format)
{
    s64 index;

    switch (format) {
    case 71:
        index = 3;
        break;
    case 72:
    case 73:
    case 75:
    case 76:
    case 78:
    case 79:
    case 80:
    case 81:
    case 82:
    case 83:
    case 84:
    case 85:
    case 86:
    case 87:
    case 88:
    case 90:
    case 92:
    case 93:
    case 94:
    case 95:
    case 96:
    case 97:
        return format;
    case 74:
        index = 5;
        break;
    case 77:
        index = 7;
        break;
    case 89:
        index = 9;
        break;
    case 91:
        index = 11;
        break;
    case 98:
        index = 13;
        break;
    default:
        if (format != 28) {
            return format;
        }
        index = 1;
        break;
    }
    return needleVertexFormatMap[index];
}

#else
#ifdef NON_MATCHING
// 27/166 words differ
s32 hh::needle::MapVertexFormat(s32 format)
{
    u32 index;

    switch (format) {
    case 71:
        index = 3;
        break;
    case 74:
        index = 5;
        break;
    case 77:
        index = 7;
        break;
    case 89:
        index = 9;
        break;
    case 91:
        index = 11;
        break;
    case 98:
        index = 13;
        break;
    default:
        if (format != 28) {
            return format;
        }
        index = 1;
        break;
    case 72:
    case 73:
    case 75:
    case 76:
    case 78:
    case 79:
    case 80:
    case 81:
    case 82:
    case 83:
    case 84:
    case 85:
    case 86:
    case 87:
    case 88:
    case 90:
    case 92:
    case 93:
    case 94:
    case 95:
    case 96:
    case 97:
        return format;
    }
    return needleVertexFormatMap[index];
}
#else
INCLUDE_ASM(_ZN2hh6needle15MapVertexFormatEi);
#endif

#endif

INCLUDE_ASM(_ZN2hh6needle19CreateRenderTargetsEP30needleRenderContextTargets_taglii);
#ifdef NON_MATCHING
// 4/7 words differ
s64 hh::needle::CreateSamplerState(s64 device, needleSamplerCreateInfo *info, needleResource **outState)
{
    info->deviceSetting = needleBorderColor.color;
    info->samplerMode = needleBorderColor.colorEdge;
    info->samplerFlags = needleBorderColor.colorAlt;
    info->samplerCount = needleBorderColor.mode;
    return nxGfxSamplerCreate((needleDevice *)device, (needleSamplerDesc *)info, outState);
}

#else
INCLUDE_ASM(_ZN2hh6needle18CreateSamplerStateElP27needleSamplerCreateInfo_tagPP18needleResource_tag);
#endif

INCLUDE_ASM(_ZN2hh6needle8ImplDX1119RenderingDeviceDX11D1Ev);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1119RenderingDeviceDX11D0Ev);
#ifdef NON_MATCHING
// 14/15 words differ
s64 hh::needle::ImplDX11::RenderingDeviceDX11::QueryResource(u64 key)
{
    if (key == 0x56454452444E4552ULL || key == 0x5F5F313156454452ULL) {
        return reinterpret_cast<s64>(this);
    }
    return 0;
}

#else
s64 hh::needle::ImplDX11::RenderingDeviceDX11::QueryResource(u64 typeId)
{
    return (typeId == 0x5F5F313156454452ULL || typeId == 0x56454452444E4552ULL) ? reinterpret_cast<s64>(this) : 0;
}

#endif

#ifdef NON_MATCHING
// 14/15 words differ
s64 hh::needle::ImplDX11::RenderingDeviceDX11::QueryResource(u64 key) const
{
    if (key == 0x56454452444E4552ULL || key == 0x5F5F313156454452ULL) {
        return reinterpret_cast<s64>(this);
    }
    return 0;
}

#else
s64 hh::needle::ImplDX11::RenderingDeviceDX11::QueryResource(u64 a0) const
{
    return (a0 == 0x5F5F313156454452ULL || a0 == 0x56454452444E4552ULL) ? reinterpret_cast<s64>(this) : 0;
}

#endif

INCLUDE_ASM(_ZN2hh6needle8ImplDX1119RenderingDeviceDX1113CreateTextureEl);
INCLUDE_ASM(_ZN2hh6needle22BuildSurfaceFormatInfoElP23needleTextureObject_tagP23needleTextureExtent_tag);
INCLUDE_ASM(_ZN2hh6needle15ResourceFactory15CreateTexture2DEP27needleTextureCreateDesc_tag);
INCLUDE_ASM(_ZN2hh6needle15ResourceFactory15CreateTexture3DEP27needleTextureCreateDesc_tag);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1119RenderingDeviceDX1116CreateBufferViewEPhPl);
INCLUDE_ASM(_ZN2hh6needle20ContextCreateTextureElPlP20needleViewParams_tag);
INCLUDE_ASM(_ZN2hh6needle24CreateDepthStencilTargetElPPjS2_);
INCLUDE_ASM(_ZN2hh6needle15ResourceFactory24CreateShaderResourceViewEP18needleViewDesc_tagP24needleQueryObjectSrv_tag);
INCLUDE_ASM(_ZN2hh6needle19ContextCreateBufferElPlPh);
INCLUDE_ASM(_ZN2hh6needle15ResourceFactory22CreateRenderTargetViewEP18needleViewDesc_tagP24needleQueryObjectRtv_tag);
INCLUDE_ASM(_ZN2hh6needle13CreateTextureElPlPh);
INCLUDE_ASM(_ZN2hh6needle15ResourceFactory22CreateDepthStencilViewEPP18needleResource_tagP24needleQueryObjectDsv_tag);
INCLUDE_ASM(_ZN2hh6needle18CreateRenderTargetElPP18needleResource_tagS3_);
INCLUDE_ASM(_ZN2hh6needle31CreateShaderResourceViewWrappedElPP18needleResource_tagS3_);
