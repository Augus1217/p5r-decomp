#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct JobDataStoreGetObject
{
    s64 m_unk0;
    u8 m_unk8[152];
    s64 m_unka0;
    s32 m_unka8;
    u8 m_unkac[12];
    s64 m_unkb8;
    u8 m_unkc0[8];
    s64 m_unkc8;
    s64 m_unkd0;
    s64 m_unkd8;
    s32 m_unke0;
    u8 m_unke4[12];
    s64 m_unkf0;
    u8 m_unkf8[200];
    s64 m_unk1c0;
    u8 m_unk1c8[4];
    s32 m_unk1cc;
    s64 m_unk1d0;
    s64 m_unk1d8;
    u8 m_unk1e0[8];
    s64 m_unk1e8;
    u8 m_unk1f0[24];
    s64 m_unk208;
    s64 m_unk210;
    s64 m_unk218;
    s64 m_unk220;
    s32 m_unk228;
    u8 m_unk22c[4];
    s64 m_unk230;
    s64 m_unk238;
    u8 m_unk240[8];
    s64 m_unk248;
    u8 m_unk250[8];
    s64 m_unk258;
    s64 m_unk260;
    u8 m_unk268[8];
    s32 m_unk270;
    u8 m_unk274[4];
    s64 m_unk278;
    s64 m_unk280;
    u8 m_unk288[8];
    s64 m_unk290;
    s64 m_unk298;
    s64 m_unk2a0;
    s64 m_unk2a8;
    u16 m_unk2b0;
    u16 m_unk2b2;
    u8 m_unk2b4[12];
    s64 m_unk2c0;
    u8 m_unk2c8;
    u8 m_unk2c9;
    u8 m_unk2ca;
    u8 m_unk2cb[37];
    s64 m_unk2f0;
    s64 m_unk2f8;
    u8 m_unk300;
    u8 m_unk301[15];
    s64 m_unk310;
    u8 m_unk318;
    u8 m_unk319;
    u8 m_unk31a;
    u8 m_unk31b[5];
};
} }
SIZE_ASSERT(nn_nex_JobDataStoreGetObject, 800);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk0, 0);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk8, 8);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unka0, 160);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unka8, 168);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unkac, 172);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unkc0, 192);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unkc8, 200);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unkd0, 208);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unkd8, 216);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unke0, 224);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unke4, 228);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unkf0, 240);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unkf8, 248);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk1c0, 448);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk1c8, 456);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk1cc, 460);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk1d0, 464);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk1d8, 472);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk1e0, 480);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk1e8, 488);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk1f0, 496);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk208, 520);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk210, 528);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk218, 536);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk220, 544);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk228, 552);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk22c, 556);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk230, 560);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk238, 568);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk240, 576);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk248, 584);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk250, 592);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk258, 600);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk260, 608);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk268, 616);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk270, 624);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk274, 628);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk278, 632);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk280, 640);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk288, 648);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk290, 656);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk298, 664);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk2a0, 672);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk2a8, 680);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk2b0, 688);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk2b2, 690);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk2b4, 692);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk2c0, 704);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk2c8, 712);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk2c9, 713);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk2ca, 714);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk2cb, 715);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk2f0, 752);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk2f8, 760);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk300, 768);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk301, 769);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk310, 784);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk318, 792);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk319, 793);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk31a, 794);
OFFSET_ASSERT(nn_nex_JobDataStoreGetObject, m_unk31b, 795);

namespace nn { namespace nex { 
struct _DDL_DataStoreReqGetAdditionalMeta
{
    // layout unknown: no IDB struct
    ~_DDL_DataStoreReqGetAdditionalMeta();
    s64 Extract(long a0);
};
} }

namespace nn { namespace nex { namespace JobDataStoreGetObjectV0 { s64 Destroy(nn_nex_JobDataStoreGetObject*a1); } } }
namespace nn { namespace nex { namespace JobDataStoreGetObjectV0 { ReturnBuffer24 Initialize(int a0, long a1, long a2, int a3, char a4, long a5, long a6, long a7, int a8, int a9, long a10, long a11, long a12, long a13, char a14, long a15, long a16); } } }
namespace nn { namespace nex { namespace JobDataStoreGetObjectV0 { void Complete(long*a0); } } }
