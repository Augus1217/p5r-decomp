#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/HttpConnection.h"

namespace nn { namespace nex { 
struct FileServerClient
{
    // layout unknown: no IDB struct
    FileServerClient();
    ~FileServerClient();
    nn_nex_qResult ApiImpl(nn_nex_CallContext*a0, nn_nex_String const&a1, nn_nex_HttpEventListener*a2, nn_nex_HttpConnection_Method a3, unsigned long a4);
    s64 GetObject(nn_nex_CallContext*a0, nn_nex_String const&a1, nn_nex_HttpEventListener*a2, unsigned long a3);
    s64 PostObject(nn_nex_CallContext*a0, nn_nex_String const&a1, nn_nex_HttpEventListener*a2, unsigned long a3);
};
} }
