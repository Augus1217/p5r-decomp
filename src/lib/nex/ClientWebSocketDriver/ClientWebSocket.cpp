#include "include_asm.h"
#include "lib/nex/ClientWebSocketDriver/ClientWebSocket.h"

INCLUDE_ASM(_ZN2nn3nex21ClientWebSocketDriver15ClientWebSocket7ConnectERKNS0_12SocketDriver11InetAddressE);
s64 nn::nex::ClientWebSocketDriver::ClientWebSocket::IsConnected()
{
    return 1;
}

INCLUDE_ASM(_ZNK2nn3nex21ClientWebSocketDriver15ClientWebSocket11IsListeningEv);
s64 nn::nex::ClientWebSocketDriver::ClientWebSocket::IsReady()
{
    return 1;
}

INCLUDE_ASM(_ZN2nn3nex21ClientWebSocketDriver15ClientWebSocket4RecvEPhmPmNS0_12SocketDriver11_SocketFlagE);
INCLUDE_ASM(_ZN2nn3nex21ClientWebSocketDriver15ClientWebSocket4SendEPhmPm);
INCLUDE_ASM(_ZN2nn3nex21ClientWebSocketDriver15ClientWebSocket5CloseEv);
INCLUDE_ASM(_ZN2nn3nex21ClientWebSocketDriver15ClientWebSocket8ShutdownEv);
s64 nn::nex::ClientWebSocketDriver::ClientWebSocket::IsOpen()
{
    return 1;
}

INCLUDE_ASM(_ZN2nn3nex21ClientWebSocketDriver15ClientWebSocket15GetSocketHandleEv);
s64 nn::nex::ClientWebSocketDriver::ClientWebSocket::IsBlocking()
{
    return 1;
}

INCLUDE_ASM(_ZN2nn3nex21ClientWebSocketDriver6CreateEv);
INCLUDE_ASM(_ZN2nn3nex21ClientWebSocketDriver6DeleteEPNS0_12SocketDriver6SocketE);
INCLUDE_ASM(_ZN2nn3nex21ClientWebSocketDriver4PollEPNS0_12SocketDriver8PollInfoEjj);
INCLUDE_ASM(_ZN2nn3nex15SocketTransport9IsEnabledEv);
INCLUDE_ASM(_ZN2nn3nex4Core11GetInstanceEv);
