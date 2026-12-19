#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/InetAddress.h"
#include "lib/nex/WorkerThreads.h"

namespace nn { namespace nex { 
/// Size 0x130.
class ConnectionManager
{
public:
    s64 m_pVtable; ///< 0x0
    s32 m_id; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s64 m_systemComponent; ///< 0x10
    u8 m_unk18[64]; ///< 0x18
    nn::nex::InetAddress m_address; ///< 0x58
    s64 m_pSendFunc; ///< 0xE8
    s64 m_pEndPoint; ///< 0xF0
    u8 m_isStarted; ///< 0xF8
    u8 m_unkf9[7]; ///< 0xF9
    s64 m_pSocketManager; ///< 0x100
    s64 m_pFactory; ///< 0x108
    s64 m_pNext; ///< 0x110
    s64 m_pPrev; ///< 0x118
    s64 m_count; ///< 0x120
    u8 m_isRunning; ///< 0x128
    u8 m_isClosed; ///< 0x129
    u8 m_unk12a[2]; ///< 0x12A
    s32 m_jobType; ///< 0x12C

    ConnectionManager(nn::nex::EndPointEventHandler *a0, nn::nex::Job::JobType a1, bool a2, bool a3);
    ~ConnectionManager();
    s64 ConfigureEndPointForRouting(nn::nex::EndPoint *a0);
    u64 Terminate();
    s64 AttachStream(nn::nex::ConnectionOrientedStream *a0, bool a1);
    s64 RegisterConnectionFilter(bool (*a0)(nn::nex::UserContext const&, nn::nex::Buffer *, nn::nex::Buffer *, nn::nex::EndPoint *), nn::nex::UserContext a1);
    s32 ConnectImpl(nn::nex::CallContext *a0, nn::nex::Buffer *a1, nn::nex::Buffer *a2, nn::nex::qList<nn::nex::StationURL> const&a3, nn::nex::EndPoint **a4, u32 a5, bool a6, nn::nex::JobConnectEndPoint **a7);
    s32 Disconnect(nn::nex::CallContext *a0, nn::nex::EndPoint *a1);
    s64 SetCallResult(nn::nex::qResult *a0, u32 *a1);
    s64 FilterConnectionRequest(nn::nex::ConnectionOrientedStream *a0, nn::nex::StationURL const*a1, nn::nex::Buffer *a2, nn::nex::EndPoint *a3);
    s64 ConnectionRequest(nn::nex::ConnectionOrientedStream *a0, nn::nex::StationURL const*a1, nn::nex::Buffer *a2, nn::nex::EndPoint *a3);
    s32 Connect(nn::nex::CallContext *a0, nn::nex::StationURL const&a1, nn::nex::EndPoint **a2, u32 a3, nn::nex::JobConnectEndPoint **a4);
};
} }
SIZE_ASSERT(nn::nex::ConnectionManager, 304);
OFFSET_ASSERT(nn::nex::ConnectionManager, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::ConnectionManager, m_id, 8);
OFFSET_ASSERT(nn::nex::ConnectionManager, m_unkc, 12);
OFFSET_ASSERT(nn::nex::ConnectionManager, m_systemComponent, 16);
OFFSET_ASSERT(nn::nex::ConnectionManager, m_unk18, 24);
OFFSET_ASSERT(nn::nex::ConnectionManager, m_address, 88);
OFFSET_ASSERT(nn::nex::ConnectionManager, m_pSendFunc, 232);
OFFSET_ASSERT(nn::nex::ConnectionManager, m_pEndPoint, 240);
OFFSET_ASSERT(nn::nex::ConnectionManager, m_isStarted, 248);
OFFSET_ASSERT(nn::nex::ConnectionManager, m_unkf9, 249);
OFFSET_ASSERT(nn::nex::ConnectionManager, m_pSocketManager, 256);
OFFSET_ASSERT(nn::nex::ConnectionManager, m_pFactory, 264);
OFFSET_ASSERT(nn::nex::ConnectionManager, m_pNext, 272);
OFFSET_ASSERT(nn::nex::ConnectionManager, m_pPrev, 280);
OFFSET_ASSERT(nn::nex::ConnectionManager, m_count, 288);
OFFSET_ASSERT(nn::nex::ConnectionManager, m_isRunning, 296);
OFFSET_ASSERT(nn::nex::ConnectionManager, m_isClosed, 297);
OFFSET_ASSERT(nn::nex::ConnectionManager, m_unk12a, 298);
OFFSET_ASSERT(nn::nex::ConnectionManager, m_jobType, 300);

namespace nn { namespace nex { 
/// Size 0x30.
class RoutingTable
{
public:
    struct RTEntry;
    /// Size 0x98.
    struct RTEntry
    {
        nn::nex::InetAddress m_address; ///< 0x0
        s32 m_connectionId; ///< 0x90
        u8 m_unk94[4]; ///< 0x94
    };
    nn::nex::RoutingTable *m_pFirstNode; ///< 0x0
    nn::nex::RoutingTable *m_pLastNode; ///< 0x8
    void *m_pRootNode; ///< 0x10
    s64 m_nodeNum; ///< 0x18
    s32 m_entryCount; ///< 0x20
    u8 m_unk24[4]; ///< 0x24
    s32 m_lastUpdate; ///< 0x28
    u8 m_unk2c[4]; ///< 0x2C

    void PeriodicHouseCleaning(nn::nex::Time const*a0);
    s64 Add(nn::nex::InetAddress const&a0, nn::nex::InetAddress const&a1, bool a2);
    s64 Remove(nn::nex::InetAddress const&a0);
};
} }
SIZE_ASSERT(nn::nex::RoutingTable, 48);
OFFSET_ASSERT(nn::nex::RoutingTable, m_pFirstNode, 0);
OFFSET_ASSERT(nn::nex::RoutingTable, m_pLastNode, 8);
OFFSET_ASSERT(nn::nex::RoutingTable, m_pRootNode, 16);
OFFSET_ASSERT(nn::nex::RoutingTable, m_nodeNum, 24);
OFFSET_ASSERT(nn::nex::RoutingTable, m_entryCount, 32);
OFFSET_ASSERT(nn::nex::RoutingTable, m_unk24, 36);
OFFSET_ASSERT(nn::nex::RoutingTable, m_lastUpdate, 40);
OFFSET_ASSERT(nn::nex::RoutingTable, m_unk2c, 44);
SIZE_ASSERT(nn::nex::RoutingTable::RTEntry, 152);
OFFSET_ASSERT(nn::nex::RoutingTable::RTEntry, m_address, 0);
OFFSET_ASSERT(nn::nex::RoutingTable::RTEntry, m_connectionId, 144);
OFFSET_ASSERT(nn::nex::RoutingTable::RTEntry, m_unk94, 148);
