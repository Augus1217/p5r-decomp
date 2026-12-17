#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0x88.
class RelayRouteManageJob
{
public:
    u8 m_unk8[128]; ///< 0x8

    virtual void vf0();
    virtual void Delete();
    virtual void ResetState();
    virtual void ExecuteCore();
    virtual void CancelCleanup();
    virtual void Trace(nn::pia::common::TraceFlag const&a0) const;
    static void DoNothing();
    RelayRouteManageJob();
    ~RelayRouteManageJob();
    s64 BeginWaitAllDirectConnectionReport(unsigned char stationIndex, unsigned int serial, unsigned int count);
    u16 *ReceiveDirectConnectionReport(unsigned char stationIndex, unsigned char *message, unsigned int size);
    s64 ReleaseRelayNum();
};
} } }
SIZE_ASSERT(nn::pia::mesh::RelayRouteManageJob, 136);
OFFSET_ASSERT(nn::pia::mesh::RelayRouteManageJob, m_unk8, 8);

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
