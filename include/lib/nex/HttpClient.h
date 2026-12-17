#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/HttpConnection.h"

namespace nn { namespace nex { 
struct HttpClient
{
    // layout unknown: no IDB struct
    HttpClient();
    ~HttpClient();
    nn_nex_qResult Start(nn_nex_CallContext*a0, nn_nex_String const&a1, nn_nex_HttpConnection_Method a2, nn_nex_HttpEventListener*a3, unsigned long a4);
};
} }
