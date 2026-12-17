#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/WorkerThreads.h"

namespace nn { namespace nex { 
struct ConnectionManager
{
    s64 m_unk0;
    s32 m_unk8;
    u8 m_unkc[4];
    s64 m_unk10;
    u8 m_unk18[208];
    s64 m_unke8;
    s64 m_unkf0;
    u8 m_unkf8;
    u8 m_unkf9[7];
    s64 m_unk100;
    s64 m_unk108;
    s64 m_unk110;
    s64 m_unk118;
    s64 m_unk120;
    u8 m_unk128;
    u8 m_unk129;
    u8 m_unk12a[2];
    s32 m_unk12c;
    ~ConnectionManager();
    s64 ConnectionRequest(nn_nex_ConnectionOrientedStream*a0, nn_nex_StationURL const*a1, nn_nex_Buffer*a2, nn_nex_EndPoint*a3);
    s64 FilterConnectionRequest(nn_nex_ConnectionOrientedStream*a0, nn_nex_StationURL const*a1, nn_nex_Buffer*a2, nn_nex_EndPoint*a3);
    ConnectionManager(nn_nex_EndPointEventHandler*a0, nn_nex_Job_JobType a1, bool a2, bool a3);
    s64 ConfigureEndPointForRouting(nn_nex_EndPoint*a0);
    u64 Terminate();
    s64 AttachStream(nn_nex_ConnectionOrientedStream*a0, bool a1);
    s64 RegisterConnectionFilter(bool (*a0)(nn_nex_UserContext const&, nn_nex_Buffer*, nn_nex_Buffer*, nn_nex_EndPoint*), nn_nex_UserContext a1);
    s64 ConnectImpl(nn_nex_CallContext*a0, nn_nex_Buffer*a1, nn_nex_Buffer*a2, nn::nex::qList<nn_nex_StationURL> const&a3, nn_nex_EndPoint**a4, unsigned int a5, bool a6, nn_nex_JobConnectEndPoint**a7);
    s64 Disconnect(nn_nex_CallContext*a0, nn_nex_EndPoint*a1);
    s64 SetCallResult(nn_nex_qResult*a0, unsigned int*a1);
    s64 Connect(nn_nex_CallContext*a0, nn_nex_StationURL const&a1, nn_nex_EndPoint**a2, unsigned int a3, nn_nex_JobConnectEndPoint**a4);
};
} }
SIZE_ASSERT(nn_nex_ConnectionManager, 304);
OFFSET_ASSERT(nn_nex_ConnectionManager, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ConnectionManager, m_unk8, 8);
OFFSET_ASSERT(nn_nex_ConnectionManager, m_unkc, 12);
OFFSET_ASSERT(nn_nex_ConnectionManager, m_unk10, 16);
OFFSET_ASSERT(nn_nex_ConnectionManager, m_unk18, 24);
OFFSET_ASSERT(nn_nex_ConnectionManager, m_unke8, 232);
OFFSET_ASSERT(nn_nex_ConnectionManager, m_unkf0, 240);
OFFSET_ASSERT(nn_nex_ConnectionManager, m_unkf8, 248);
OFFSET_ASSERT(nn_nex_ConnectionManager, m_unkf9, 249);
OFFSET_ASSERT(nn_nex_ConnectionManager, m_unk100, 256);
OFFSET_ASSERT(nn_nex_ConnectionManager, m_unk108, 264);
OFFSET_ASSERT(nn_nex_ConnectionManager, m_unk110, 272);
OFFSET_ASSERT(nn_nex_ConnectionManager, m_unk118, 280);
OFFSET_ASSERT(nn_nex_ConnectionManager, m_unk120, 288);
OFFSET_ASSERT(nn_nex_ConnectionManager, m_unk128, 296);
OFFSET_ASSERT(nn_nex_ConnectionManager, m_unk129, 297);
OFFSET_ASSERT(nn_nex_ConnectionManager, m_unk12a, 298);
OFFSET_ASSERT(nn_nex_ConnectionManager, m_unk12c, 300);

namespace nn { namespace nex { 
struct RoutingTable
{
    struct RTEntry;
    typedef RTEntry nn_nex_RoutingTable_RTEntry;
    u8 m_unk0[32];
    s32 m_unk20;
    u8 m_unk24[4];
    s32 m_unk28;
    u8 m_unk2c[4];
    void PeriodicHouseCleaning(nn_nex_Time const*a0);
    s64 Add(nn_nex_InetAddress const&a0, nn_nex_InetAddress const&a1, bool a2);
    s64 Remove(nn_nex_InetAddress const&a0);
};
} }
typedef nn::nex::RoutingTable::RTEntry nn_nex_RoutingTable_RTEntry;
SIZE_ASSERT(nn_nex_RoutingTable, 48);
OFFSET_ASSERT(nn_nex_RoutingTable, m_unk0, 0);
OFFSET_ASSERT(nn_nex_RoutingTable, m_unk20, 32);
OFFSET_ASSERT(nn_nex_RoutingTable, m_unk24, 36);
OFFSET_ASSERT(nn_nex_RoutingTable, m_unk28, 40);
OFFSET_ASSERT(nn_nex_RoutingTable, m_unk2c, 44);
