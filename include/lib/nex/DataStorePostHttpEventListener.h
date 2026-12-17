#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct DataStorePostHttpEventListener
{
    u8 m_unk0[8];
    s32 m_unk8;
    u8 m_unkc[4];
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s32 m_unk28;
    u8 m_unk2c[4];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    s64 m_unk50;
    s64 m_unk58;
    s64 m_unk60;
    s64 m_unk68;
    s64 m_unk70;
    u8 m_unk78[8];
    s64 m_unk80;
    s64 m_unk88;
    u8 m_unk90[8];
    u8 m_unk98;
    u8 m_unk99[7];
    ~DataStorePostHttpEventListener();
    s64 PrepareRequest(nn_nex_HttpConnection*a0);
    s64 PostChunkedBuffer(nn_nex_HttpConnection*a0, unsigned char*a1, unsigned long a2, bool*a3);
};
} }
SIZE_ASSERT(nn_nex_DataStorePostHttpEventListener, 160);
OFFSET_ASSERT(nn_nex_DataStorePostHttpEventListener, m_unk0, 0);
OFFSET_ASSERT(nn_nex_DataStorePostHttpEventListener, m_unk8, 8);
OFFSET_ASSERT(nn_nex_DataStorePostHttpEventListener, m_unkc, 12);
OFFSET_ASSERT(nn_nex_DataStorePostHttpEventListener, m_unk10, 16);
OFFSET_ASSERT(nn_nex_DataStorePostHttpEventListener, m_unk18, 24);
OFFSET_ASSERT(nn_nex_DataStorePostHttpEventListener, m_unk20, 32);
OFFSET_ASSERT(nn_nex_DataStorePostHttpEventListener, m_unk28, 40);
OFFSET_ASSERT(nn_nex_DataStorePostHttpEventListener, m_unk2c, 44);
OFFSET_ASSERT(nn_nex_DataStorePostHttpEventListener, m_unk30, 48);
OFFSET_ASSERT(nn_nex_DataStorePostHttpEventListener, m_unk38, 56);
OFFSET_ASSERT(nn_nex_DataStorePostHttpEventListener, m_unk40, 64);
OFFSET_ASSERT(nn_nex_DataStorePostHttpEventListener, m_unk48, 72);
OFFSET_ASSERT(nn_nex_DataStorePostHttpEventListener, m_unk50, 80);
OFFSET_ASSERT(nn_nex_DataStorePostHttpEventListener, m_unk58, 88);
OFFSET_ASSERT(nn_nex_DataStorePostHttpEventListener, m_unk60, 96);
OFFSET_ASSERT(nn_nex_DataStorePostHttpEventListener, m_unk68, 104);
OFFSET_ASSERT(nn_nex_DataStorePostHttpEventListener, m_unk70, 112);
OFFSET_ASSERT(nn_nex_DataStorePostHttpEventListener, m_unk78, 120);
OFFSET_ASSERT(nn_nex_DataStorePostHttpEventListener, m_unk80, 128);
OFFSET_ASSERT(nn_nex_DataStorePostHttpEventListener, m_unk88, 136);
OFFSET_ASSERT(nn_nex_DataStorePostHttpEventListener, m_unk90, 144);
OFFSET_ASSERT(nn_nex_DataStorePostHttpEventListener, m_unk98, 152);
OFFSET_ASSERT(nn_nex_DataStorePostHttpEventListener, m_unk99, 153);
