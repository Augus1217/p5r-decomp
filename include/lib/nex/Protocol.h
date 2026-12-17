#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x68.
class Protocol
{
public:
    enum _Type : u32
    {
    };
    struct _Command;
    /// Size 0x8.
    struct _Command
    {
        u16 m_id; ///< 0x0
        u8 m_unk2[6]; ///< 0x2
    };
    s64 m_vptr; ///< 0x0
    u8 m_isInitialized; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    s64 m_pBuffer; ///< 0x10
    s64 m_pCursor; ///< 0x18
    u8 m_unk20[40]; ///< 0x20
    s16 m_protocolId; ///< 0x48
    u8 m_unk4a[6]; ///< 0x4A
    s64 m_pClient; ///< 0x50
    s64 m_pHandler; ///< 0x58
    u8 m_flags; ///< 0x60
    u8 m_unk61[7]; ///< 0x61

    s64 EndPointDisconnected(nn::nex::EndPoint *a0);
    s64 FaultDetected(nn::nex::EndPoint *a0, unsigned int a1);
    s64 Clone() const;
    static s64 IsCloneable();
    s64 ExtractProtocolKey(nn::nex::Message *a0, nn::nex::Protocol::_Command &a1, unsigned short &a2);
    s64 ExtractCallOutcome(nn::nex::Message *a0, nn::nex::qResult *a1);
    void SetProtocolID(unsigned short a0);
    s64 RegisterCallContext(nn::nex::Message *a0, nn::nex::ProtocolCallContext *a1);
    s64 AddMethodID(nn::nex::Message *a0, unsigned int a1);
    s64 FlagIsSet(unsigned int a0) const;
    s64 ExtractMethodID(nn::nex::Message *a0);
    void SetFlag(unsigned int a0);
    s64 BeginInitialization();
    s64 BeginTermination();
    s64 ExtractCallContextID(nn::nex::Message *a0);
    s64 AddCallResponse(nn::nex::Message *a0, nn::nex::CallProtocolMethodOperation *a1, unsigned int a2, nn::nex::Message const&a3);
    s64 AddProtocolKey(nn::nex::Message *a0, nn::nex::Protocol::_Command a1, unsigned short a2);
    void SetOutgoingConnection(nn::nex::EndPoint *a0);
};
} }
SIZE_ASSERT(nn::nex::Protocol, 104);
OFFSET_ASSERT(nn::nex::Protocol, m_vptr, 0);
OFFSET_ASSERT(nn::nex::Protocol, m_isInitialized, 8);
OFFSET_ASSERT(nn::nex::Protocol, m_unk9, 9);
OFFSET_ASSERT(nn::nex::Protocol, m_pBuffer, 16);
OFFSET_ASSERT(nn::nex::Protocol, m_pCursor, 24);
OFFSET_ASSERT(nn::nex::Protocol, m_unk20, 32);
OFFSET_ASSERT(nn::nex::Protocol, m_protocolId, 72);
OFFSET_ASSERT(nn::nex::Protocol, m_unk4a, 74);
OFFSET_ASSERT(nn::nex::Protocol, m_pClient, 80);
OFFSET_ASSERT(nn::nex::Protocol, m_pHandler, 88);
OFFSET_ASSERT(nn::nex::Protocol, m_flags, 96);
OFFSET_ASSERT(nn::nex::Protocol, m_unk61, 97);
SIZE_ASSERT(nn::nex::Protocol::_Command, 8);
OFFSET_ASSERT(nn::nex::Protocol::_Command, m_id, 0);
OFFSET_ASSERT(nn::nex::Protocol::_Command, m_unk2, 2);
