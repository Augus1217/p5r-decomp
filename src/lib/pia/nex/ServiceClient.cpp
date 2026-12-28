#include "include_asm.h"
#include "lib/pia/nex/ServiceClient.h"

INCLUDE_ASM(_ZN2nn3pia3nex13ServiceClient15PureVirtualCallEv);
s64 nn::pia::nex::ServiceClient::ReturnFalse()
{
    return 0;
}

s64 nn::pia::nex::ServiceClient::IsConnected()
{
    return 0;
}

s64 nn::pia::nex::ServiceClient::IsRetryable()
{
    return 0;
}

void nn::pia::nex::ServiceClient::OnConnected()
{
}

void nn::pia::nex::ServiceClient::OnDisconnected()
{
}

void nn::pia::nex::ServiceClient::OnTimeout()
{
}

s64 nn::pia::nex::ServiceClient::HasPendingRequest()
{
    return 0;
}

void nn::pia::nex::ServiceClient::OnReset()
{
}

s64 nn::pia::nex::ServiceClient::CanReconnect()
{
    return 0;
}

void nn::pia::nex::ServiceClient::OnIdle()
{
}

INCLUDE_ASM(_ZN2nn3pia3nex13ServiceClientC1Ev);
INCLUDE_ASM(_ZN2nn3nex23DataStoreClientTemplateINS0_26DataStoreLogicServerClientEED1Ev);
