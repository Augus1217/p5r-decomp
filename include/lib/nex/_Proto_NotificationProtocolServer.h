#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct _Proto_NotificationProtocolServer
{
    s64 m_unk0;
    static s64 DispatchProtocolMessage(nn_nex_Message*a0, nn_nex_Message*a1, bool*a2, nn_nex_EndPoint*a3);
    static s64 ProtoStub_ProcessNotificationEvent(nn_nex_Message*a0, nn_nex_Message*a1, nn_nex__Proto_NotificationProtocolServer*a2);
};
} }
SIZE_ASSERT(nn_nex__Proto_NotificationProtocolServer, 8);
OFFSET_ASSERT(nn_nex__Proto_NotificationProtocolServer, m_unk0, 0);
