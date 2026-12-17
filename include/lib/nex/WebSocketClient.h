#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0xF0.
struct WSSConfig
{
    s32 m_flags; ///< 0x0
    u8 m_unk4[28]; ///< 0x4
    s64 m_pCertPath; ///< 0x20
    u8 m_unk28[32]; ///< 0x28
    s64 m_pKeyPath; ///< 0x48
    u8 m_unk50[32]; ///< 0x50
    s64 m_pKeyPasswd; ///< 0x70
    u8 m_unk78[32]; ///< 0x78
    s64 m_pCaInfo; ///< 0x98
    u8 m_unka0[32]; ///< 0xA0
    s64 m_pCaPath; ///< 0xC0
    u8 m_unkc8[8]; ///< 0xC8
    s64 m_pCertificate; ///< 0xD0
    s64 m_pPrivateKey; ///< 0xD8
    u8 m_unke0[8]; ///< 0xE0
    s32 m_timeout; ///< 0xE8
    u8 m_unkec[4]; ///< 0xEC
};
} }
SIZE_ASSERT(nn::nex::WSSConfig, 240);
OFFSET_ASSERT(nn::nex::WSSConfig, m_flags, 0);
OFFSET_ASSERT(nn::nex::WSSConfig, m_unk4, 4);
OFFSET_ASSERT(nn::nex::WSSConfig, m_pCertPath, 32);
OFFSET_ASSERT(nn::nex::WSSConfig, m_unk28, 40);
OFFSET_ASSERT(nn::nex::WSSConfig, m_pKeyPath, 72);
OFFSET_ASSERT(nn::nex::WSSConfig, m_unk50, 80);
OFFSET_ASSERT(nn::nex::WSSConfig, m_pKeyPasswd, 112);
OFFSET_ASSERT(nn::nex::WSSConfig, m_unk78, 120);
OFFSET_ASSERT(nn::nex::WSSConfig, m_pCaInfo, 152);
OFFSET_ASSERT(nn::nex::WSSConfig, m_unka0, 160);
OFFSET_ASSERT(nn::nex::WSSConfig, m_pCaPath, 192);
OFFSET_ASSERT(nn::nex::WSSConfig, m_unkc8, 200);
OFFSET_ASSERT(nn::nex::WSSConfig, m_pCertificate, 208);
OFFSET_ASSERT(nn::nex::WSSConfig, m_pPrivateKey, 216);
OFFSET_ASSERT(nn::nex::WSSConfig, m_unke0, 224);
OFFSET_ASSERT(nn::nex::WSSConfig, m_timeout, 232);
OFFSET_ASSERT(nn::nex::WSSConfig, m_unkec, 236);

namespace nn { namespace nex { 
/// Size 0x1E0.
class WebSocketClient
{
public:
    s32 m_state; ///< 0x0
    u8 m_unk4[4]; ///< 0x4
    s64 m_userAgent; ///< 0x8
    u8 m_unk10[16]; ///< 0x10
    s64 m_pUrl; ///< 0x20
    u8 m_unk28[8]; ///< 0x28
    s64 m_origin; ///< 0x30
    u8 m_unk38[32]; ///< 0x38
    s32 m_config; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C
    s64 m_protocol; ///< 0x60
    u8 m_unk68[32]; ///< 0x68
    s64 m_extensions; ///< 0x88
    u8 m_unk90[32]; ///< 0x90
    s64 m_cookie; ///< 0xB0
    u8 m_unkb8[32]; ///< 0xB8
    s64 m_host; ///< 0xD8
    u8 m_unke0[32]; ///< 0xE0
    s64 m_path; ///< 0x100
    u8 m_unk108[32]; ///< 0x108
    void *m_pFrames; ///< 0x128
    s64 m_pFramesEnd; ///< 0x130
    u8 m_unk138[8]; ///< 0x138
    s32 m_timeout; ///< 0x140
    u8 m_unk144[4]; ///< 0x144
    s64 m_pCurlSocket; ///< 0x148
    s64 m_pHandShake; ///< 0x150
    s64 m_pWslayContext; ///< 0x158
    s64 m_sendPos; ///< 0x160
    u8 m_unk168[8]; ///< 0x168
    s64 m_recvPos; ///< 0x170
    s32 m_port; ///< 0x178
    u8 m_unk17c[4]; ///< 0x17C
    s64 m_pSendBegin; ///< 0x180
    s64 m_pSendEnd; ///< 0x188
    u8 m_unk190[8]; ///< 0x190
    void *m_pPending; ///< 0x198
    s64 m_pPendingEnd; ///< 0x1A0
    u8 m_unk1a8[8]; ///< 0x1A8
    s64 m_pRecvBegin; ///< 0x1B0
    s64 m_pRecvEnd; ///< 0x1B8
    u8 m_unk1c0[8]; ///< 0x1C0
    u8 m_isCloseSent; ///< 0x1C8
    u8 m_isConnected; ///< 0x1C9
    u8 m_unk1ca[6]; ///< 0x1CA
    s64 m_pThreadRoot; ///< 0x1D0
    s64 m_lock; ///< 0x1D8

