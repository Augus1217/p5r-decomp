#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"
#include "lib/nex/NATProperties.h"

namespace nn { namespace nex { 
/// Size 0x70.
class StationURL
{
public:
    s64 m_pVtable; ///< 0x0
    nn::nex::InetAddress *m_pAddress; ///< 0x8
    s32 m_type; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s64 m_pHead; ///< 0x18
    s64 m_pTail; ///< 0x20
    s64 m_pParams; ///< 0x28
    s64 m_pQueryHead; ///< 0x30
    s64 m_pQueryTail; ///< 0x38
    s64 m_pParamsEnd; ///< 0x40
    s64 m_pNodeHead; ///< 0x48
    s64 m_pNodeTail; ///< 0x50
    s64 m_pCache; ///< 0x58
    s64 m_pData; ///< 0x60
    u8 m_isValid; ///< 0x68
    u8 m_isSecure; ///< 0x69
    u8 m_isBound; ///< 0x6A
    u8 m_unk6b[5]; ///< 0x6B

    void CopyStringMap(u64 *a0, u64 *a1);
    static s64 InsertParam(s64 **a1, s64 a2);
    s64 GetInetAddress() const;
    s64 SetInetAddress(nn::nex::InetAddress const*a0);
    s64 GetRVConnectionID() const;
    s64 GetPortNumber() const;
    void Trace(u64 a0) const;
    void SetUseRelayServer(bool a0);
    s64 SetRelayServerAddress(nn::nex::String const&a0);
    void SetRelayServerPort(u16 a0);
    s32 GetProbeRequestInitiation() const;
    s32 GetUseRelayServer() const;
    void GetRelayAddress() const;
    void GetRelayServerAddress() const;
    s64 GetRelayServerPort() const;
    s64 SetRelayAddress(nn::nex::String const&a0);
    void SetRelayPort(u16 a0);
    nn::nex::String GetNatTraversalRequesterPrivateAddress() const;
    void operator=(nn::nex::StationURL const&a0);
    s64 SetStreamType(nn::nex::Stream::Type a0);
    void SetStreamID(u8 a0);
    s64 GetPrincipalID() const;
    void GetAddress() const;
    void SetPrincipalID(u64 a0);
    StationURL();
    void SetURL(char const*a0);
    StationURL(char const*url);
    StationURL(nn::nex::StationURL const&a0);
    void CopyFrom(s64 a0);
    ~StationURL();
    void Parse();
    u64 Format();
    s32 GetURLType() const;
    s64 SetAddress(char const*a0);
    nn::nex::qResult SetParamValue(char const*a0, u64 a1);
    s64 GetParamValue(char const*a0, u64 a1) const;
    s64 GetStreamType() const;
    void SetConnectionID(u32 a0);
    s64 SetNATMapping(nn::nex::NATProperties::MappingProperties a0);
    s64 GetNATMapping() const;
    s64 SetNATFiltering(nn::nex::NATProperties::FilteringProperties a0);
    s64 GetNATFiltering() const;
    s64 SetUPnPSupport(bool a0);
    s64 SetNatPMPSupport(bool a0);
    void SetType(u32 a0);
    s64 GetType() const;
    void SetOptionalUri(nn::nex::String const&a0);
    void GetOptionalUri() const;
    s64 GetTransportProtocolType() const;
    void SetPlatformType();
    static s32 GetPlatformType();
    s64 GetURL() const;
    nn::nex::qResult GetURLType(char *a0, u64 a1) const;
    s32 ParseParam(char *a0, bool a1);
    s32 IsMatchingExceptPort(nn::nex::StationURL const&a0) const;
};
} }
SIZE_ASSERT(nn::nex::StationURL, 112);
OFFSET_ASSERT(nn::nex::StationURL, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::StationURL, m_pAddress, 8);
OFFSET_ASSERT(nn::nex::StationURL, m_type, 16);
OFFSET_ASSERT(nn::nex::StationURL, m_unk14, 20);
OFFSET_ASSERT(nn::nex::StationURL, m_pHead, 24);
OFFSET_ASSERT(nn::nex::StationURL, m_pTail, 32);
OFFSET_ASSERT(nn::nex::StationURL, m_pParams, 40);
OFFSET_ASSERT(nn::nex::StationURL, m_pQueryHead, 48);
OFFSET_ASSERT(nn::nex::StationURL, m_pQueryTail, 56);
OFFSET_ASSERT(nn::nex::StationURL, m_pParamsEnd, 64);
OFFSET_ASSERT(nn::nex::StationURL, m_pNodeHead, 72);
OFFSET_ASSERT(nn::nex::StationURL, m_pNodeTail, 80);
OFFSET_ASSERT(nn::nex::StationURL, m_pCache, 88);
OFFSET_ASSERT(nn::nex::StationURL, m_pData, 96);
OFFSET_ASSERT(nn::nex::StationURL, m_isValid, 104);
OFFSET_ASSERT(nn::nex::StationURL, m_isSecure, 105);
OFFSET_ASSERT(nn::nex::StationURL, m_isBound, 106);
OFFSET_ASSERT(nn::nex::StationURL, m_unk6b, 107);

extern "C" {
void __cxx_global_array_dtor(void) HIDDEN;
extern void *s_pTransportBlob HIDDEN;
extern void *s_pfnQVectorUnsignedDtor HIDDEN;
}
