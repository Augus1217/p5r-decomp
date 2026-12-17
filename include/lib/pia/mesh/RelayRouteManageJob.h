#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
struct RelayRouteManageJob
{
    // layout unknown: no IDB struct
    static void DoNothing();
    RelayRouteManageJob();
    ~RelayRouteManageJob();
    void Delete();
    s64 BeginWaitAllDirectConnectionReport(unsigned char stationIndex, unsigned int serial, unsigned int count);
    u16 *ReceiveDirectConnectionReport(unsigned char stationIndex, unsigned char*message, unsigned int size);
    s64 ReleaseRelayNum();
    void Trace(nn_pia_common_TraceFlag const&a0) const;
};
} } }

namespace nn { namespace pia { namespace session { 
struct RelayRouteManageJob
{
    u8 m_unk0[48];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    u8 m_unk48[16];
    u16 m_unk58;
    u8 m_unk5a[14];
    s64 m_unk68;
    s64 m_unk70;
    static void DoNothing();
    static s64 GetResultOk();
    s64 WaitAllDirectConnectionReport();
    s64 CalcRelayRoute();
    void *ClearRouteTable();
};
} } }
SIZE_ASSERT(nn_pia_session_RelayRouteManageJob, 120);
OFFSET_ASSERT(nn_pia_session_RelayRouteManageJob, m_unk0, 0);
OFFSET_ASSERT(nn_pia_session_RelayRouteManageJob, m_unk30, 48);
OFFSET_ASSERT(nn_pia_session_RelayRouteManageJob, m_unk38, 56);
OFFSET_ASSERT(nn_pia_session_RelayRouteManageJob, m_unk40, 64);
OFFSET_ASSERT(nn_pia_session_RelayRouteManageJob, m_unk48, 72);
OFFSET_ASSERT(nn_pia_session_RelayRouteManageJob, m_unk58, 88);
OFFSET_ASSERT(nn_pia_session_RelayRouteManageJob, m_unk5a, 90);
OFFSET_ASSERT(nn_pia_session_RelayRouteManageJob, m_unk68, 104);
OFFSET_ASSERT(nn_pia_session_RelayRouteManageJob, m_unk70, 112);
