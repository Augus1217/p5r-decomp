#include "include_asm.h"
#include "lib/needle/needle/ImplDX11/StreamingTextureLevel.h"
#include "lib/needle/needle/DeviceObject.h"
#include "lib/needle/needle/ImplDX11/TextureStreaming.h"
#include "lib/needle/needle/RsdxObject.h"

void hh::needle::GcmAddressToOffsetFromMember(s64 a1)
{
    cellGcmAddressToOffset(a1 - 16);
}

INCLUDE_ASM(_ZN2hh6needle19ReleaseRefFromOwnerEl);
s64 hh::needle::ImplDX11::TextureStreaming::SetCallback(s64 a0, s64 a1, s64 a2)
{
    nn::os::MutexType *pMutex = (nn::os::MutexType *)m_unk38;

    hh::needle::LockMutex(pMutex);
    m_pDevice = a0;
    m_pContext = a1;
    m_pHeap = a2;
    return hh::needle::UnlockMutex(pMutex);
}

INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_7TextureENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_14SViewTexture2DELm3483068480443471940EEELm6074866972543234382ENS1_13SQueryTypeOw_a2f53b6f);
INCLUDE_ASM(_ZNK2hh6needle8ImplDX1123NeedleResourceContainerINS0_7TextureENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_14SViewTexture2DELm3483068480443471940EEELm6074866972543234382ENS1_13SQueryTypeO_2eec9894);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_7TextureENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_14SViewTexture2DELm3483068480443471940EEELm6074866972543234382ENS1_13SQueryTypeOw_33db644c);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_7TextureENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_14SViewTexture2DELm3483068480443471940EEELm6074866972543234382ENS1_13SQueryTypeOw_368616ad);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_7TextureENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_14SViewTexture2DELm3483068480443471940EEELm6074866972543234382ENS1_13SQueryTypeOw_728e0b23);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1123NeedleResourceContainerINS0_7TextureENS1_15TextureDX11ImplINS1_16SBufferTexture2DENS1_14SViewTexture2DELm3483068480443471940EEELm6074866972543234382ENS1_13SQueryTypeOw_0f4588b3);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1121StreamingTextureLevelD0Ev);
INCLUDE_ASM(_ZN2hh6needle8SortSpanElPcPPFlPlS2_E);
INCLUDE_ASM(_ZN2hh6needle15Sort4ComparatorEPNS0_10HandlePairES2_S2_S2_PPFlPlS3_E);
INCLUDE_ASM(_ZN2hh6needle13SortInsertionEPNS0_10HandlePairEPlPPFlS3_S3_E);
INCLUDE_ASM(_ZN2hh6needle10SortBucketEP19needleSortArray_tagPlPPFlS3_S3_E);
s64 hh::needle::FindSurfaceFormatInfo(s32 a0)
{
    for (s64 i = 0; i < 115; i++) {
        if (needleDdsFormatInfoTable[4 * i] == a0) {
            return (s64)&needleDdsFormatInfoTable[4 * i];
        }
    }
    return 0;
}

#ifdef NON_MATCHING
// 23/24 words differ
s32 *hh::needle::FindSurfaceFormat(s32 a1)
{
    s64 i = 1;
    s32 *p = &needleDdsFormatInfoTable[5];

    if (p[-4] != a1) {
        while (1) {
            if (i == 115) {
                return nullptr;
            }
            if (*p == a1) {
                return &needleDdsFormatInfoTable[4 * (u32)i];
            }
            i += 2;
            p += 8;
            if (p[-4] == a1) {
                break;
            }
        }
    }
    return &needleDdsFormatInfoTable[4 * (u32)(i - 1)];
}

#else
INCLUDE_ASM(_ZN2hh6needle17FindSurfaceFormatEi);
#endif

bool hh::needle::IsDx10Header(needleSurfaceDescHeader *a0)
{
    return (a0->flags & 4) != 0 && a0->magic == 0x30315844;
}

