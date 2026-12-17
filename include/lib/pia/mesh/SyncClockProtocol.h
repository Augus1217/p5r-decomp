#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace common { 
class ObjectBase
{
public:
    // layout unknown: no IDB struct
    s64 Init();
    ObjectBase();
};
} } }

namespace nn { namespace pia { namespace mesh { 
/// Size 0x178.
class SyncClockProtocol
{
public:
    struct Data;
    s64 m_vptr; ///< 0x0
    u8 m_unk8[296]; ///< 0x8
    s32 m_intervalMs; ///< 0x130
    u8 m_unk134[4]; ///< 0x134
    s64 m_lastTick; ///< 0x138
    u16 m_syncFlags; ///< 0x140
    u8 m_unk142[2]; ///< 0x142
    s32 m_sampleCount; ///< 0x144
    s32 m_roundTrip; ///< 0x148
    u8 m_unk14c[36]; ///< 0x14C
    s64 m_state; ///< 0x170

    SyncClockProtocol();
    ~SyncClockProtocol();
    nn::pia::Result StartupWithStationAddress(unsigned long *a0);
    s64 Dispatch();
    nn::pia::Result Request();
    s64 ProcessByClient(nn::pia::transport::ProtocolMessageReader const*a0);
    nn::pia::Result Response(unsigned long a0, unsigned long a1);
    s64 UpdateProtocolEvent(nn::pia::transport::ProtocolEvent const&a0);
    void Trace(nn::pia::common::TraceFlag const&a0) const;
    nn::pia::Result ReadBaseTime(unsigned long *a0, unsigned int *a1, unsigned int a2);
    static s64 GetMessageSize();
    s64 GetProtocolVersionNo() const;
    static s64 GetBaseTimeSize();
};
} } }
SIZE_ASSERT(nn::pia::mesh::SyncClockProtocol, 376);
OFFSET_ASSERT(nn::pia::mesh::SyncClockProtocol, m_vptr, 0);
OFFSET_ASSERT(nn::pia::mesh::SyncClockProtocol, m_unk8, 8);
OFFSET_ASSERT(nn::pia::mesh::SyncClockProtocol, m_intervalMs, 304);
OFFSET_ASSERT(nn::pia::mesh::SyncClockProtocol, m_unk134, 308);
OFFSET_ASSERT(nn::pia::mesh::SyncClockProtocol, m_lastTick, 312);
OFFSET_ASSERT(nn::pia::mesh::SyncClockProtocol, m_syncFlags, 320);
OFFSET_ASSERT(nn::pia::mesh::SyncClockProtocol, m_unk142, 322);
OFFSET_ASSERT(nn::pia::mesh::SyncClockProtocol, m_sampleCount, 324);
OFFSET_ASSERT(nn::pia::mesh::SyncClockProtocol, m_roundTrip, 328);
OFFSET_ASSERT(nn::pia::mesh::SyncClockProtocol, m_unk14c, 332);
OFFSET_ASSERT(nn::pia::mesh::SyncClockProtocol, m_state, 368);

extern "C" {
s64 j_j__ZdlPv_got_11(void *a0);
void j__ZN2nn3pia9transport14NetworkFactoryD1Ev(nn::pia::transport::NetworkFactory *a0);
s64 j__ZNK2nn3pia9transport14NetworkFactory19IsSupportedProtocolEh(nn::pia::transport::NetworkFactory *a0, u8 a1);
}
