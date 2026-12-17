#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x8.
class _Proto_NATTraversalProtocolServer
{
public:
    s64 m_pVtbl; ///< 0x0

    static s64 DispatchProtocolMessage(nn::nex::Message *a0, nn::nex::Message *a1, bool *a2, nn::nex::EndPoint *a3);
    static s64 ProtoStub_RequestProbeInitiationExt(nn::nex::Message *a0, nn::nex::Message *a1, nn::nex::_Proto_NATTraversalProtocolServer *a2);
    static s64 ProtoStub_ReportNATTraversalResult(nn::nex::Message *a0, nn::nex::Message *a1, nn::nex::_Proto_NATTraversalProtocolServer *a2);
    static s64 ProtoStub_ReportNATProperties(nn::nex::Message *a0, nn::nex::Message *a1, nn::nex::_Proto_NATTraversalProtocolServer *a2);
    static s64 ProtoStub_GetRelaySignatureKey(nn::nex::Message *a0, nn::nex::Message *a1, nn::nex::_Proto_NATTraversalProtocolServer *a2);
    static s64 ProtoStub_ReportNATTraversalResultDetail(nn::nex::Message *a0, nn::nex::Message *a1, nn::nex::_Proto_NATTraversalProtocolServer *a2);
};
} }
SIZE_ASSERT(nn::nex::_Proto_NATTraversalProtocolServer, 8);
OFFSET_ASSERT(nn::nex::_Proto_NATTraversalProtocolServer, m_pVtbl, 0);
