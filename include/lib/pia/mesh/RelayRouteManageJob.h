#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0x88.
class RelayRouteManageJob
{
public:
    u8 m_unk8[40]; ///< 0x8
    s64 m_pStep; ///< 0x30
    s64 m_pCallContext; ///< 0x38
    s64 m_pStepName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    u16 m_stationCount; ///< 0x58
    u8 m_unk5a[2]; ///< 0x5A
    s32 m_serial; ///< 0x5C
    s32 m_isInitialized; ///< 0x60
    u8 m_unk64[4]; ///< 0x64
    void *m_pRouteMatrix; ///< 0x68
    void *m_pConnectionCounts; ///< 0x70
    s64 m_relayNum; ///< 0x78
    void *m_pRelayStationIds; ///< 0x80

    virtual void vf0();
    virtual void Delete();
    virtual void ResetState();
    virtual void ExecuteCore();
    virtual void CancelCleanup();
    virtual void Trace(nn::pia::common::TraceFlag const&a0) const;
    static void DoNothing();
    RelayRouteManageJob();
    ~RelayRouteManageJob();
    s32 BeginWaitAllDirectConnectionReport(u8 stationIndex, u32 serial, u32 count);
    u16 *ReceiveDirectConnectionReport(u8 stationIndex, u8 *message, u32 size);
    s64 ReleaseRelayNum();
};
} } }
SIZE_ASSERT(nn::pia::mesh::RelayRouteManageJob, 136);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManageJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManageJob, m_pStep, 48);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManageJob, m_pCallContext, 56);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManageJob, m_pStepName, 64);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManageJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManageJob, m_stationCount, 88);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManageJob, m_unk5a, 90);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManageJob, m_serial, 92);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManageJob, m_isInitialized, 96);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManageJob, m_unk64, 100);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManageJob, m_pRouteMatrix, 104);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManageJob, m_pConnectionCounts, 112);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManageJob, m_relayNum, 120);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManageJob, m_pRelayStationIds, 128);

namespace nn { namespace pia { namespace session { 
/// Size 0x78.
class RelayRouteManageJob
{
public:
    u8 m_unk0[48]; ///< 0x0
    s64 m_pState; ///< 0x30
    s64 m_pSubJob; ///< 0x38
    s64 m_pStateName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    u16 m_routeNum; ///< 0x58
    u8 m_unk5a[14]; ///< 0x5A
    s64 m_pRouteStatus; ///< 0x68
    s64 m_pRouteReport; ///< 0x70

    static void DoNothing();
    static s64 GetResultOk();
    s64 WaitAllDirectConnectionReport();
    s64 CalcRelayRoute();
    void *ClearRouteTable();
};
} } }
SIZE_ASSERT(nn::pia::session::RelayRouteManageJob, 120);
OFFSET_ASSERT(nn::pia::session::RelayRouteManageJob, m_unk0, 0);
OFFSET_ASSERT(nn::pia::session::RelayRouteManageJob, m_pState, 48);
OFFSET_ASSERT(nn::pia::session::RelayRouteManageJob, m_pSubJob, 56);
OFFSET_ASSERT(nn::pia::session::RelayRouteManageJob, m_pStateName, 64);
OFFSET_ASSERT(nn::pia::session::RelayRouteManageJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::session::RelayRouteManageJob, m_routeNum, 88);
OFFSET_ASSERT(nn::pia::session::RelayRouteManageJob, m_unk5a, 90);
OFFSET_ASSERT(nn::pia::session::RelayRouteManageJob, m_pRouteStatus, 104);
OFFSET_ASSERT(nn::pia::session::RelayRouteManageJob, m_pRouteReport, 112);
