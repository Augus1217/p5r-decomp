#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace nex { 
struct NexNatRelay
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    u8 m_unk28[8];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    s64 m_unk50;
    u8 m_unk58[32];
    s64 m_unk78;
    s32 m_unk80;
    u8 m_unk84[28];
    s64 m_unka0;
    u8 m_unka8[28];
    s32 m_unkc4;
    ~NexNatRelay();
    s64 Destroy();
    s64 RequestProbe(nn_pia_transport_StationLocation const&a0);
    s64 RelayProbeRequest(nn_pia_transport_StationLocation const&a0, nn_pia_transport_StationLocation const&a1);
    void ReportNatTraversalResult(unsigned int a0, bool a1, unsigned int a2);
    void ReportNatProperties(unsigned int a0, unsigned int a1, unsigned int a2);
    s64 SetLocalCID(unsigned int a0);
    s64 RequestRelayServerSettingAsync();
    s64 IsRequestRelayServerSettingCompleted() const;
    nn_pia_Result GetRequestRelayServerSettingResult() const;
    s64 ResolveRelayServerSetting();
    s64 GetRelayServerSetting() const;
    s64 IsRelayServerAvailable() const;
    s64 SetRelayServerAddress(nn_pia_common_InetAddress const&a0);
    s64 GetRelayServerAddress() const;
    s64 GetCurrentUTCEpochTime() const;
    s64 GetGameServerId() const;
    void SetRelayGatheringId(unsigned int a0);
    s64 GetRelayGatheringId() const;
    s64 SetRelayServerSignatureKey(unsigned char*a0);
    s64 GetRelayServerSignatureKey() const;
    void UpdateRelayTable();
    s64 RemoveRelayEntry(nn_pia_transport_StationLocation const&a0);
    s64 Cleanup();
    nn_pia_Result Pack(void*a0, void const*a1, unsigned int a2, nn_pia_common_InetAddress const&a3, nn_pia_common_InetAddress const&a4);
    nn_pia_Result Unpack(void*a0, int*a1, nn_pia_common_InetAddress*a2);
    nn_pia_Result PackRelayHeader(long a0, unsigned int a1, long a2);
    NexNatRelay();
    nn_pia_Result InetAtoH(char const*a0, nn_pia_common_InetAddress*a1);
    static void Nop();
    s64 GetRelayServerAddress(nn_pia_common_InetAddress const&a0) const;
    nn_pia_Result PackRelayHeaderWithStation(long a0, unsigned int a1, long a2);
};
} } }
SIZE_ASSERT(nn_pia_nex_NexNatRelay, 200);
OFFSET_ASSERT(nn_pia_nex_NexNatRelay, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexNatRelay, m_unk8, 8);
OFFSET_ASSERT(nn_pia_nex_NexNatRelay, m_unk10, 16);
OFFSET_ASSERT(nn_pia_nex_NexNatRelay, m_unk18, 24);
OFFSET_ASSERT(nn_pia_nex_NexNatRelay, m_unk20, 32);
OFFSET_ASSERT(nn_pia_nex_NexNatRelay, m_unk28, 40);
OFFSET_ASSERT(nn_pia_nex_NexNatRelay, m_unk30, 48);
OFFSET_ASSERT(nn_pia_nex_NexNatRelay, m_unk38, 56);
OFFSET_ASSERT(nn_pia_nex_NexNatRelay, m_unk40, 64);
OFFSET_ASSERT(nn_pia_nex_NexNatRelay, m_unk48, 72);
OFFSET_ASSERT(nn_pia_nex_NexNatRelay, m_unk50, 80);
OFFSET_ASSERT(nn_pia_nex_NexNatRelay, m_unk58, 88);
OFFSET_ASSERT(nn_pia_nex_NexNatRelay, m_unk78, 120);
OFFSET_ASSERT(nn_pia_nex_NexNatRelay, m_unk80, 128);
OFFSET_ASSERT(nn_pia_nex_NexNatRelay, m_unk84, 132);
OFFSET_ASSERT(nn_pia_nex_NexNatRelay, m_unka0, 160);
OFFSET_ASSERT(nn_pia_nex_NexNatRelay, m_unka8, 168);
OFFSET_ASSERT(nn_pia_nex_NexNatRelay, m_unkc4, 196);

namespace nn { namespace pia { namespace nex { s64 InitializeNatRelayInetAddress(); } } }
