#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x10.
class NgsBridgeImp
{
public:
    s64 m_pVtable; ///< 0x0
    s64 m_pBackEnd; ///< 0x8

    s64 GetCredentials();
    s64 GetPrincipalID();
    s64 RegisterNotificationEventHandler(nn::nex::NotificationEventHandler *a0);
    s64 UnregisterNotificationEventHandler(nn::nex::NotificationEventHandler *a0);
    s64 ReplaceURL(nn::nex::ProtocolCallContext *a0, nn::nex::StationURL const&a1, nn::nex::StationURL const&a2);
    s64 SendReport(unsigned int a0, void const*a1, unsigned int a2);
    s64 IsConnected() const;
    ~NgsBridgeImp();
};
} }
SIZE_ASSERT(nn::nex::NgsBridgeImp, 16);
OFFSET_ASSERT(nn::nex::NgsBridgeImp, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::NgsBridgeImp, m_pBackEnd, 8);
