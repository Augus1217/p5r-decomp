#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/ConnectionOrientedStream.h"
#include "lib/nex/NATProperties.h"

namespace nn { namespace nex { 
struct StationURL
{
    s64 m_unk0;
    s64 m_unk8;
    s32 m_unk10;
    u8 m_unk14[4];
    s64 m_unk18;
    s64 m_unk20;
    u8 m_unk28[8];
    s64 m_unk30;
    s64 m_unk38;
    u8 m_unk40[8];
    s64 m_unk48;
    s64 m_unk50;
    s64 m_unk58;
    s64 m_unk60;
    u8 m_unk68;
    u8 m_unk69;
    u8 m_unk6a;
    u8 m_unk6b[5];
    ~StationURL();
    void CopyStringMap(unsigned long*a0, unsigned long*a1);
    static s64 InsertParam(long**a1, long a1_);
    s64 GetInetAddress() const;
    s64 SetInetAddress(nn_nex_InetAddress const*a0);
    s64 GetRVConnectionID() const;
    s64 GetPortNumber() const;
    void Trace(unsigned long a0) const;
    void SetUseRelayServer(bool a0);
    s64 SetRelayServerAddress(nn_nex_String const&a0);
    void SetRelayServerPort(unsigned short a0);
    s64 GetProbeRequestInitiation() const;
    s64 GetUseRelayServer() const;
    void GetRelayAddress() const;
    void GetRelayServerAddress() const;
    s64 GetRelayServerPort() const;
    s64 SetRelayAddress(nn_nex_String const&a0);
    void SetRelayPort(unsigned short a0);
    nn_nex_String GetNatTraversalRequesterPrivateAddress() const;
    void operator=(nn_nex_StationURL const&a0);
    s64 SetStreamType(nn_nex_Stream_Type a0);
    void SetStreamID(unsigned char a0);
    s64 GetPrincipalID() const;
    void GetAddress() const;
    void SetPrincipalID(unsigned long a0);
    StationURL();
    void SetURL(char const*a0);
    StationURL(char const*url);
    StationURL(nn_nex_StationURL const&a0);
    void CopyFrom(long a0);
    void Parse();
    u64 Format();
    s64 GetURLType() const;
    s64 SetAddress(char const*a0);
    nn_nex_qResult SetParamValue(char const*a0, unsigned long a1);
    s64 GetParamValue(char const*a0, unsigned long a1) const;
    s64 GetStreamType() const;
    void SetConnectionID(unsigned int a0);
    s64 SetNATMapping(nn_nex_NATProperties_MappingProperties a0);
    s64 GetNATMapping() const;
    s64 SetNATFiltering(nn_nex_NATProperties_FilteringProperties a0);
    s64 GetNATFiltering() const;
    s64 SetUPnPSupport(bool a0);
    s64 SetNatPMPSupport(bool a0);
    void SetType(unsigned int a0);
    s64 GetType() const;
    void SetOptionalUri(nn_nex_String const&a0);
    void GetOptionalUri() const;
    s64 GetTransportProtocolType() const;
    void SetPlatformType();
    static s64 GetPlatformType();
    s64 GetURL() const;
    nn_nex_qResult GetURLType(char*a0, unsigned long a1) const;
    s64 ParseParam(char*a0, bool a1);
    s64 IsMatchingExceptPort(nn_nex_StationURL const&a0) const;
};
} }
SIZE_ASSERT(nn_nex_StationURL, 112);
OFFSET_ASSERT(nn_nex_StationURL, m_unk0, 0);
OFFSET_ASSERT(nn_nex_StationURL, m_unk8, 8);
OFFSET_ASSERT(nn_nex_StationURL, m_unk10, 16);
OFFSET_ASSERT(nn_nex_StationURL, m_unk14, 20);
OFFSET_ASSERT(nn_nex_StationURL, m_unk18, 24);
OFFSET_ASSERT(nn_nex_StationURL, m_unk20, 32);
OFFSET_ASSERT(nn_nex_StationURL, m_unk28, 40);
OFFSET_ASSERT(nn_nex_StationURL, m_unk30, 48);
OFFSET_ASSERT(nn_nex_StationURL, m_unk38, 56);
OFFSET_ASSERT(nn_nex_StationURL, m_unk40, 64);
OFFSET_ASSERT(nn_nex_StationURL, m_unk48, 72);
OFFSET_ASSERT(nn_nex_StationURL, m_unk50, 80);
OFFSET_ASSERT(nn_nex_StationURL, m_unk58, 88);
OFFSET_ASSERT(nn_nex_StationURL, m_unk60, 96);
OFFSET_ASSERT(nn_nex_StationURL, m_unk68, 104);
OFFSET_ASSERT(nn_nex_StationURL, m_unk69, 105);
OFFSET_ASSERT(nn_nex_StationURL, m_unk6a, 106);
OFFSET_ASSERT(nn_nex_StationURL, m_unk6b, 107);

extern "C" {
void __cxx_global_array_dtor(void);
}
