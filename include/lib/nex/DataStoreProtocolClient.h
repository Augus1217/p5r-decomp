#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct Message
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    u8 m_unk28[16];
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[8];
    u16 m_unk50;
    u8 m_unk52[6];
    s64 m_unk58;
    u8 m_unk60;
    u8 m_unk61[3];
    s32 m_unk64;
    s64 m_unk68;
    s64 m_unk70;
    u8 m_unk78[12];
    s32 m_unk84;
    s64 m_unk88;
    s64 m_unk90;
    u8 m_unk98[8];
    s32 m_unka0;
    u8 m_unka4;
    u8 m_unka5[3];
    s64 m_unka8;
    s64 m_unkb0;
    u8 m_unkb8[8];
    s32 m_unkc0;
    u8 m_unkc4[4];
    s64 m_unkc8;
    s64 m_unkd0;
    s64 m_unkd8;
    s64 m_unke0;
    u8 m_unke8[8];
    s64 m_unkf0;
    s64 m_unkf8;
    u8 m_unk100[32];
    s32 m_unk120;
    u8 m_unk124[68];
    s64 m_unk168;
    s64 m_unk170;
    u8 m_unk178[64];
    s64 m_unk1b8;
    s64 m_unk1c0;
    u8 m_unk1c8[8];
    s64 m_unk1d0;
    s64 m_unk1d8;
    ~Message();
    Message();
    u64 InitBuffer();
    Message(nn_nex_Buffer*a0);
    s64 GetBuffer();
    s64 AddDataFromMessage(nn_nex_Message const&a0);
    s64 ExtractNotificationV1(long a0);
};
} }
SIZE_ASSERT(nn_nex_Message, 480);
OFFSET_ASSERT(nn_nex_Message, m_unk0, 0);
OFFSET_ASSERT(nn_nex_Message, m_unk8, 8);
OFFSET_ASSERT(nn_nex_Message, m_unk10, 16);
OFFSET_ASSERT(nn_nex_Message, m_unk18, 24);
OFFSET_ASSERT(nn_nex_Message, m_unk20, 32);
OFFSET_ASSERT(nn_nex_Message, m_unk28, 40);
OFFSET_ASSERT(nn_nex_Message, m_unk38, 56);
OFFSET_ASSERT(nn_nex_Message, m_unk40, 64);
OFFSET_ASSERT(nn_nex_Message, m_unk48, 72);
OFFSET_ASSERT(nn_nex_Message, m_unk50, 80);
OFFSET_ASSERT(nn_nex_Message, m_unk52, 82);
OFFSET_ASSERT(nn_nex_Message, m_unk58, 88);
OFFSET_ASSERT(nn_nex_Message, m_unk60, 96);
OFFSET_ASSERT(nn_nex_Message, m_unk61, 97);
OFFSET_ASSERT(nn_nex_Message, m_unk64, 100);
OFFSET_ASSERT(nn_nex_Message, m_unk68, 104);
OFFSET_ASSERT(nn_nex_Message, m_unk70, 112);
OFFSET_ASSERT(nn_nex_Message, m_unk78, 120);
OFFSET_ASSERT(nn_nex_Message, m_unk84, 132);
OFFSET_ASSERT(nn_nex_Message, m_unk88, 136);
OFFSET_ASSERT(nn_nex_Message, m_unk90, 144);
OFFSET_ASSERT(nn_nex_Message, m_unk98, 152);
OFFSET_ASSERT(nn_nex_Message, m_unka0, 160);
OFFSET_ASSERT(nn_nex_Message, m_unka4, 164);
OFFSET_ASSERT(nn_nex_Message, m_unka5, 165);
OFFSET_ASSERT(nn_nex_Message, m_unka8, 168);
OFFSET_ASSERT(nn_nex_Message, m_unkb0, 176);
OFFSET_ASSERT(nn_nex_Message, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_Message, m_unkc0, 192);
OFFSET_ASSERT(nn_nex_Message, m_unkc4, 196);
OFFSET_ASSERT(nn_nex_Message, m_unkc8, 200);
OFFSET_ASSERT(nn_nex_Message, m_unkd0, 208);
OFFSET_ASSERT(nn_nex_Message, m_unkd8, 216);
OFFSET_ASSERT(nn_nex_Message, m_unke0, 224);
OFFSET_ASSERT(nn_nex_Message, m_unke8, 232);
OFFSET_ASSERT(nn_nex_Message, m_unkf0, 240);
OFFSET_ASSERT(nn_nex_Message, m_unkf8, 248);
OFFSET_ASSERT(nn_nex_Message, m_unk100, 256);
OFFSET_ASSERT(nn_nex_Message, m_unk120, 288);
OFFSET_ASSERT(nn_nex_Message, m_unk124, 292);
OFFSET_ASSERT(nn_nex_Message, m_unk168, 360);
OFFSET_ASSERT(nn_nex_Message, m_unk170, 368);
OFFSET_ASSERT(nn_nex_Message, m_unk178, 376);
OFFSET_ASSERT(nn_nex_Message, m_unk1b8, 440);
OFFSET_ASSERT(nn_nex_Message, m_unk1c0, 448);
OFFSET_ASSERT(nn_nex_Message, m_unk1c8, 456);
OFFSET_ASSERT(nn_nex_Message, m_unk1d0, 464);
OFFSET_ASSERT(nn_nex_Message, m_unk1d8, 472);

