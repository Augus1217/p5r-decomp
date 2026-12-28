#include "include_asm.h"
#include "lib/nex/ClientWebSocket.h"

INCLUDE_ASM(_ZN2nn3nex15ClientWebSocket5FlushEv);
s64 nn::nex::ClientWebSocket::IsConnected()
{
    return 1;
}

s64 nn::nex::ClientWebSocket::IsOpen()
{
    return 1;
}