INCLUDE_ASM(_ZN2hh6needle19ImplDX11LoadFromMemEP24needleGraphicsDevice_tagiiijjclPP18needleResource_tag);
INCLUDE_ASM(_ZN2hh6needle19ImplDX11LoadTextureElPmP25needleTextureResource_tagijjjjjjjjjicPPjPP18needleResource_tag);
INCLUDE_ASM(_ZN2hh6needle12GetDdsFormatEP21needlePixelFormat_tag);
bool hh::needle::IsDDSHeader(u32 *a1, u64 a2)
{
    if (a1 != nullptr && a2 >= 0x80) {
        return *a1 == 0x20534444;
    }
    return false;
}

INCLUDE_ASM(_ZN2hh6needle17CreateSurfaceDescElP27needleTextureCreateInfo_tag);
INCLUDE_ASM(_ZN2hh6needle14GetSurfaceDescElP21needleSurfaceDesc_tag);
INCLUDE_ASM(_ZN2hh6needle26SurfaceDescFromTextureInfoEllliiic);
INCLUDE_ASM(_ZN2hh6needle16ParseSurfaceDescEP23needleSurfaceSource_tagl);
INCLUDE_ASM(_ZN2hh6needle21CreateTextureFromDataEP28needleTextureViewBuilder_taglmjjjicn);
INCLUDE_ASM(_ZN2hh6needle15IsPNGFileHeaderEll);
INCLUDE_ASM(_ZN2hh6needle20CreateTextureFromTgaEllliiiicn);
INCLUDE_ASM(_ZN2hh6needle8ParseTgaEP22needleImageBuffers_tagP19needleTgaSource_tagP19needleImageInfo_tag);
INCLUDE_ASM(_ZN2hh6needle12SetViewportsEP23needleDeviceContext_tagli);
INCLUDE_ASM(_ZN2hh6needle15SetScissorRectsEllj);
INCLUDE_ASM(_ZN2hh6needle17CreateInputLayoutElP22needleLayoutObject_tagP22needleLayoutSource_tag);
INCLUDE_ASM(_ZN2hh6needle15DrawStateCreateEP23needleStateDescInit_tag);
INCLUDE_ASM(_ZN2hh6needle16DrawStateDestroyEPPl);
INCLUDE_ASM(_ZN2hh6needle18ResetScratchArenasElP13needleKey_tag);
INCLUDE_ASM(_ZN2hh6needle20CommandContextCreateEPNS0_10HandlePairEl);
void hh::needle::NullFunc(long)
{
}

INCLUDE_ASM(_ZN2hh6needle20ReleaseBindingTablesEPPPl);
INCLUDE_ASM(_ZN2hh6needle17ReleaseBindingSetEl);
INCLUDE_ASM(_ZN2hh6needle18BuildModelResourceEP28needleInputLayoutFactory_tagP27needleInputLayoutParams_tag);
INCLUDE_ASM(_ZN2hh6needle18BindingArraysAllocEP23needleResourceTable_tagPNS0_10HandlePairEP21needleBuildOutput_tag);
INCLUDE_ASM(_ZN2hh6needle20ShaderVertexRegisterEPPljiP19needleShaderSet_tag);
INCLUDE_ASM(_ZN2hh6needle19ShaderPixelRegisterEPPljiP19needleShaderSet_tag);
INCLUDE_ASM(_ZN2hh6needle21ShaderComputeRegisterEPPljiP19needleShaderSet_tag);
INCLUDE_ASM(_ZN2hh6needle25WriteVertexShaderCommandsEP27needleShaderPassBuilder_tagljiP21needleBuildTarget_tagPjS5_);
INCLUDE_ASM(_ZN2hh6needle24WritePixelShaderCommandsEP27needleShaderPassBuilder_tagP26needleBuildInputVertex_tagjiP19needleShaderSet_tagPjS7_);
INCLUDE_ASM(_ZN2hh6needle26WriteComputeShaderCommandsEP27needleShaderPassBuilder_tagP25needleBuildInputIndex_tagjiP19needleShaderSet_tagPjS7_);
