#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
struct Curl_send_buffer
{
    s64 buffer; ///< 0x0
};
SIZE_ASSERT(Curl_send_buffer, 8);
OFFSET_ASSERT(Curl_send_buffer, buffer, 0);

/// Size 0x678.
struct connectdata
{
    s64 data; ///< 0x0
    s64 field_8; ///< 0x8
    u8 m_unk10[8]; ///< 0x10
    s64 async_resolve; ///< 0x18
    u8 pathBuf[20]; ///< 0x20
    u8 pad_34[4]; ///< 0x34
    s64 state; ///< 0x38
    u8 m_unk3c[4]; ///< 0x40
    u8 pad_44[4]; ///< 0x44
    s64 chunk_leftovers; ///< 0x48
    s64 callback; ///< 0x50
    s64 callback_arg; ///< 0x58
    s64 connection_id; ///< 0x60
    s64 dns_entry; ///< 0x68
    s64 tmp_addr; ///< 0x70
    s64 cursor; ///< 0x78
    s64 addr; ///< 0x80
    s64 remote_ip; ///< 0x88
    u8 m_unk88[40]; ///< 0x90
    s32 scope_id; ///< 0xB8
    s32 ip_version; ///< 0xBC
    u8 m_unkc0_[4]; ///< 0xC0
    s32 m_unkbc; ///< 0xC4
    u8 m_unkc0[8]; ///< 0xC8
    void *hostname; ///< 0xD0
    s64 host; ///< 0xD8
    s64 m_unkd8; ///< 0xE0
    void *proxy_hostname; ///< 0xE8
    u8 m_unkf0[16]; ///< 0xF0
    void *socks_hostname; ///< 0x100
    u8 m_unk108[48]; ///< 0x108
    s32 socks_state; ///< 0x138
    u8 m_unk13c_[4]; ///< 0x13C
    s32 socks_user; ///< 0x140
    u8 m_unk13c[4]; ///< 0x144
    const char *socks_passwd; ///< 0x148
    u8 m_unk150[16]; ///< 0x150
    char *socks_host; ///< 0x160
    u8 m_unk168[8]; ///< 0x168
    u32 addr_family_hint; ///< 0x170
    u8 m_unk174[4]; ///< 0x174
    s32 sock_state; ///< 0x178
    u8 m_unk17c_[4]; ///< 0x17C
    s32 proxy_user; ///< 0x180
    u8 m_unk17c[4]; ///< 0x184
    s64 p_passwd; ///< 0x188
    s64 socks_port; ///< 0x190
    s64 remote_port; ///< 0x198
    s32 addr_family; ///< 0x1A0
    u8 m_unk19c[44]; ///< 0x1A4
    s64 remote_scope; ///< 0x1D0
    s64 local_ip; ///< 0x1D8
    u8 m_unk1d8[24]; ///< 0x1E0
    s64 field_1f8; ///< 0x1F8
    s32 priority_id; ///< 0x200
    u8 m_unk204[4]; ///< 0x204
    s64 local_scope; ///< 0x208
    s64 user; ///< 0x210
    s64 passwd; ///< 0x218
    s64 m_unk218; ///< 0x220
    const char *oauth_bearer; ///< 0x228
    s64 httpversion; ///< 0x230
    s32 now_sec; ///< 0x238
    s16 field_23c; ///< 0x23C
    u8 m_unk23e[18]; ///< 0x23E
    s64 field_250; ///< 0x250
    s32 sock[3]; ///< 0x258
    s32 m_unk25c; ///< 0x264
    s64 state_flags; ///< 0x268
    s64 field_270; ///< 0x270
    u8 m_unk278[8]; ///< 0x278
    s64 field_280; ///< 0x280
    u8 m_unk288[8]; ///< 0x288
    s32 pipeline_state; ///< 0x290
    u8 m_unk294[12]; ///< 0x294
    u8 is_connected; ///< 0x2A0
    u8 m_unk2a1[31]; ///< 0x2A1
    s32 temp_state; ///< 0x2C0
    u8 m_unk2c4[260]; ///< 0x2C4
    s64 proxy_type; ///< 0x3C8
    u8 m_unk3d0[40]; ///< 0x3D0
    u8 field_3f8; ///< 0x3F8
    u8 m_unk3f9[1]; ///< 0x3F9
    u8 is_tunnel; ///< 0x3FA
    u8 m_unk3fb[1]; ///< 0x3FB
    s32 bits; ///< 0x3FC
    u8 m_unk400[4]; ///< 0x400
    s32 m_unk3fc; ///< 0x404
    s64 start_ms; ///< 0x408
    s64 num_addresses; ///< 0x410
    s32 timeout_ms; ///< 0x418
    u8 m_unk414[4]; ///< 0x41C
    s64 handler; ///< 0x420
    s64 proxy_handler; ///< 0x428
    s64 tunnel_state; ///< 0x430
    s64 tv_sec; ///< 0x438
    s64 tv_usec; ///< 0x440
    s64 connect_timeout; ///< 0x448
    s32 sock_read; ///< 0x450
    u32 sock_write; ///< 0x454
    void *proxy_custom_header; ///< 0x458
    s64 proxy_passwd; ///< 0x460
    s64 auth_user; ///< 0x468
    s64 custom_header; ///< 0x470
    s64 range; ///< 0x478
    s64 referer; ///< 0x480
    s64 host_header; ///< 0x488
    s64 cookie; ///< 0x490
    s64 m_unk490; ///< 0x498
    void *connection_header; ///< 0x4A0
    s64 head; ///< 0x4A8
    s64 tail; ///< 0x4B0
    u8 m_unk4b0[8]; ///< 0x4B8
    s64 pending_len; ///< 0x4C0
    void *send_pipe; ///< 0x4C8
    curl_llist_element *bundle_node; ///< 0x4D0
    s64 m_unk4d0; ///< 0x4D8
    s64 pending_skip; ///< 0x4E0
    void *recv_buf; ///< 0x4E8
    s64 buf_pos; ///< 0x4F0
    s64 buf_len; ///< 0x4F8
    s64 fn_callback; ///< 0x500
    s64 client_data; ///< 0x508
    s64 async; ///< 0x510
    s32 port; ///< 0x518
    u8 m_unk51c_[4]; ///< 0x51C
    s32 dns; ///< 0x520
    u8 m_unk51c[4]; ///< 0x524
    s64 dns_family; ///< 0x528
    s32 thread; ///< 0x530
    u8 m_unk52c[4]; ///< 0x534
    s64 ready; ///< 0x538
    u8 buf; ///< 0x540
    u8 m_unk539[7]; ///< 0x541
    s64 buf_size; ///< 0x548
    s32 h2_session; ///< 0x550
    s32 m_unk54c; ///< 0x554
    s64 h2_settings; ///< 0x558
    u8 m_unk558[72]; ///< 0x560
    s64 h2_window; ///< 0x5A8
    s64 h2_send_cb; ///< 0x5B0
    s64 h2_recv_cb; ///< 0x5B8
    void *h2_recv_buf; ///< 0x5C0
    s64 h2_buf_len; ///< 0x5C8
    s64 h2_buf_used; ///< 0x5D0
    s32 h2_stream_id; ///< 0x5D8
    u8 m_unk5dc[4]; ///< 0x5DC
    s64 h2_pending; ///< 0x5E0
    u32 h2_max_streams; ///< 0x5E8
    u8 has_remote_settings; ///< 0x5EC
    u8 m_unk5ed[3]; ///< 0x5ED
    s64 h2_settings_entry; ///< 0x5F0
    u8 m_unk5f8[4]; ///< 0x5F8
    s8 transfer_type; ///< 0x5FC
    u8 m_unk5fd[3]; ///< 0x5FD
    s32 proto_version; ///< 0x600
    s32 pipe_enabled; ///< 0x604
    s64 sockindex; ///< 0x608
    s32 xfer_state; ///< 0x610
    u8 m_unk614[44]; ///< 0x614
    s32 is_busy; ///< 0x640
    u8 m_unk644[4]; ///< 0x644
    const char *remote_host; ///< 0x648
    s16 ssl_version; ///< 0x650
    u8 m_unk652[2]; ///< 0x652
    s32 ssl_verify; ///< 0x654
    s64 h2_ctx; ///< 0x658
    void *bundle; ///< 0x660
    s64 bits_ext; ///< 0x668
    s32 m_unk668; ///< 0x670
    u8 m_unk66c; ///< 0x674
    u8 m_unk66d[3]; ///< 0x675
};
SIZE_ASSERT(connectdata, 1656);
OFFSET_ASSERT(connectdata, data, 0);
OFFSET_ASSERT(connectdata, field_8, 8);
OFFSET_ASSERT(connectdata, m_unk10, 16);
OFFSET_ASSERT(connectdata, async_resolve, 24);
OFFSET_ASSERT(connectdata, pathBuf, 32);
OFFSET_ASSERT(connectdata, state, 56);
OFFSET_ASSERT(connectdata, m_unk3c, 64);
OFFSET_ASSERT(connectdata, chunk_leftovers, 72);
OFFSET_ASSERT(connectdata, callback, 80);
OFFSET_ASSERT(connectdata, callback_arg, 88);
OFFSET_ASSERT(connectdata, connection_id, 96);
OFFSET_ASSERT(connectdata, dns_entry, 104);
OFFSET_ASSERT(connectdata, tmp_addr, 112);
OFFSET_ASSERT(connectdata, cursor, 120);
OFFSET_ASSERT(connectdata, addr, 128);
OFFSET_ASSERT(connectdata, remote_ip, 136);
OFFSET_ASSERT(connectdata, m_unk88, 144);
OFFSET_ASSERT(connectdata, scope_id, 184);
OFFSET_ASSERT(connectdata, ip_version, 188);
OFFSET_ASSERT(connectdata, m_unkc0_, 192);
OFFSET_ASSERT(connectdata, m_unkbc, 196);
OFFSET_ASSERT(connectdata, m_unkc0, 200);
OFFSET_ASSERT(connectdata, hostname, 208);
OFFSET_ASSERT(connectdata, host, 216);
OFFSET_ASSERT(connectdata, m_unkd8, 224);
OFFSET_ASSERT(connectdata, proxy_hostname, 232);
OFFSET_ASSERT(connectdata, m_unkf0, 240);
OFFSET_ASSERT(connectdata, socks_hostname, 256);
OFFSET_ASSERT(connectdata, m_unk108, 264);
OFFSET_ASSERT(connectdata, socks_state, 312);
OFFSET_ASSERT(connectdata, m_unk13c_, 316);
OFFSET_ASSERT(connectdata, socks_user, 320);
OFFSET_ASSERT(connectdata, m_unk13c, 324);
OFFSET_ASSERT(connectdata, socks_passwd, 328);
OFFSET_ASSERT(connectdata, m_unk150, 336);
OFFSET_ASSERT(connectdata, socks_host, 352);
OFFSET_ASSERT(connectdata, m_unk168, 360);
OFFSET_ASSERT(connectdata, addr_family_hint, 368);
OFFSET_ASSERT(connectdata, m_unk174, 372);
OFFSET_ASSERT(connectdata, sock_state, 376);
OFFSET_ASSERT(connectdata, m_unk17c_, 380);
OFFSET_ASSERT(connectdata, proxy_user, 384);
OFFSET_ASSERT(connectdata, m_unk17c, 388);
OFFSET_ASSERT(connectdata, p_passwd, 392);
OFFSET_ASSERT(connectdata, socks_port, 400);
OFFSET_ASSERT(connectdata, remote_port, 408);
OFFSET_ASSERT(connectdata, addr_family, 416);
OFFSET_ASSERT(connectdata, m_unk19c, 420);
OFFSET_ASSERT(connectdata, remote_scope, 464);
OFFSET_ASSERT(connectdata, local_ip, 472);
OFFSET_ASSERT(connectdata, m_unk1d8, 480);
OFFSET_ASSERT(connectdata, field_1f8, 504);
OFFSET_ASSERT(connectdata, priority_id, 512);
OFFSET_ASSERT(connectdata, m_unk204, 516);
OFFSET_ASSERT(connectdata, local_scope, 520);
OFFSET_ASSERT(connectdata, user, 528);
OFFSET_ASSERT(connectdata, passwd, 536);
OFFSET_ASSERT(connectdata, m_unk218, 544);
OFFSET_ASSERT(connectdata, oauth_bearer, 552);
OFFSET_ASSERT(connectdata, httpversion, 560);
OFFSET_ASSERT(connectdata, now_sec, 568);
OFFSET_ASSERT(connectdata, field_23c, 572);
OFFSET_ASSERT(connectdata, m_unk23e, 574);
OFFSET_ASSERT(connectdata, field_250, 592);
OFFSET_ASSERT(connectdata, sock, 600);
OFFSET_ASSERT(connectdata, m_unk25c, 612);
OFFSET_ASSERT(connectdata, state_flags, 616);
OFFSET_ASSERT(connectdata, field_270, 624);
OFFSET_ASSERT(connectdata, m_unk278, 632);
OFFSET_ASSERT(connectdata, field_280, 640);
OFFSET_ASSERT(connectdata, m_unk288, 648);
OFFSET_ASSERT(connectdata, pipeline_state, 656);
OFFSET_ASSERT(connectdata, m_unk294, 660);
OFFSET_ASSERT(connectdata, is_connected, 672);
OFFSET_ASSERT(connectdata, m_unk2a1, 673);
OFFSET_ASSERT(connectdata, temp_state, 704);
OFFSET_ASSERT(connectdata, m_unk2c4, 708);
OFFSET_ASSERT(connectdata, proxy_type, 968);
OFFSET_ASSERT(connectdata, m_unk3d0, 976);
OFFSET_ASSERT(connectdata, field_3f8, 1016);
OFFSET_ASSERT(connectdata, m_unk3f9, 1017);
OFFSET_ASSERT(connectdata, is_tunnel, 1018);
OFFSET_ASSERT(connectdata, m_unk3fb, 1019);
OFFSET_ASSERT(connectdata, bits, 1020);
OFFSET_ASSERT(connectdata, m_unk400, 1024);
OFFSET_ASSERT(connectdata, m_unk3fc, 1028);
OFFSET_ASSERT(connectdata, start_ms, 1032);
OFFSET_ASSERT(connectdata, num_addresses, 1040);
OFFSET_ASSERT(connectdata, timeout_ms, 1048);
OFFSET_ASSERT(connectdata, m_unk414, 1052);
OFFSET_ASSERT(connectdata, handler, 1056);
OFFSET_ASSERT(connectdata, proxy_handler, 1064);
OFFSET_ASSERT(connectdata, tunnel_state, 1072);
OFFSET_ASSERT(connectdata, tv_sec, 1080);
OFFSET_ASSERT(connectdata, tv_usec, 1088);
OFFSET_ASSERT(connectdata, connect_timeout, 1096);
OFFSET_ASSERT(connectdata, sock_read, 1104);
OFFSET_ASSERT(connectdata, sock_write, 1108);
OFFSET_ASSERT(connectdata, proxy_custom_header, 1112);
OFFSET_ASSERT(connectdata, proxy_passwd, 1120);
OFFSET_ASSERT(connectdata, auth_user, 1128);
OFFSET_ASSERT(connectdata, custom_header, 1136);
OFFSET_ASSERT(connectdata, range, 1144);
OFFSET_ASSERT(connectdata, referer, 1152);
OFFSET_ASSERT(connectdata, host_header, 1160);
OFFSET_ASSERT(connectdata, cookie, 1168);
OFFSET_ASSERT(connectdata, m_unk490, 1176);
OFFSET_ASSERT(connectdata, connection_header, 1184);
OFFSET_ASSERT(connectdata, head, 1192);
OFFSET_ASSERT(connectdata, tail, 1200);
OFFSET_ASSERT(connectdata, m_unk4b0, 1208);
OFFSET_ASSERT(connectdata, pending_len, 1216);
OFFSET_ASSERT(connectdata, send_pipe, 1224);
OFFSET_ASSERT(connectdata, bundle_node, 1232);
OFFSET_ASSERT(connectdata, m_unk4d0, 1240);
OFFSET_ASSERT(connectdata, pending_skip, 1248);
OFFSET_ASSERT(connectdata, recv_buf, 1256);
OFFSET_ASSERT(connectdata, buf_pos, 1264);
OFFSET_ASSERT(connectdata, buf_len, 1272);
OFFSET_ASSERT(connectdata, fn_callback, 1280);
OFFSET_ASSERT(connectdata, client_data, 1288);
OFFSET_ASSERT(connectdata, async, 1296);
OFFSET_ASSERT(connectdata, port, 1304);
OFFSET_ASSERT(connectdata, m_unk51c_, 1308);
OFFSET_ASSERT(connectdata, dns, 1312);
OFFSET_ASSERT(connectdata, m_unk51c, 1316);
OFFSET_ASSERT(connectdata, dns_family, 1320);
OFFSET_ASSERT(connectdata, thread, 1328);
OFFSET_ASSERT(connectdata, m_unk52c, 1332);
OFFSET_ASSERT(connectdata, ready, 1336);
OFFSET_ASSERT(connectdata, buf, 1344);
OFFSET_ASSERT(connectdata, m_unk539, 1345);
OFFSET_ASSERT(connectdata, buf_size, 1352);
OFFSET_ASSERT(connectdata, h2_session, 1360);
OFFSET_ASSERT(connectdata, m_unk54c, 1364);
OFFSET_ASSERT(connectdata, h2_settings, 1368);
OFFSET_ASSERT(connectdata, m_unk558, 1376);
OFFSET_ASSERT(connectdata, h2_window, 1448);
OFFSET_ASSERT(connectdata, h2_send_cb, 1456);
OFFSET_ASSERT(connectdata, h2_recv_cb, 1464);
OFFSET_ASSERT(connectdata, h2_recv_buf, 1472);
OFFSET_ASSERT(connectdata, h2_buf_len, 1480);
OFFSET_ASSERT(connectdata, h2_buf_used, 1488);
OFFSET_ASSERT(connectdata, h2_stream_id, 1496);
OFFSET_ASSERT(connectdata, m_unk5dc, 1500);
OFFSET_ASSERT(connectdata, h2_pending, 1504);
OFFSET_ASSERT(connectdata, h2_max_streams, 1512);
OFFSET_ASSERT(connectdata, has_remote_settings, 1516);
OFFSET_ASSERT(connectdata, m_unk5ed, 1517);
OFFSET_ASSERT(connectdata, h2_settings_entry, 1520);
OFFSET_ASSERT(connectdata, m_unk5f8, 1528);
OFFSET_ASSERT(connectdata, transfer_type, 1532);
OFFSET_ASSERT(connectdata, m_unk5fd, 1533);
OFFSET_ASSERT(connectdata, proto_version, 1536);
OFFSET_ASSERT(connectdata, pipe_enabled, 1540);
OFFSET_ASSERT(connectdata, sockindex, 1544);
OFFSET_ASSERT(connectdata, xfer_state, 1552);
OFFSET_ASSERT(connectdata, m_unk614, 1556);
OFFSET_ASSERT(connectdata, is_busy, 1600);
OFFSET_ASSERT(connectdata, m_unk644, 1604);
OFFSET_ASSERT(connectdata, remote_host, 1608);
OFFSET_ASSERT(connectdata, ssl_version, 1616);
OFFSET_ASSERT(connectdata, m_unk652, 1618);
OFFSET_ASSERT(connectdata, ssl_verify, 1620);
OFFSET_ASSERT(connectdata, h2_ctx, 1624);
OFFSET_ASSERT(connectdata, bundle, 1632);
OFFSET_ASSERT(connectdata, bits_ext, 1640);
OFFSET_ASSERT(connectdata, m_unk668, 1648);
OFFSET_ASSERT(connectdata, m_unk66c, 1652);
OFFSET_ASSERT(connectdata, m_unk66d, 1653);

