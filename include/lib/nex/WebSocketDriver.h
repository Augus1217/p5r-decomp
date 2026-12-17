#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct WebSocketDriver
{
    // layout unknown: no IDB struct
    s64 SetSslServerCertFilePath(nn_nex_String const&a0);
    s64 SetSslPrivateKeyFilePath(nn_nex_String const&a0);
    s64 SetReturnHttpStatusInterface(nn_nex_ReturnHttpStatusInterface*a0);
    s64 SetAdditionalHandshakeHeader(nn_nex_String const&a0);
    s64 SetIpaddrPosXforwardedFor(int a0);
    s64 GetIpaddrPosXforwardedFor();
};
} }
