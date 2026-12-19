#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
class WebSocketDriver
{
public:
    // layout unknown: no IDB struct
    s64 SetSslServerCertFilePath(nn::nex::String const&a0);
    s64 SetSslPrivateKeyFilePath(nn::nex::String const&a0);
    s64 SetReturnHttpStatusInterface(nn::nex::ReturnHttpStatusInterface *a0);
    s64 SetAdditionalHandshakeHeader(nn::nex::String const&a0);
    s64 SetIpaddrPosXforwardedFor(s32 a0);
    s64 GetIpaddrPosXforwardedFor();
};
} }
