#include "include_asm.h"
#include "lib/needle/needleGet.h"
#include "lib/needle/needle/ImplDX11/RenderingDeviceDX11.h"
#include "lib/needle/needle/ResourceProxy.h"

INCLUDE_ASM(_ZN2hh6needle20ResourceSubmitIndex2EP28needleResourceSubmitter2_tagll);
INCLUDE_ASM(_ZN2hh6needle20ResourceSubmitIndex1EP28needleResourceSubmitter1_tagll);
INCLUDE_ASM(_ZN2hh6needle15RsdxMemoryBlock5ResetEv);
INCLUDE_ASM(needleGetSurfaceFormatInfo);
INCLUDE_ASM(_ZN2hh6needle22FindSurfaceFormatIndexEiPhS1_);
#ifdef NON_MATCHING
// 27/27 words differ
s32 hh::needle::MapVertexFormat(s32 a0)
{
    s64 index;

    switch (a0) {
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
        return a0;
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
        if (a0 != 28) {
            return a0;
        }
        index = 1;
        break;
    }
    return needleVertexFormatMap[index];
}
#else
INCLUDE_ASM(_ZN2hh6needle15MapVertexFormatEi);
#endif

INCLUDE_ASM(_ZN2hh6needle19CreateRenderTargetsEP30needleRenderContextTargets_taglii);
INCLUDE_ASM(_ZN2hh6needle18CreateSamplerStateElP27needleSamplerCreateInfo_tagPP18needleResource_tag);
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
INCLUDE_ASM(_ZN2hh6needle8ImplDX1119RenderingDeviceDX1113QueryResourceEm);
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
INCLUDE_ASM(_ZNK2hh6needle8ImplDX1119RenderingDeviceDX1113QueryResourceEm);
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
