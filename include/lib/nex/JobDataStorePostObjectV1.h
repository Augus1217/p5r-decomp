#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct JobDataStoreReceiveNewArrivedObjects
{
    s64 m_unk0;
    u8 m_unk8[152];
    s32 m_unka0;
    u8 m_unka4[4];
    s64 m_unka8;
    s64 m_unkb0;
    u8 m_unkb8;
    u8 m_unkb9[3];
    s32 m_unkbc;
    u8 m_unkc0[20];
    s32 m_unkd4;
    u8 m_unkd8[64];
    s64 m_unk118;
    s64 m_unk120;
    s64 m_unk128;
    u8 m_unk130[88];
    s64 m_unk188;
    u8 m_unk190[40];
    s64 m_unk1b8;
    s64 m_unk1c0;
    s64 m_unk1c8;
    u8 m_unk1d0[8];
    s64 m_unk1d8;
    s64 m_unk1e0;
    s64 m_unk1e8;
    u8 m_unk1f0[480];
    s32 m_unk3d0;
    s32 m_unk3d4;
    u8 m_unk3d8[16];
    s64 m_unk3e8;
    u8 m_unk3f0[480];
    s32 m_unk5d0;
    u8 m_unk5d4[4];
    s64 m_unk5d8;
    s64 m_unk5e0;
    u8 m_unk5e8[8];
    s64 m_unk5f0;
    s32 m_unk5f8;
    s32 m_unk5fc;
    s64 m_unk600;
    s64 m_unk608;
    s64 m_unk610;
    u8 m_unk618[16];
    s64 m_unk628;
    u8 m_unk630;
    u8 m_unk631[7];
    s64 m_unk638;
    u8 m_unk640;
    u8 m_unk641[7];
    void Process(long*result);
};
} }
SIZE_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, 1608);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk0, 0);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk8, 8);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unka0, 160);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unka4, 164);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unka8, 168);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unkb0, 176);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unkb9, 185);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unkbc, 188);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unkc0, 192);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unkd4, 212);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unkd8, 216);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk118, 280);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk120, 288);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk128, 296);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk130, 304);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk188, 392);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk190, 400);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk1b8, 440);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk1c0, 448);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk1c8, 456);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk1d0, 464);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk1d8, 472);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk1e0, 480);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk1e8, 488);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk1f0, 496);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk3d0, 976);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk3d4, 980);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk3d8, 984);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk3e8, 1000);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk3f0, 1008);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk5d0, 1488);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk5d4, 1492);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk5d8, 1496);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk5e0, 1504);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk5e8, 1512);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk5f0, 1520);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk5f8, 1528);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk5fc, 1532);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk600, 1536);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk608, 1544);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk610, 1552);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk618, 1560);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk628, 1576);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk630, 1584);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk631, 1585);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk638, 1592);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk640, 1600);
OFFSET_ASSERT(nn_nex_JobDataStoreReceiveNewArrivedObjects, m_unk641, 1601);

namespace nn { namespace nex { namespace JobDataStorePostObjectV1 { nn_nex_qResult Initialize(int a0, long a1, nn_nex__DDL_DataStorePreparePostParam*a2, int a3, char a4, long a5, long a6, long a7, int a8, int a9, long a10, long a11, long a12, void const*a13, char a14); } } }
namespace nn { namespace nex { namespace JobDataStorePostObjectV1 { void Complete(long*a0); } } }
namespace nn { namespace nex { namespace JobDataStorePostObjectV1 { nn_nex_qResult Destroy(int a0, long a1, long a2, unsigned int a3, char a4, long a5, char const*a6, unsigned long*a7, long a8, unsigned char*a9); } } }