    ~WebSocketClient();
    u64 ReleaseResources();
    s64 WSlayRecvCallback(wslay_event_context *a0, unsigned char *a1, unsigned long a2, int a3);
    s64 WSlayOnMsgRecvCallback(wslay_event_context *a0, wslay_event_on_msg_recv_arg const*a1);
    s64 WSlaySendCallback(wslay_event_context *a0, unsigned char const*a1, unsigned long a2, int a3);
    s64 StaticWSlayGenMaskCallback(wslay_event_context *a0, unsigned char *a1, unsigned long a2, void *a3);
    s64 WSlayCanRecvCallback(wslay_event_context *a0);
    s64 Connect(nn::nex::String const&a0, nn::nex::String const&a1, int a2, nn::nex::WSSConfig *a3);
    s64 RunConnectThread(void *a0);
    s64 SendHandshake();
    s64 RecvHandshake(char *a0, unsigned long a1, unsigned long *a2);
    s64 StartDataTransfer(char const*a0, unsigned long a1);
    s64 Recv(unsigned char *a0, unsigned long a1, unsigned long *a2);
    s64 CloseImpl(unsigned short a0, char const*a1);
    s64 Send(unsigned char const*a0, unsigned long a1, unsigned long *a2);
    s64 SendImpl(unsigned char const*a0, unsigned long a1, unsigned long *a2);
    s64 Flush();
    s64 GetSocketHandle() const;
    s64 Close();
    s64 Shutdown();
};
} }
SIZE_ASSERT(nn::nex::WebSocketClient, 480);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_state, 0);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_unk4, 4);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_userAgent, 8);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_unk10, 16);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_pUrl, 32);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_unk28, 40);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_origin, 48);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_unk38, 56);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_config, 88);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_unk5c, 92);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_protocol, 96);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_unk68, 104);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_extensions, 136);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_unk90, 144);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_cookie, 176);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_unkb8, 184);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_host, 216);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_unke0, 224);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_path, 256);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_unk108, 264);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_pFrames, 296);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_pFramesEnd, 304);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_unk138, 312);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_timeout, 320);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_unk144, 324);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_pCurlSocket, 328);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_pHandShake, 336);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_pWslayContext, 344);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_sendPos, 352);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_unk168, 360);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_recvPos, 368);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_port, 376);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_unk17c, 380);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_pSendBegin, 384);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_pSendEnd, 392);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_unk190, 400);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_pPending, 408);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_pPendingEnd, 416);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_unk1a8, 424);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_pRecvBegin, 432);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_pRecvEnd, 440);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_unk1c0, 448);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_isCloseSent, 456);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_isConnected, 457);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_unk1ca, 458);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_pThreadRoot, 464);
OFFSET_ASSERT(nn::nex::WebSocketClient, m_lock, 472);

/// Size 0x1E0.
struct wslay_event_on_msg_recv_arg
{
    u8 m_unk0[432]; ///< 0x0
    s64 payload_begin; ///< 0x1B0
    s64 payload_end; ///< 0x1B8
    s64 payload_cap; ///< 0x1C0
    u8 is_fin; ///< 0x1C8
    u8 is_text; ///< 0x1C9
    u8 m_unk1ca[14]; ///< 0x1CA
    s64 mutex; ///< 0x1D8
};
SIZE_ASSERT(wslay_event_on_msg_recv_arg, 480);
OFFSET_ASSERT(wslay_event_on_msg_recv_arg, m_unk0, 0);
OFFSET_ASSERT(wslay_event_on_msg_recv_arg, payload_begin, 432);
OFFSET_ASSERT(wslay_event_on_msg_recv_arg, payload_end, 440);
OFFSET_ASSERT(wslay_event_on_msg_recv_arg, payload_cap, 448);
OFFSET_ASSERT(wslay_event_on_msg_recv_arg, is_fin, 456);
OFFSET_ASSERT(wslay_event_on_msg_recv_arg, is_text, 457);
OFFSET_ASSERT(wslay_event_on_msg_recv_arg, m_unk1ca, 458);
OFFSET_ASSERT(wslay_event_on_msg_recv_arg, mutex, 472);
