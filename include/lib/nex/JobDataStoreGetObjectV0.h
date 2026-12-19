#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/CallContext.h"

namespace nn { namespace nex { 
/// Size 0x320.
struct JobDataStoreGetObject
{
    s64 m_pVtable; ///< 0x0
    u8 m_unk8[152]; ///< 0x8
    s64 m_pSession; ///< 0xA0
    s32 m_resultCode; ///< 0xA8
    u8 m_unkac[12]; ///< 0xAC
    s64 m_pRequest; ///< 0xB8
    u8 m_unkc0[8]; ///< 0xC0
    s64 m_objectId; ///< 0xC8
    s64 m_ownerId; ///< 0xD0
    s64 m_ownerKey; ///< 0xD8
    s32 m_ownerType; ///< 0xE0
    u8 m_unke4[12]; ///< 0xE4
    s64 m_pParam; ///< 0xF0
    u8 m_unkf8[8]; ///< 0xF8
    nn::nex::CallContext m_callContext; ///< 0x100
    u8 m_unk190[48]; ///< 0x190
    s64 m_pItemSet; ///< 0x1C0
    u8 m_unk1c8[4]; ///< 0x1C8
    s32 m_count; ///< 0x1CC
    s64 m_pResult; ///< 0x1D0
    s64 m_pCheckNotify; ///< 0x1D8
    u8 m_unk1e0[8]; ///< 0x1E0
    s64 m_name; ///< 0x1E8
    u8 m_unk1f0[24]; ///< 0x1F0
    s64 m_pStorage; ///< 0x208
    s64 m_pBegin; ///< 0x210
    s64 m_pEnd; ///< 0x218
    s64 m_pObjectData; ///< 0x220
    s32 m_status; ///< 0x228
    u8 m_unk22c[4]; ///< 0x22C
    s64 m_url; ///< 0x230
    s64 m_urlBuffer; ///< 0x238
    u8 m_unk240[8]; ///< 0x240
    s64 m_pSessionBase; ///< 0x248
    u8 m_unk250[8]; ///< 0x250
    s64 m_pRangeBegin; ///< 0x258
    s64 m_pRangeEnd; ///< 0x260
    u8 m_unk268[8]; ///< 0x268
    s32 m_mode; ///< 0x270
    u8 m_unk274[4]; ///< 0x274
    s64 m_pPrimary; ///< 0x278
    s64 m_pSecondary; ///< 0x280
    u8 m_unk288[8]; ///< 0x288
    s64 m_pResultList; ///< 0x290
    s64 m_pSessionCtx; ///< 0x298
    s64 m_pDataBuf; ///< 0x2A0
    s64 m_capacity; ///< 0x2A8
    u16 m_flags; ///< 0x2B0
    u16 m_limit; ///< 0x2B2
    u8 m_unk2b4[12]; ///< 0x2B4
    s64 m_size; ///< 0x2C0
    u8 m_isInitialized; ///< 0x2C8
    u8 m_isOpen; ///< 0x2C9
    u8 m_isCanceled; ///< 0x2CA
    u8 m_unk2cb[37]; ///< 0x2CB
    s64 m_pBuffer; ///< 0x2F0
    s64 m_bufferLimit; ///< 0x2F8
    u8 m_isEncrypted; ///< 0x300
    u8 m_unk301[15]; ///< 0x301
    s64 m_offset; ///< 0x310
    u8 m_isBusy; ///< 0x318
    u8 m_isLocked; ///< 0x319
    u8 m_isPending; ///< 0x31A
    u8 m_unk31b[5]; ///< 0x31B
};
} }
SIZE_ASSERT(nn::nex::JobDataStoreGetObject, 800);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_unk8, 8);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_pSession, 160);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_resultCode, 168);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_unkac, 172);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_pRequest, 184);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_unkc0, 192);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_objectId, 200);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_ownerId, 208);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_ownerKey, 216);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_ownerType, 224);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_unke4, 228);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_pParam, 240);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_unkf8, 248);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_callContext, 256);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_unk190, 400);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_pItemSet, 448);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_unk1c8, 456);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_count, 460);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_pResult, 464);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_pCheckNotify, 472);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_unk1e0, 480);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_name, 488);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_unk1f0, 496);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_pStorage, 520);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_pBegin, 528);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_pEnd, 536);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_pObjectData, 544);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_status, 552);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_unk22c, 556);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_url, 560);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_urlBuffer, 568);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_unk240, 576);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_pSessionBase, 584);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_unk250, 592);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_pRangeBegin, 600);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_pRangeEnd, 608);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_unk268, 616);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_mode, 624);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_unk274, 628);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_pPrimary, 632);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_pSecondary, 640);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_unk288, 648);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_pResultList, 656);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_pSessionCtx, 664);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_pDataBuf, 672);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_capacity, 680);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_flags, 688);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_limit, 690);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_unk2b4, 692);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_size, 704);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_isInitialized, 712);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_isOpen, 713);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_isCanceled, 714);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_unk2cb, 715);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_pBuffer, 752);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_bufferLimit, 760);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_isEncrypted, 768);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_unk301, 769);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_offset, 784);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_isBusy, 792);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_isLocked, 793);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_isPending, 794);
OFFSET_ASSERT(nn::nex::JobDataStoreGetObject, m_unk31b, 795);

namespace nn { namespace nex { 
class _DDL_DataStoreReqGetAdditionalMeta
{
public:
    // layout unknown: no IDB struct
    ~_DDL_DataStoreReqGetAdditionalMeta();
    s64 Extract(s64 a0);
};
} }

namespace nn { namespace nex { namespace JobDataStoreGetObjectV0 { s64 Destroy(nn::nex::JobDataStoreGetObject *a1); } } }
namespace nn { namespace nex { namespace JobDataStoreGetObjectV0 { ReturnBuffer24 Initialize(s32 a0, s64 a1, s64 a2, s32 a3, char a4, s64 a5, s64 a6, s64 a7, s32 a8, s32 a9, s64 a10, s64 a11, s64 a12, s64 a13, char a14, s64 a15, s64 a16); } } }
namespace nn { namespace nex { namespace JobDataStoreGetObjectV0 { void Complete(s64 *a0); } } }
