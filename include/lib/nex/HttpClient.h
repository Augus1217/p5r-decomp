#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/HttpConnection.h"

namespace nn { namespace nex { 
class HttpClient
{
public:
    // layout unknown: no IDB struct
    HttpClient();
    ~HttpClient();
    nn::nex::qResult Start(nn::nex::CallContext *a0, nn::nex::String const&a1, nn::nex::HttpConnection::Method a2, nn::nex::HttpEventListener *a3, unsigned long a4);
};
} }
