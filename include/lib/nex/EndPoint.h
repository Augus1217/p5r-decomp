#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct EndPoint
{
    enum _ConnectionState : u32
    {
    };
    typedef _ConnectionState nn_nex_EndPoint__ConnectionState;
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20[16];
    s64 m_unk30;
    u8 m_unk38[16];
    s64 m_unk48;
    u8 m_unk50[16];
    s64 m_unk60;
    u8 m_unk68[8];
    s64 m_unk70;
    u8 m_unk78;
    u8 m_unk79;
    u8 m_unk7a[6];
    s64 m_unk80;
    u8 m_unk88[8];
    s32 m_unk90;
    u8 m_unk94[4];
    s64 m_unk98;
    s32 m_unka0;
    u8 m_unka4[20];
    s64 m_unkb8;
    s64 m_unkc0;
    ~EndPoint();
    s64 UnregisterEventHandler();
    s64 DisableKeepAlive();
    nn_nex_qResult RegisterEventHandler(nn_nex_EndPointEventHandler*a0);
    void SetErrorHolder(nn_nex_FirstErrorHolder*a0);
    void UnsetErrorHolder();
    s64 SignalFaultEvent(nn_nex_NetFaultReason a0, bool a1);
    EndPoint(nn_nex_ConnectionOrientedStream*a0, nn_nex_StationURL const*a1);
    s64 SetConnectionID(unsigned int a0);
    s64 SetPrincipalID(unsigned long a0);
};
} }
typedef nn::nex::EndPoint::_ConnectionState nn_nex_EndPoint__ConnectionState;
SIZE_ASSERT(nn_nex_EndPoint, 200);
OFFSET_ASSERT(nn_nex_EndPoint, m_unk0, 0);
OFFSET_ASSERT(nn_nex_EndPoint, m_unk8, 8);
OFFSET_ASSERT(nn_nex_EndPoint, m_unk10, 16);
OFFSET_ASSERT(nn_nex_EndPoint, m_unk18, 24);
OFFSET_ASSERT(nn_nex_EndPoint, m_unk20, 32);
OFFSET_ASSERT(nn_nex_EndPoint, m_unk30, 48);
OFFSET_ASSERT(nn_nex_EndPoint, m_unk38, 56);
OFFSET_ASSERT(nn_nex_EndPoint, m_unk48, 72);
OFFSET_ASSERT(nn_nex_EndPoint, m_unk50, 80);
OFFSET_ASSERT(nn_nex_EndPoint, m_unk60, 96);
OFFSET_ASSERT(nn_nex_EndPoint, m_unk68, 104);
OFFSET_ASSERT(nn_nex_EndPoint, m_unk70, 112);
OFFSET_ASSERT(nn_nex_EndPoint, m_unk78, 120);
OFFSET_ASSERT(nn_nex_EndPoint, m_unk79, 121);
OFFSET_ASSERT(nn_nex_EndPoint, m_unk7a, 122);
OFFSET_ASSERT(nn_nex_EndPoint, m_unk80, 128);
OFFSET_ASSERT(nn_nex_EndPoint, m_unk88, 136);
OFFSET_ASSERT(nn_nex_EndPoint, m_unk90, 144);
OFFSET_ASSERT(nn_nex_EndPoint, m_unk94, 148);
OFFSET_ASSERT(nn_nex_EndPoint, m_unk98, 152);
OFFSET_ASSERT(nn_nex_EndPoint, m_unka0, 160);
OFFSET_ASSERT(nn_nex_EndPoint, m_unka4, 164);
OFFSET_ASSERT(nn_nex_EndPoint, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_EndPoint, m_unkc0, 192);
