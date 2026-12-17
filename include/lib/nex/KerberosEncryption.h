#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct KerberosEncryption
{
    // layout unknown: no IDB struct
    KerberosEncryption();
    ~KerberosEncryption();
    s64 SetKey(nn_nex_Key const&a0);
    s64 Decrypt(nn_nex_Buffer const&a0, nn_nex_Buffer*a1);
    s64 Encrypt(nn_nex_Buffer const&a0, nn_nex_Buffer*a1, nn_nex_Key const&a2);
    s64 Decrypt(nn_nex_Buffer const&a0, nn_nex_Buffer*a1, nn_nex_Key const&a2);
    s64 CreateKey(nn_nex_CallContext*a0, unsigned long a1, char const*a2, nn_nex_Key*a3);
    nn_nex_Key CreateKey(unsigned long a0, char const*a1);
    ReturnBuffer24 GenerateConcatenateKey(nn_nex_Key const&a0, nn_nex_Key const&a1);
};
} }
