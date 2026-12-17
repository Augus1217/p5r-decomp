#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x648.
class JobDataStoreReceiveNewArrivedObjects
{
public:
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[152]; ///< 0x8
    s32 m_resultCode; ///< 0xA0
    u8 m_unka4[4]; ///< 0xA4
    s64 m_pParam; ///< 0xA8
    s64 m_pUserData; ///< 0xB0
    u8 m_isEnabled; ///< 0xB8
    u8 m_unkb9[3]; ///< 0xB9
    s32 m_maxCount; ///< 0xBC
    u8 m_unkc0[20]; ///< 0xC0
    s32 m_index; ///< 0xD4
    u8 m_unkd8[64]; ///< 0xD8
    s64 m_pItems; ///< 0x118
    s64 m_pItemsEnd; ///< 0x120
    s64 m_pCursor; ///< 0x128
    u8 m_unk130[88]; ///< 0x130
    s64 m_name; ///< 0x188
    u8 m_unk190[40]; ///< 0x190
    s64 m_pSource; ///< 0x1B8
    s64 m_pVectorBegin; ///< 0x1C0
    s64 m_pVectorEnd; ///< 0x1C8
    u8 m_unk1d0[8]; ///< 0x1D0
    s64 m_data; ///< 0x1D8
    s64 m_count; ///< 0x1E0
    s64 m_position; ///< 0x1E8
    u8 m_unk1f0[480]; ///< 0x1F0
    s32 m_status; ///< 0x3D0
    s32 m_errorCount; ///< 0x3D4
    u8 m_unk3d8[16]; ///< 0x3D8
    s64 m_pCurrent; ///< 0x3E8
    u8 m_unk3f0[480]; ///< 0x3F0
    s32 m_resultCount; ///< 0x5D0
    u8 m_unk5d4[4]; ///< 0x5D4
    s64 m_pNewBegin; ///< 0x5D8
    s64 m_pNewEnd; ///< 0x5E0
    u8 m_unk5e8[8]; ///< 0x5E8
    s64 m_pOutput; ///< 0x5F0
    s32 m_readIndex; ///< 0x5F8
    s32 m_writeIndex; ///< 0x5FC
    s64 m_flags; ///< 0x600
    s64 m_pVec2Begin; ///< 0x608
    s64 m_pVec2End; ///< 0x610
    u8 m_unk618[16]; ///< 0x618
    s64 m_pTail; ///< 0x628
    u8 m_isFinished; ///< 0x630
    u8 m_unk631[7]; ///< 0x631
    s64 m_pAltSource; ///< 0x638
    u8 m_isEmpty; ///< 0x640
    u8 m_unk641[7]; ///< 0x641

    void Process(long *result);
};
} }
SIZE_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, 1608);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_unk8, 8);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_resultCode, 160);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_unka4, 164);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_pParam, 168);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_pUserData, 176);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_isEnabled, 184);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_unkb9, 185);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_maxCount, 188);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_unkc0, 192);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_index, 212);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_unkd8, 216);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_pItems, 280);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_pItemsEnd, 288);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_pCursor, 296);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_unk130, 304);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_name, 392);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_unk190, 400);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_pSource, 440);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_pVectorBegin, 448);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_pVectorEnd, 456);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_unk1d0, 464);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_data, 472);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_count, 480);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_position, 488);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_unk1f0, 496);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_status, 976);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_errorCount, 980);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_unk3d8, 984);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_pCurrent, 1000);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_unk3f0, 1008);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_resultCount, 1488);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_unk5d4, 1492);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_pNewBegin, 1496);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_pNewEnd, 1504);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_unk5e8, 1512);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_pOutput, 1520);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_readIndex, 1528);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_writeIndex, 1532);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_flags, 1536);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_pVec2Begin, 1544);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_pVec2End, 1552);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_unk618, 1560);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_pTail, 1576);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_isFinished, 1584);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_unk631, 1585);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_pAltSource, 1592);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_isEmpty, 1600);
OFFSET_ASSERT(nn::nex::JobDataStoreReceiveNewArrivedObjects, m_unk641, 1601);

namespace nn { namespace nex { namespace JobDataStorePostObjectV1 { nn::nex::qResult Initialize(int a0, long a1, nn::nex::_DDL_DataStorePreparePostParam *a2, int a3, char a4, long a5, long a6, long a7, int a8, int a9, long a10, long a11, long a12, void const*a13, char a14); } } }
namespace nn { namespace nex { namespace JobDataStorePostObjectV1 { void Complete(long *a0); } } }
namespace nn { namespace nex { namespace JobDataStorePostObjectV1 { nn::nex::qResult Destroy(int a0, long a1, long a2, unsigned int a3, char a4, long a5, char const*a6, unsigned long *a7, long a8, unsigned char *a9); } } }
