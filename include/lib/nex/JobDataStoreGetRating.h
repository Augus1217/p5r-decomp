#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/PRUDPEndPoint.h"

namespace nn { namespace nex { 
struct DataStorePreparePostParamV1
{
    // layout unknown: no IDB struct
    DataStorePreparePostParamV1();
};
} }

namespace nn { namespace nex { 
struct JobDataStoreGetRating
{
    s64 m_unk0;
    u8 m_unk8[152];
    s32 m_unka0;
    u8 m_unka4[4];
    s64 m_unka8;
    s64 m_unkb0;
    s64 m_unkb8;
    s64 m_unkc0;
    s64 m_unkc8;
    s64 m_unkd0;
    u8 m_unkd8[8];
    s64 m_unke0;
    s64 m_unke8;
    s64 m_unkf0;
    s64 m_unkf8;
    s64 m_unk100;
    u8 m_unk108[8];
    u8 m_unk110;
    u8 m_unk111[199];
    s64 m_unk1d8;
    ~JobDataStoreGetRating();
    s64 Destroy();
    nn_nex_qResult Initialize(unsigned int a0, nn_nex_DataStoreLogicServerClientInterface*a1, unsigned long const&a2, nn::nex::qMap<signed char, nn_nex_DataStoreRatingInfo>*a3, unsigned long a4);
    nn_nex_qResult Initialize(unsigned int a0, nn_nex_DataStoreLogicServerClientInterface*a1, nn::nex::qVector<unsigned long> const&a2, nn::nex::qVector<nn::nex::qMap<signed char, nn_nex_DataStoreRatingInfo> >*a3, nn::nex::qVector<nn_nex_qResult>*a4);
    void Complete(int*a0);
    void ProcessRatingResult();
};
} }
SIZE_ASSERT(nn_nex_JobDataStoreGetRating, 480);
OFFSET_ASSERT(nn_nex_JobDataStoreGetRating, m_unk0, 0);
OFFSET_ASSERT(nn_nex_JobDataStoreGetRating, m_unk8, 8);
OFFSET_ASSERT(nn_nex_JobDataStoreGetRating, m_unka0, 160);
OFFSET_ASSERT(nn_nex_JobDataStoreGetRating, m_unka4, 164);
OFFSET_ASSERT(nn_nex_JobDataStoreGetRating, m_unka8, 168);
OFFSET_ASSERT(nn_nex_JobDataStoreGetRating, m_unkb0, 176);
OFFSET_ASSERT(nn_nex_JobDataStoreGetRating, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_JobDataStoreGetRating, m_unkc0, 192);
OFFSET_ASSERT(nn_nex_JobDataStoreGetRating, m_unkc8, 200);
OFFSET_ASSERT(nn_nex_JobDataStoreGetRating, m_unkd0, 208);
OFFSET_ASSERT(nn_nex_JobDataStoreGetRating, m_unkd8, 216);
OFFSET_ASSERT(nn_nex_JobDataStoreGetRating, m_unke0, 224);
OFFSET_ASSERT(nn_nex_JobDataStoreGetRating, m_unke8, 232);
OFFSET_ASSERT(nn_nex_JobDataStoreGetRating, m_unkf0, 240);
OFFSET_ASSERT(nn_nex_JobDataStoreGetRating, m_unkf8, 248);
OFFSET_ASSERT(nn_nex_JobDataStoreGetRating, m_unk100, 256);
OFFSET_ASSERT(nn_nex_JobDataStoreGetRating, m_unk108, 264);
OFFSET_ASSERT(nn_nex_JobDataStoreGetRating, m_unk110, 272);
OFFSET_ASSERT(nn_nex_JobDataStoreGetRating, m_unk111, 273);
OFFSET_ASSERT(nn_nex_JobDataStoreGetRating, m_unk1d8, 472);

namespace nn { namespace nex { 
struct JobDataStorePostObject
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
    u8 m_unkf8[456];
    s64 m_unk2c0;
    u8 m_unk2c8[128];
    s64 m_unk348;
    s64 m_unk350;
    u8 m_unk358[24];
    s64 m_unk370;
    s64 m_unk378;
    u8 m_unk380[32];
    s64 m_unk3a0;
};
} }
SIZE_ASSERT(nn_nex_JobDataStorePostObject, 936);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unk0, 0);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unk8, 8);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unka0, 160);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unka4, 164);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unka8, 168);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unkb0, 176);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unkb9, 185);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unkc0, 192);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unkc8, 200);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unkd0, 208);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unkd8, 216);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unkdc, 220);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unke0, 224);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unke4, 228);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unke8, 232);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unkf0, 240);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unkf8, 248);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unk2c0, 704);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unk2c8, 712);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unk348, 840);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unk350, 848);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unk358, 856);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unk370, 880);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unk378, 888);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unk380, 896);
OFFSET_ASSERT(nn_nex_JobDataStorePostObject, m_unk3a0, 928);

namespace nn { namespace nex { 
struct JobDataStorePostObjectV0
{
    // layout unknown: no IDB struct
    void Complete(long*a0);
    s64 Destroy();
};
} }
