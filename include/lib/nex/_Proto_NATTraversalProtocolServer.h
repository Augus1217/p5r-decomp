#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct _Proto_NATTraversalProtocolServer
{
    s64 m_unk0;
    static s64 DispatchProtocolMessage(nn_nex_Message*a0, nn_nex_Message*a1, bool*a2, nn_nex_EndPoint*a3);
    static s64 ProtoStub_RequestProbeInitiationExt(nn_nex_Message*a0, nn_nex_Message*a1, nn_nex__Proto_NATTraversalProtocolServer*a2);
    static s64 ProtoStub_ReportNATTraversalResult(nn_nex_Message*a0, nn_nex_Message*a1, nn_nex__Proto_NATTraversalProtocolServer*a2);
    static s64 ProtoStub_ReportNATProperties(nn_nex_Message*a0, nn_nex_Message*a1, nn_nex__Proto_NATTraversalProtocolServer*a2);
    static s64 ProtoStub_GetRelaySignatureKey(nn_nex_Message*a0, nn_nex_Message*a1, nn_nex__Proto_NATTraversalProtocolServer*a2);
    static s64 ProtoStub_ReportNATTraversalResultDetail(nn_nex_Message*a0, nn_nex_Message*a1, nn_nex__Proto_NATTraversalProtocolServer*a2);
};
} }
SIZE_ASSERT(nn_nex__Proto_NATTraversalProtocolServer, 8);
OFFSET_ASSERT(nn_nex__Proto_NATTraversalProtocolServer, m_unk0, 0);