namespace nn { namespace nex { 
struct _DDL_DataStoreMetaInfo
{
    s64 m_unk0;
    u8 m_unk8;
    u8 m_unk9[7];
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20[8];
    s64 m_unk28;
    u8 m_unk30[57];
    u8 m_unk69;
    u8 m_unk6a[38];
    s64 m_unk90;
    u8 m_unk98[8];
    s64 m_unka0;
    s64 m_unka8;
    u8 m_unkb0[8];
    s64 m_unkb8;
    u8 m_unkc0[8];
    s64 m_unkc8;
    s64 m_unkd0;
    u8 m_unkd8[56];
    s64 m_unk110;
    s64 m_unk118;
    u8 m_unk120[8];
    s64 m_unk128;
    s64 m_unk130;
    ~_DDL_DataStoreMetaInfo();
    s64 Extract(nn_nex_Message*a0, nn_nex__DDL_DataStoreMetaInfo*a1);
    static void OnResponseIgnored();
    void ExtractCallResult(nn_nex_ProtocolCallContext*a0);
    void ExtractCallList(nn_nex_ProtocolCallContext*a0);
    void ExtractList(void*a0);
    s64 Destroy();
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreMetaInfo, 312);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unk18, 24);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unk20, 32);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unk28, 40);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unk30, 48);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unk69, 105);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unk6a, 106);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unk90, 144);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unk98, 152);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unka0, 160);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unka8, 168);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unkb0, 176);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unkb8, 184);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unkc0, 192);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unkc8, 200);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unkd0, 208);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unkd8, 216);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unk110, 272);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unk118, 280);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unk120, 288);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unk128, 296);
OFFSET_ASSERT(nn_nex__DDL_DataStoreMetaInfo, m_unk130, 304);

namespace nn { namespace nex { 
struct _DDL_DataStoreRateObjectParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStoreRateObjectParam const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreRateObjectParam, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRateObjectParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRateObjectParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRateObjectParam, m_unk9, 9);

namespace nn { namespace nex { 
struct _DDL_DataStoreRatingInfo
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    s64 m_unk10;
    s32 m_unk18;
    u8 m_unk1c[4];
    s64 m_unk20;
    static void OnResponseIgnored();
    s64 ExtractCallResult(nn_nex_ProtocolCallContext*a0);
    static s64 Extract(nn_nex_Message*a0, nn_nex__DDL_DataStoreRatingInfo*a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreRatingInfo, 40);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInfo, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInfo, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInfo, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInfo, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInfo, m_unk18, 24);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInfo, m_unk1c, 28);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInfo, m_unk20, 32);

