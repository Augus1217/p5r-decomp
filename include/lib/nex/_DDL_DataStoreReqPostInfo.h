#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct _DDL_DataStoreReqPostInfo
{
    s64 m_unk0;
    u8 m_unk8[16];
    s64 m_unk18;
    u8 m_unk20[32];
    s64 m_unk40;
    s64 m_unk48;
    u8 m_unk50[8];
    s64 m_unk58;
    s64 m_unk60;
    u8 m_unk68[8];
    s64 m_unk70;
    s64 m_unk78;
    ~_DDL_DataStoreReqPostInfo();
    s64 Destroy();
    static s64 Extract(unsigned long a0, long a1);
    s64 Delete();
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStoreReqPostInfo, 128);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfo, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfo, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfo, m_unk18, 24);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfo, m_unk20, 32);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfo, m_unk40, 64);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfo, m_unk48, 72);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfo, m_unk50, 80);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfo, m_unk58, 88);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfo, m_unk60, 96);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfo, m_unk68, 104);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfo, m_unk70, 112);
OFFSET_ASSERT(nn_nex__DDL_DataStoreReqPostInfo, m_unk78, 120);

extern "C" {
s64 j__ZN2nn3nex10RootObjectdlEPv(void *a0);
}

namespace nn { namespace nex { namespace JobDataStorePostObjectV1 { void *PrepareRequest(char*a0, char*a1); } } }
