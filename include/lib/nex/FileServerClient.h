#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/HttpConnection.h"

namespace nn { namespace nex { 
/// Size 0x8.
class FileServerClient
{
public:
    virtual ~FileServerClient();
    FileServerClient();
    nn::nex::qResult ApiImpl(nn::nex::CallContext *a0, nn::nex::String const&a1, nn::nex::HttpEventListener *a2, nn::nex::HttpConnection::Method a3, unsigned long a4);
    s64 GetObject(nn::nex::CallContext *a0, nn::nex::String const&a1, nn::nex::HttpEventListener *a2, unsigned long a3);
    s64 PostObject(nn::nex::CallContext *a0, nn::nex::String const&a1, nn::nex::HttpEventListener *a2, unsigned long a3);
};
} }
SIZE_ASSERT(nn::nex::FileServerClient, 8);
