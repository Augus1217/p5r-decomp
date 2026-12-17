#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace common { 
struct ObjectBase
{
    // layout unknown: no IDB struct
    s64 Init();
    ObjectBase();
};
} } }

namespace nn { namespace pia { namespace mesh { 
struct SyncClockProtocol
{
    struct Data;
    typedef Data nn_pia_mesh_SyncClockProtocol_Data;
    s64 m_unk0;
    u8 m_unk8[296];
    s32 m_unk130;
    u8 m_unk134[4];
    s64 m_unk138;
    u16 m_unk140;
    u8 m_unk142[2];
    s32 m_unk144;
    s32 m_unk148;
    u8 m_unk14c[36];
    s64 m_unk170;
    ~SyncClockProtocol();
    void Trace(nn_pia_common_TraceFlag const&a0) const;
    static s64 GetMessageSize();
    s64 GetProtocolVersionNo() const;
    nn_pia_Result StartupWithStationAddress(unsigned long*a0);
    s64 Dispatch();
    s64 UpdateProtocolEvent(nn_pia_transport_ProtocolEvent const&a0);
    SyncClockProtocol();
    nn_pia_Result Request();
    s64 ProcessByClient(nn_pia_transport_ProtocolMessageReader const*a0);
    nn_pia_Result Response(unsigned long a0, unsigned long a1);
    nn_pia_Result ReadBaseTime(unsigned long*a0, unsigned int*a1, unsigned int a2);
    static s64 GetBaseTimeSize();
};
} } }
typedef nn::pia::mesh::SyncClockProtocol::Data nn_pia_mesh_SyncClockProtocol_Data;
SIZE_ASSERT(nn_pia_mesh_SyncClockProtocol, 376);
OFFSET_ASSERT(nn_pia_mesh_SyncClockProtocol, m_unk0, 0);
OFFSET_ASSERT(nn_pia_mesh_SyncClockProtocol, m_unk8, 8);
OFFSET_ASSERT(nn_pia_mesh_SyncClockProtocol, m_unk130, 304);
OFFSET_ASSERT(nn_pia_mesh_SyncClockProtocol, m_unk134, 308);
OFFSET_ASSERT(nn_pia_mesh_SyncClockProtocol, m_unk138, 312);
OFFSET_ASSERT(nn_pia_mesh_SyncClockProtocol, m_unk140, 320);
OFFSET_ASSERT(nn_pia_mesh_SyncClockProtocol, m_unk142, 322);
OFFSET_ASSERT(nn_pia_mesh_SyncClockProtocol, m_unk144, 324);
OFFSET_ASSERT(nn_pia_mesh_SyncClockProtocol, m_unk148, 328);
OFFSET_ASSERT(nn_pia_mesh_SyncClockProtocol, m_unk14c, 332);
OFFSET_ASSERT(nn_pia_mesh_SyncClockProtocol, m_unk170, 368);

extern "C" {
s64 j_j__ZdlPv_got_11(void *a0);
void j__ZN2nn3pia9transport14NetworkFactoryD1Ev(nn_pia_transport_NetworkFactory *a0);
s64 j__ZNK2nn3pia9transport14NetworkFactory19IsSupportedProtocolEh(nn_pia_transport_NetworkFactory *a0, u8 a1);
}
