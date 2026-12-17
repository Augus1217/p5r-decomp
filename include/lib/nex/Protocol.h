#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct Protocol
{
    enum _Type : u32
    {
    };
    typedef _Type nn_nex_Protocol__Type;
    struct _Command;
    typedef _Command nn_nex_Protocol__Command;
    struct _Command
    {
        u16 m_unk0;
        u8 m_unk2[6];
    };
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20[56];
    s64 m_unk58;
    u8 m_unk60;
    u8 m_unk61[7];
    s64 EndPointDisconnected(nn_nex_EndPoint*a0);
    s64 FaultDetected(nn_nex_EndPoint*a0, unsigned int a1);
    s64 Clone() const;
    static s64 IsCloneable();
    s64 ExtractProtocolKey(nn_nex_Message*a0, nn_nex_Protocol__Command&a1, unsigned short&a2);
    s64 ExtractCallOutcome(nn_nex_Message*a0, nn_nex_qResult*a1);
    void SetProtocolID(unsigned short a0);
    s64 RegisterCallContext(nn_nex_Message*a0, nn_nex_ProtocolCallContext*a1);
    s64 AddMethodID(nn_nex_Message*a0, unsigned int a1);
    s64 FlagIsSet(unsigned int a0) const;
    s64 ExtractMethodID(nn_nex_Message*a0);
    void SetFlag(unsigned int a0);
    s64 BeginInitialization();
    s64 BeginTermination();
    s64 ExtractCallContextID(nn_nex_Message*a0);
    s64 AddCallResponse(nn_nex_Message*a0, nn_nex_CallProtocolMethodOperation*a1, unsigned int a2, nn_nex_Message const&a3);
    s64 AddProtocolKey(nn_nex_Message*a0, nn_nex_Protocol__Command a1, unsigned short a2);
    void SetOutgoingConnection(nn_nex_EndPoint*a0);
};
} }
typedef nn::nex::Protocol::_Command nn_nex_Protocol__Command;
typedef nn::nex::Protocol::_Type nn_nex_Protocol__Type;
SIZE_ASSERT(nn_nex_Protocol, 104);
OFFSET_ASSERT(nn_nex_Protocol, m_unk0, 0);
OFFSET_ASSERT(nn_nex_Protocol, m_unk8, 8);
OFFSET_ASSERT(nn_nex_Protocol, m_unk9, 9);
OFFSET_ASSERT(nn_nex_Protocol, m_unk10, 16);
OFFSET_ASSERT(nn_nex_Protocol, m_unk18, 24);
OFFSET_ASSERT(nn_nex_Protocol, m_unk20, 32);
OFFSET_ASSERT(nn_nex_Protocol, m_unk58, 88);
OFFSET_ASSERT(nn_nex_Protocol, m_unk60, 96);
OFFSET_ASSERT(nn_nex_Protocol, m_unk61, 97);
SIZE_ASSERT(nn_nex_Protocol__Command, 8);
OFFSET_ASSERT(nn_nex_Protocol__Command, m_unk0, 0);
OFFSET_ASSERT(nn_nex_Protocol__Command, m_unk2, 2);
