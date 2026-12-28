#include "include_asm.h"
#include "lib/nex/RootTransport.h"

INCLUDE_ASM(_ZN2nn3nex13RootTransportC2Ev);
INCLUDE_ASM(_ZN2nn3nex13RootTransportD1Ev);
INCLUDE_ASM(_ZN2nn3nex15EmulationDeviceD1Ev);
INCLUDE_ASM(_ZN2nn3nex13RootTransportD0Ev);
s64 nn::nex::RootTransport::GetRouter()
{
    return 0;
}

s64 nn::nex::RootTransport::GetRelay()
{
    return 0;
}

INCLUDE_ASM(_ZN2nn3nex13RootTransport12RejectPacketEPNS0_6BufferEPKNS0_11InetAddressE);
INCLUDE_ASM(_ZN2nn3nex13RootTransport17EnableUPnPSupportEb);
