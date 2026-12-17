#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct WSSConfig
{
    s32 m_unk0;
    u8 m_unk4[204];
    s64 m_unkd0;
    s64 m_unkd8;
    u8 m_unke0[8];
    s32 m_unke8;
    u8 m_unkec[4];
};
} }
SIZE_ASSERT(nn_nex_WSSConfig, 240);
OFFSET_ASSERT(nn_nex_WSSConfig, m_unk0, 0);
OFFSET_ASSERT(nn_nex_WSSConfig, m_unk4, 4);
OFFSET_ASSERT(nn_nex_WSSConfig, m_unkd0, 208);
OFFSET_ASSERT(nn_nex_WSSConfig, m_unkd8, 216);
OFFSET_ASSERT(nn_nex_WSSConfig, m_unke0, 224);
OFFSET_ASSERT(nn_nex_WSSConfig, m_unke8, 232);
OFFSET_ASSERT(nn_nex_WSSConfig, m_unkec, 236);

namespace nn { namespace nex { 
struct WebSocketClient
{
    s32 m_unk0;
    u8 m_unk4[28];
    s64 m_unk20;
    u8 m_unk28[48];
    s32 m_unk58;
    u8 m_unk5c[228];
    s32 m_unk140;
    u8 m_unk144[4];
    s64 m_unk148;
    s64 m_unk150;
    s64 m_unk158;
    s64 m_unk160;
    u8 m_unk168[8];
    s64 m_unk170;
    s32 m_unk178;
    u8 m_unk17c[4];
    s64 m_unk180;
    s64 m_unk188;
    u8 m_unk190[32];
    s64 m_unk1b0;
    s64 m_unk1b8;
    u8 m_unk1c0[8];
    u8 m_unk1c8;
    u8 m_unk1c9;
    u8 m_unk1ca[6];
    s64 m_unk1d0;
    s64 m_unk1d8;
    ~WebSocketClient();
    u64 ReleaseResources();
    s64 WSlayRecvCallback(wslay_event_context*a0, unsigned char*a1, unsigned long a2, int a3);
    s64 WSlayOnMsgRecvCallback(wslay_event_context*a0, wslay_event_on_msg_recv_arg const*a1);
    s64 WSlaySendCallback(wslay_event_context*a0, unsigned char const*a1, unsigned long a2, int a3);
    s64 StaticWSlayGenMaskCallback(wslay_event_context*a0, unsigned char*a1, unsigned long a2, void*a3);
    s64 WSlayCanRecvCallback(wslay_event_context*a0);
    s64 Connect(nn_nex_String const&a0, nn_nex_String const&a1, int a2, nn_nex_WSSConfig*a3);
    s64 RunConnectThread(void*a0);
    s64 SendHandshake();
    s64 RecvHandshake(char*a0, unsigned long a1, unsigned long*a2);
    s64 StartDataTransfer(char const*a0, unsigned long a1);
    s64 Recv(unsigned char*a0, unsigned long a1, unsigned long*a2);
    s64 CloseImpl(unsigned short a0, char const*a1);
    s64 Send(unsigned char const*a0, unsigned long a1, unsigned long*a2);
    s64 SendImpl(unsigned char const*a0, unsigned long a1, unsigned long*a2);
    s64 Flush();
    s64 GetSocketHandle() const;
    s64 Close();
    s64 Shutdown();
};
} }
SIZE_ASSERT(nn_nex_WebSocketClient, 480);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk0, 0);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk4, 4);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk20, 32);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk28, 40);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk58, 88);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk5c, 92);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk140, 320);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk144, 324);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk148, 328);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk150, 336);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk158, 344);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk160, 352);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk168, 360);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk170, 368);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk178, 376);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk17c, 380);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk180, 384);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk188, 392);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk190, 400);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk1b0, 432);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk1b8, 440);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk1c0, 448);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk1c8, 456);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk1c9, 457);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk1ca, 458);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk1d0, 464);
OFFSET_ASSERT(nn_nex_WebSocketClient, m_unk1d8, 472);

struct wslay_event_on_msg_recv_arg
{
    u8 m_unk0[432];
    s64 m_unk1b0;
    s64 m_unk1b8;
    s64 m_unk1c0;
    u8 m_unk1c8;
    u8 m_unk1c9;
    u8 m_unk1ca[14];
    s64 m_unk1d8;
};
SIZE_ASSERT(wslay_event_on_msg_recv_arg, 480);
OFFSET_ASSERT(wslay_event_on_msg_recv_arg, m_unk0, 0);
OFFSET_ASSERT(wslay_event_on_msg_recv_arg, m_unk1b0, 432);
OFFSET_ASSERT(wslay_event_on_msg_recv_arg, m_unk1b8, 440);
OFFSET_ASSERT(wslay_event_on_msg_recv_arg, m_unk1c0, 448);
OFFSET_ASSERT(wslay_event_on_msg_recv_arg, m_unk1c8, 456);
OFFSET_ASSERT(wslay_event_on_msg_recv_arg, m_unk1c9, 457);
OFFSET_ASSERT(wslay_event_on_msg_recv_arg, m_unk1ca, 458);
OFFSET_ASSERT(wslay_event_on_msg_recv_arg, m_unk1d8, 472);
