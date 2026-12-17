#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0xC8.
class NexNatRelay
{
public:
    s64 m_pVtable; ///< 0x0
    s64 m_pRelayList; ///< 0x8
    s64 m_pInterface; ///< 0x10
    s64 m_pInetAddress; ///< 0x18
    s64 m_pConnection; ///< 0x20
    s64 m_relayInterface; ///< 0x28
    s64 m_pNatTraversalClient; ///< 0x30
    s64 m_pSelf; ///< 0x38
    s64 m_pCallContext; ///< 0x40
    s64 m_pRequest; ///< 0x48
    s64 m_pTimer; ///< 0x50
    u8 m_unk58[32]; ///< 0x58
    s64 m_startTick; ///< 0x78
    s32 m_relayId; ///< 0x80
    u8 m_unk84[20]; ///< 0x84
    s64 m_nodeListHead; ///< 0x98
    s64 m_pNodeBuffer; ///< 0xA0
    u8 m_unka8[8]; ///< 0xA8
    s64 m_sendList; ///< 0xB0
    s64 m_sendNum; ///< 0xB8
    s32 m_isActive; ///< 0xC0
    s32 m_nodeOffset; ///< 0xC4

    nn::pia::Result PackRelayHeader(long a0, unsigned int a1, long a2);
    NexNatRelay();
    ~NexNatRelay();
    s64 Destroy();
    s64 SetLocalCID(unsigned int a0);
    s64 RequestProbe(nn::pia::transport::StationLocation const&a0);
    s64 RelayProbeRequest(nn::pia::transport::StationLocation const&a0, nn::pia::transport::StationLocation const&a1);
    void ReportNatTraversalResult(unsigned int a0, bool a1, unsigned int a2);
    void ReportNatProperties(unsigned int a0, unsigned int a1, unsigned int a2);
    s64 ResolveRelayServerSetting();
    nn::pia::Result InetAtoH(char const*a0, nn::pia::common::InetAddress *a1);
    s64 RequestRelayServerSettingAsync();
    static void Nop();
    s64 IsRequestRelayServerSettingCompleted() const;
    nn::pia::Result GetRequestRelayServerSettingResult() const;
    s64 SetRelayServerAddress(nn::pia::common::InetAddress const&a0);
    s64 GetRelayServerAddress() const;
    s64 GetCurrentUTCEpochTime() const;
    s64 GetGameServerId() const;
    s64 GetRelayServerSetting() const;
    s64 IsRelayServerAvailable() const;
    void SetRelayGatheringId(unsigned int a0);
    s64 GetRelayGatheringId() const;
    s64 SetRelayServerSignatureKey(unsigned char *a0);
    s64 GetRelayServerSignatureKey() const;
    s64 GetRelayServerAddress(nn::pia::common::InetAddress const&a0) const;
    s64 Cleanup();
    void UpdateRelayTable();
    s64 RemoveRelayEntry(nn::pia::transport::StationLocation const&a0);
    nn::pia::Result Pack(void *a0, void const*a1, unsigned int a2, nn::pia::common::InetAddress const&a3, nn::pia::common::InetAddress const&a4);
    nn::pia::Result Unpack(void *a0, int *a1, nn::pia::common::InetAddress *a2);
    nn::pia::Result PackRelayHeaderWithStation(long a0, unsigned int a1, long a2);
};
} } }
SIZE_ASSERT(nn::pia::nex::NexNatRelay, 200);
OFFSET_ASSERT(nn::pia::nex::NexNatRelay, m_pVtable, 0);
OFFSET_ASSERT(nn::pia::nex::NexNatRelay, m_pRelayList, 8);
OFFSET_ASSERT(nn::pia::nex::NexNatRelay, m_pInterface, 16);
OFFSET_ASSERT(nn::pia::nex::NexNatRelay, m_pInetAddress, 24);
OFFSET_ASSERT(nn::pia::nex::NexNatRelay, m_pConnection, 32);
OFFSET_ASSERT(nn::pia::nex::NexNatRelay, m_relayInterface, 40);
OFFSET_ASSERT(nn::pia::nex::NexNatRelay, m_pNatTraversalClient, 48);
OFFSET_ASSERT(nn::pia::nex::NexNatRelay, m_pSelf, 56);
OFFSET_ASSERT(nn::pia::nex::NexNatRelay, m_pCallContext, 64);
OFFSET_ASSERT(nn::pia::nex::NexNatRelay, m_pRequest, 72);
OFFSET_ASSERT(nn::pia::nex::NexNatRelay, m_pTimer, 80);
OFFSET_ASSERT(nn::pia::nex::NexNatRelay, m_unk58, 88);
OFFSET_ASSERT(nn::pia::nex::NexNatRelay, m_startTick, 120);
OFFSET_ASSERT(nn::pia::nex::NexNatRelay, m_relayId, 128);
OFFSET_ASSERT(nn::pia::nex::NexNatRelay, m_unk84, 132);
OFFSET_ASSERT(nn::pia::nex::NexNatRelay, m_nodeListHead, 152);
OFFSET_ASSERT(nn::pia::nex::NexNatRelay, m_pNodeBuffer, 160);
OFFSET_ASSERT(nn::pia::nex::NexNatRelay, m_unka8, 168);
OFFSET_ASSERT(nn::pia::nex::NexNatRelay, m_sendList, 176);
OFFSET_ASSERT(nn::pia::nex::NexNatRelay, m_sendNum, 184);
OFFSET_ASSERT(nn::pia::nex::NexNatRelay, m_isActive, 192);
OFFSET_ASSERT(nn::pia::nex::NexNatRelay, m_nodeOffset, 196);

namespace nn { namespace pia { namespace nex { s64 InitializeNatRelayInetAddress(); } } }