#ifdef __cplusplus
extern "C" {
#endif
s32 Curl_http(connectdata *a0, bool *a1);
s32 Curl_http_done(connectdata *a0, s32 a1, bool a2);
s32 Curl_http_connect(connectdata *a0, bool *a1);
s32 http_getsock_do(connectdata *a0, s32 *a1, s32 a2);
s32 https_connecting(connectdata *a0, bool *a1);
s64 Curl_http_noop(connectdata *conn);
char *Curl_checkProxyheaders(connectdata *a0, char *a1);
char *Curl_copy_header_value(char *a0);
s32 Curl_http_auth_act(connectdata *a0);
s32 pickoneauth(u64 *a1, s64 a2);
s32 http_perhapsrewind(connectdata *conn, s64 data, const char *reason);
s32 http_should_fail(connectdata *conn);
s32 Curl_http_output_auth(connectdata *a0, char *a1, char *a2, bool a3);
s32 output_auth_headers(connectdata *a0, auth *a1, const char *a2, const char *a3, bool a4);
s32 Curl_http_input_auth(connectdata *a0, bool a1, char *a2);
Curl_send_buffer *Curl_add_buffer_init(void);
void Curl_add_buffer_free(void ***a1);
s32 Curl_add_buffer_send(Curl_send_buffer *a0, connectdata *a1, s64 *a2, u64 a3, s32 a4);
u64 readmoredata(char *a0, u64 a1, u64 a2, void *a3) HIDDEN;
s64 Curl_add_bufferf(Curl_send_buffer *a1, char *a2, ...);
s32 Curl_add_buffer(Curl_send_buffer *a0, void *a1, u64 a2);
bool Curl_compareheader(char *a0, char *a1, char *a2);
s64 Curl_http_compile_trailers(s64 a0, s64 a1, Curl_easy *a2);
s32 Curl_add_custom_headers(connectdata *a0, bool a1, Curl_send_buffer *a2);
s32 Curl_add_timecondition(Curl_easy *a0, Curl_send_buffer *a1);
s32 expect100(connectdata *conn, s64 data, s64 req);
s32 Curl_http_readwrite_headers(Curl_easy *a0, connectdata *a1, s64 *a2, bool *a3);
s32 header_append(Curl_easy *data, SingleRequest *k, size_t length);
s32 checkprotoprefix(Curl_easy *data, connectdata *conn, const char *s);
#ifdef __cplusplus
}
#endif
