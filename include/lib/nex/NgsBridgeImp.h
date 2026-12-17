#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct NgsBridgeImp
{
    s64 m_unk0;
    s64 m_unk8;
    ~NgsBridgeImp();
    s64 GetCredentials();
    s64 GetPrincipalID();
    s64 RegisterNotificationEventHandler(nn_nex_NotificationEventHandler*a0);
    s64 UnregisterNotificationEventHandler(nn_nex_NotificationEventHandler*a0);
    s64 ReplaceURL(nn_nex_ProtocolCallContext*a0, nn_nex_StationURL const&a1, nn_nex_StationURL const&a2);
    s64 SendReport(unsigned int a0, void const*a1, unsigned int a2);
    s64 IsConnected() const;
};
} }
SIZE_ASSERT(nn_nex_NgsBridgeImp, 16);
OFFSET_ASSERT(nn_nex_NgsBridgeImp, m_unk0, 0);
OFFSET_ASSERT(nn_nex_NgsBridgeImp, m_unk8, 8);
