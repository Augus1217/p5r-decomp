#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct DataStoreCheckConsistencyEventListenerAdaptor
{
    u8 m_unk0[8];
    s64 m_unk8;
    s64 m_unk10;
    u8 m_unk18[24];
    s32 m_unk30;
    u16 m_unk34;
    u16 m_unk36;
    s32 m_unk38;
    u16 m_unk3c;
    u8 m_unk3e[2];
    s32 m_unk40;
    u8 m_unk44[4];
};
} }
SIZE_ASSERT(nn_nex_DataStoreCheckConsistencyEventListenerAdaptor, 72);
OFFSET_ASSERT(nn_nex_DataStoreCheckConsistencyEventListenerAdaptor, m_unk0, 0);
OFFSET_ASSERT(nn_nex_DataStoreCheckConsistencyEventListenerAdaptor, m_unk8, 8);
OFFSET_ASSERT(nn_nex_DataStoreCheckConsistencyEventListenerAdaptor, m_unk10, 16);
OFFSET_ASSERT(nn_nex_DataStoreCheckConsistencyEventListenerAdaptor, m_unk18, 24);
OFFSET_ASSERT(nn_nex_DataStoreCheckConsistencyEventListenerAdaptor, m_unk30, 48);
OFFSET_ASSERT(nn_nex_DataStoreCheckConsistencyEventListenerAdaptor, m_unk34, 52);
OFFSET_ASSERT(nn_nex_DataStoreCheckConsistencyEventListenerAdaptor, m_unk36, 54);
OFFSET_ASSERT(nn_nex_DataStoreCheckConsistencyEventListenerAdaptor, m_unk38, 56);
OFFSET_ASSERT(nn_nex_DataStoreCheckConsistencyEventListenerAdaptor, m_unk3c, 60);
OFFSET_ASSERT(nn_nex_DataStoreCheckConsistencyEventListenerAdaptor, m_unk3e, 62);
OFFSET_ASSERT(nn_nex_DataStoreCheckConsistencyEventListenerAdaptor, m_unk40, 64);
OFFSET_ASSERT(nn_nex_DataStoreCheckConsistencyEventListenerAdaptor, m_unk44, 68);

namespace nn { namespace nex { namespace DataStoreRatingInitParamList { void CopyFrom(long const*a0); } } }
namespace nn { namespace nex { namespace JobDataStoreGetObjectV1 { void PrepareRequest(void**a1, unsigned long a1_); } } }
