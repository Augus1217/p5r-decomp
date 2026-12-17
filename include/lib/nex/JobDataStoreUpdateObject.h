#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct JobDataStoreReceiveNewArrivedObjectsV1
{
    // layout unknown: no IDB struct
    s64 Initialize();
    void *Complete(char*a0, char*a1);
};
} }

namespace nn { namespace nex { 
struct JobDataStoreUpdateObject
{
    s64 m_unk0;
    u8 m_unk8[152];
    s32 m_unka0;
    u8 m_unka4[4];
    s64 m_unka8;
    s64 m_unkb0;
    u8 m_unkb8;
    u8 m_unkb9[7];
    s64 m_unkc0;
    s64 m_unkc8;
    s64 m_unkd0;
    s32 m_unkd8;
    s32 m_unkdc;
    s32 m_unke0;
    u8 m_unke4[4];
    s64 m_unke8;
    s64 m_unkf0;
    u8 m_unkf8[192];
    s64 m_unk1b8;
    u8 m_unk1c0;
    u8 m_unk1c1[7];
    s64 m_unk1c8;
    s32 m_unk1d0;
    u8 m_unk1d4[4];
    s64 m_unk1d8;
    s64 m_unk1e0;
    s64 m_unk1e8;
    u8 m_unk1f0[136];
    s64 m_unk278;
    s64 m_unk280;
    u8 m_unk288[24];
    s64 m_unk2a0;
    ~JobDataStoreUpdateObject();
    nn_nex_qResult Initialize(unsigned int a0, nn_nex_DataStoreLogicServerClientInterface*a1, nn_nex_DataStorePrepareUpdateParam const&a2, unsigned int a3, bool a4, unsigned long a5, unsigned long a6, unsigned long a7, unsigned int a8, int a9, nn_nex_DataStorePostObjectEventListener*a10, unsigned long a11, unsigned char const*a12, bool a13);
    s64 Destroy();
    nn_nex_qResult Initialize(int a0, long a1, long a2, unsigned int a3, char a4, long a5, char const*a6, unsigned long*a7, long a8, unsigned char*a9);
    s64 Complete(long*a0);
};
} }
SIZE_ASSERT(nn_nex_JobDataStoreUpdateObject, 680);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unk0, 0);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unk8, 8);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unka0, 160);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unka4, 164);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unka8, 168);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unkb0, 176);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unkb9, 185);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unkc0, 192);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unkc8, 200);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unkd0, 208);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unkd8, 216);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unkdc, 220);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unke0, 224);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unke4, 228);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unke8, 232);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unkf0, 240);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unkf8, 248);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unk1b8, 440);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unk1c0, 448);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unk1c1, 449);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unk1c8, 456);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unk1d0, 464);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unk1d4, 468);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unk1d8, 472);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unk1e0, 480);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unk1e8, 488);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unk1f0, 496);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unk278, 632);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unk280, 640);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unk288, 648);
OFFSET_ASSERT(nn_nex_JobDataStoreUpdateObject, m_unk2a0, 672);

namespace nn { namespace nex { namespace JobDataStoreReceiveNewArrivedObjectsV0 { void Complete(long*a0); } } }