namespace nn { namespace nex { 
struct _DDL_DataStoreRatingInfoWithSlot
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9;
    u8 m_unka[6];
    static s64 Extract(nn_nex_Message*a0, nn_nex__DDL_DataStoreRatingInfoWithSlot*a1);
    ~_DDL_DataStoreRatingInfoWithSlot();
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreRatingInfoWithSlot, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInfoWithSlot, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInfoWithSlot, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInfoWithSlot, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInfoWithSlot, m_unka, 10);

namespace nn { namespace nex { 
struct _DDL_DataStoreRatingInitParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9;
    u8 m_unka;
    u8 m_unkb;
    u8 m_unkc[4];
    s64 m_unk10;
    s32 m_unk18;
    s32 m_unk1c;
    u8 m_unk20;
    u8 m_unk21[1];
    u16 m_unk22;
    u8 m_unk24[4];
    s64 operator=(nn_nex__DDL_DataStoreRatingInitParam const&a0);
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStoreRatingInitParam const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreRatingInitParam, 40);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInitParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInitParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInitParam, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInitParam, m_unka, 10);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInitParam, m_unkb, 11);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInitParam, m_unkc, 12);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInitParam, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInitParam, m_unk18, 24);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInitParam, m_unk1c, 28);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInitParam, m_unk20, 32);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInitParam, m_unk21, 33);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInitParam, m_unk22, 34);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInitParam, m_unk24, 36);

namespace nn { namespace nex { 
struct _DDL_DataStoreRatingInitParamWithSlot
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStoreRatingInitParamWithSlot const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreRatingInitParamWithSlot, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInitParamWithSlot, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInitParamWithSlot, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingInitParamWithSlot, m_unk9, 9);

namespace nn { namespace nex { 
struct _DDL_DataStoreRatingTarget
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStoreRatingTarget const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreRatingTarget, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingTarget, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingTarget, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreRatingTarget, m_unk9, 9);

namespace nn { namespace nex { 
struct _DDL_DataStoreSearchParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20[16];
    s64 m_unk30;
    s64 m_unk38;
    u8 m_unk40[56];
    s64 m_unk78;
    s64 m_unk80;
    u8 m_unk88[56];
    s64 m_unkc0;
    s64 m_unkc8;
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStoreSearchParam const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreSearchParam, 208);
OFFSET_ASSERT(nn_nex__DDL_DataStoreSearchParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreSearchParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreSearchParam, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_DataStoreSearchParam, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreSearchParam, m_unk18, 24);
OFFSET_ASSERT(nn_nex__DDL_DataStoreSearchParam, m_unk20, 32);
OFFSET_ASSERT(nn_nex__DDL_DataStoreSearchParam, m_unk30, 48);
OFFSET_ASSERT(nn_nex__DDL_DataStoreSearchParam, m_unk38, 56);
OFFSET_ASSERT(nn_nex__DDL_DataStoreSearchParam, m_unk40, 64);
OFFSET_ASSERT(nn_nex__DDL_DataStoreSearchParam, m_unk78, 120);
OFFSET_ASSERT(nn_nex__DDL_DataStoreSearchParam, m_unk80, 128);
OFFSET_ASSERT(nn_nex__DDL_DataStoreSearchParam, m_unk88, 136);
OFFSET_ASSERT(nn_nex__DDL_DataStoreSearchParam, m_unkc0, 192);
OFFSET_ASSERT(nn_nex__DDL_DataStoreSearchParam, m_unkc8, 200);

namespace nn { namespace nex { 
struct _DDL_DataStoreSearchResult
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[3];
    s32 m_unkc;
    u8 m_unk10[24];
    u8 m_unk28;
    u8 m_unk29[7];
    static void OnResponseIgnored();
    void ExtractCallResult(nn_nex_ProtocolCallContext*a0);
    void ExtractCallList(nn_nex_ProtocolCallContext*a0);
    static s64 Extract(nn_nex_Message*a0, nn_nex__DDL_DataStoreSearchResult*a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreSearchResult, 48);
OFFSET_ASSERT(nn_nex__DDL_DataStoreSearchResult, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreSearchResult, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreSearchResult, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_DataStoreSearchResult, m_unkc, 12);
OFFSET_ASSERT(nn_nex__DDL_DataStoreSearchResult, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreSearchResult, m_unk28, 40);
OFFSET_ASSERT(nn_nex__DDL_DataStoreSearchResult, m_unk29, 41);

namespace nn { namespace nex { 
struct _DDL_DataStoreTouchObjectParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStoreTouchObjectParam const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreTouchObjectParam, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStoreTouchObjectParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreTouchObjectParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreTouchObjectParam, m_unk9, 9);
