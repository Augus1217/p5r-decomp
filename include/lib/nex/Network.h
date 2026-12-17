#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct Network
{
    s64 m_unk0;
    u8 m_unk8[4];
    u8 m_unkc;
    u8 m_unkd[115];
    s64 m_unk80;
    s64 m_unk88;
    u8 m_unk90[64];
    s64 m_unkd0;
    s64 m_unkd8;
    s64 m_unke0;
    s64 m_unke8;
    u8 m_unkf0[168];
    s64 m_unk198;
    s64 m_unk1a0;
    s64 m_unk1a8;
    s64 m_unk1b0;
    u8 m_unk1b8[664];
    s64 m_unk450;
    s64 m_unk458;
    u8 m_unk460[48];
    s64 m_unk490;
    s64 m_unk498;
    ~Network();
    u64 AcquireInstance();
    u64 ReleaseInstance();
    s64 InitChecksumAlgorithm();
    s64 GetLocalURLs();
    s64 AddLocalURL(nn_nex_StationURL const&a0);
    s64 RemoveLocalURL(nn_nex_StationURL const&a0);
    s64 ReplaceLocalURL(nn_nex_StationURL const&a0);
    s64 ReplaceLocalURL(nn_nex_StationURL const&a0, nn_nex_StationURL const&a1);
};
} }
SIZE_ASSERT(nn_nex_Network, 1184);
OFFSET_ASSERT(nn_nex_Network, m_unk0, 0);
OFFSET_ASSERT(nn_nex_Network, m_unk8, 8);
OFFSET_ASSERT(nn_nex_Network, m_unkc, 12);
OFFSET_ASSERT(nn_nex_Network, m_unkd, 13);
OFFSET_ASSERT(nn_nex_Network, m_unk80, 128);
OFFSET_ASSERT(nn_nex_Network, m_unk88, 136);
OFFSET_ASSERT(nn_nex_Network, m_unk90, 144);
OFFSET_ASSERT(nn_nex_Network, m_unkd0, 208);
OFFSET_ASSERT(nn_nex_Network, m_unkd8, 216);
OFFSET_ASSERT(nn_nex_Network, m_unke0, 224);
OFFSET_ASSERT(nn_nex_Network, m_unke8, 232);
OFFSET_ASSERT(nn_nex_Network, m_unkf0, 240);
OFFSET_ASSERT(nn_nex_Network, m_unk198, 408);
OFFSET_ASSERT(nn_nex_Network, m_unk1a0, 416);
OFFSET_ASSERT(nn_nex_Network, m_unk1a8, 424);
OFFSET_ASSERT(nn_nex_Network, m_unk1b0, 432);
OFFSET_ASSERT(nn_nex_Network, m_unk1b8, 440);
OFFSET_ASSERT(nn_nex_Network, m_unk450, 1104);
OFFSET_ASSERT(nn_nex_Network, m_unk458, 1112);
OFFSET_ASSERT(nn_nex_Network, m_unk460, 1120);
OFFSET_ASSERT(nn_nex_Network, m_unk490, 1168);
OFFSET_ASSERT(nn_nex_Network, m_unk498, 1176);

namespace nn { namespace nex { 
template <class T0>
struct qProtectedList
{
    s64 m_unk0;
    s64 m_unk8;
    u8 m_unk10[64];
    s64 m_unk50;
    s64 m_unk58;
    s64 m_unk60;
};
} }
SIZE_ASSERT(nn_nex_qProtectedList, 104);
OFFSET_ASSERT(nn_nex_qProtectedList, m_unk0, 0);
OFFSET_ASSERT(nn_nex_qProtectedList, m_unk8, 8);
OFFSET_ASSERT(nn_nex_qProtectedList, m_unk10, 16);
OFFSET_ASSERT(nn_nex_qProtectedList, m_unk50, 80);
OFFSET_ASSERT(nn_nex_qProtectedList, m_unk58, 88);
OFFSET_ASSERT(nn_nex_qProtectedList, m_unk60, 96);
