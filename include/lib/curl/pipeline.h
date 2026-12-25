#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1100.
struct SessionHandle
{
    u8 m_unk0[16]; ///< 0x0
    s64 pfn_conn; ///< 0x10
    u8 m_unk18[24]; ///< 0x18
    void *p_realloc_buf; ///< 0x30
    void *p_old_buf; ///< 0x38
    u8 m_unk40[24]; ///< 0x40
    s64 p_conn_data; ///< 0x58
    u8 m_unk60[104]; ///< 0x60
    s64 dnscache; ///< 0xC8
    s32 phase; ///< 0xD0
    u8 m_unkd4[20]; ///< 0xD4
    s64 shared_data; ///< 0xE8
    u8 m_unkf0[112]; ///< 0xF0
    s8 flags_a; ///< 0x160
    u8 m_unk161[31]; ///< 0x161
    s8 flags_b; ///< 0x180
    u8 m_unk181[639]; ///< 0x181
    s64 pool; ///< 0x400
    u8 m_unk408[232]; ///< 0x408
    s64 multi_pool; ///< 0x4F0
    u8 m_unk4f8[344]; ///< 0x4F8
    char *host_key; ///< 0x650
    s32 host_key_len; ///< 0x658
    u8 m_unk65c[4]; ///< 0x65C
    s8 opt_flags; ///< 0x660
    u8 m_unk661[7]; ///< 0x661
    s64 debug_stream; ///< 0x668
    s64 read_ctx; ///< 0x670
    s64 write_ctx; ///< 0x678
    s64 header_ctx; ///< 0x680
    s64 progress_ctx; ///< 0x688
    s64 ioctl_ctx; ///< 0x690
    s64 sockopt_ctx; ///< 0x698
    s64 seek_ctx; ///< 0x6A0
    s64 resume_from; ///< 0x6A8
    s64 cur_req; ///< 0x6B0
    s64 prev_req; ///< 0x6B8
    s8 has_ssl; ///< 0x6C0
    s8 has_auth; ///< 0x6C1
    s8 is_verify; ///< 0x6C2
    u8 m_unk6c3[5]; ///< 0x6C3
    s64 cookie_list; ///< 0x6C8
    u8 m_unk6d0[8]; ///< 0x6D0
    s64 share; ///< 0x6D8
    s32 http_version; ///< 0x6E0
    u8 m_unk6e4[4]; ///< 0x6E4
    void *siglo_ptr; ///< 0x6E8
    s64 send_buf; ///< 0x6F0
    s64 send_buf_len; ///< 0x6F8
    s16 port; ///< 0x700
    u8 m_unk702[2]; ///< 0x702
    s32 num_retry; ///< 0x704
    s64 write_fn; ///< 0x708
    s64 progress_fn; ///< 0x710
    s64 ioctl_fn; ///< 0x718
    s64 read_fn; ///< 0x720
    s64 seek_fn; ///< 0x728
    s64 sockopt_fn; ///< 0x730
    s64 header_fn; ///< 0x738
    s64 xferinfo_fn; ///< 0x740
    s64 debug_fn; ///< 0x748
    s64 ssl_ctx_fn; ///< 0x750
    s64 chunk_fn; ///< 0x758
    s64 conv_to_fn; ///< 0x760
    s64 conv_from_fn; ///< 0x768
    s64 closesocket_fn; ///< 0x770
    s64 opensocket_fn; ///< 0x778
    s64 fnmatch_fn; ///< 0x780
    s64 resolver_fn; ///< 0x788
    s64 interleave_fn; ///< 0x790
    s64 formget_fn; ///< 0x798
    s64 hostCache; ///< 0x7A0
    s64 sockAddr; ///< 0x7A8
    s64 sock_addr_size; ///< 0x7B0
    s64 retryTicks; ///< 0x7B8
    s64 connectTimeout; ///< 0x7C0
    s64 connectTimeoutMs; ///< 0x7C8
    s64 resolveTimeout; ///< 0x7D0
    s64 keepAliveTime; ///< 0x7D8
    s64 keepAliveIdle; ///< 0x7E0
    s64 keepAliveIntvl; ///< 0x7E8
    s64 pNextHop; ///< 0x7F0
    s64 pPrevHop; ///< 0x7F8
    s64 pTlsSession; ///< 0x800
    s64 pHandshake; ///< 0x808
    s64 pCertCtx; ///< 0x810
    s64 pAuthState; ///< 0x818
    u8 m_unk820[448]; ///< 0x820
    s64 pMultiHandle; ///< 0x9E0
    s64 pConnPool; ///< 0x9E8
    s64 pSslCtx; ///< 0x9F0
    u8 m_unk9f8[24]; ///< 0x9F8
    s64 pSslCtxCb; ///< 0xA10
    s64 bodySize; ///< 0xA18
    s64 pRecvBuf; ///< 0xA20
    s32 recvMode; ///< 0xA28
    u8 m_unka2c[4]; ///< 0xA2C
    s64 pSendBuf; ///< 0xA30
    s32 uploadState; ///< 0xA38
    u8 m_unka3c[4]; ///< 0xA3C
    s64 pReqHeaders; ///< 0xA40
    u8 m_unka48[72]; ///< 0xA48
    s8 isSslEnabled; ///< 0xA90
    u8 m_unka91[7]; ///< 0xA91
    s64 pHttpCtx; ///< 0xA98
    u8 m_unkaa0[8]; ///< 0xAA0
    s64 pProxyInfo; ///< 0xAA8
    s64 pDnsEntry; ///< 0xAB0
    s64 pPriv; ///< 0xAB8
    s8 isChunked; ///< 0xAC0
    s8 optFlags; ///< 0xAC1
    u8 m_unkac2[30]; ///< 0xAC2
    s64 pCookieJar; ///< 0xAE0
    s64 pHstsCtx; ///< 0xAE8
    u8 m_unkaf0[40]; ///< 0xAF0
    s8 statusFlags; ///< 0xB18
    u8 m_unkb19[128]; ///< 0xB19
    s8 modeFlags; ///< 0xB99
    u8 m_unkb9a[94]; ///< 0xB9A
    s64 pConn; ///< 0xBF8
    s32 errCode; ///< 0xC00
    u8 m_unkc04[12]; ///< 0xC04
    s64 lastSockFd; ///< 0xC10
    s64 pTransfer; ///< 0xC18
    s64 pRespHeaders; ///< 0xC20
    s64 pTrailers; ///< 0xC28
    s64 resumeFrom; ///< 0xC30
    s64 maxRedirs; ///< 0xC38
    s32 maxConns; ///< 0xC40
    s32 numRedirs; ///< 0xC44
    u8 m_unkc48[16]; ///< 0xC48
    s32 pollFlags; ///< 0xC58
    u8 m_unkc5c[4]; ///< 0xC5C
    s32 pollCount; ///< 0xC60
    s32 pollIdx; ///< 0xC64
    s64 pWaitCtx; ///< 0xC68
    s64 lastResult; ///< 0xC70
    u8 m_unkc78[104]; ///< 0xC78
    s64 sslData; ///< 0xCE0
    u8 m_unkce8[48]; ///< 0xCE8
    s64 shareData; ///< 0xD18
    u8 m_unkd20[32]; ///< 0xD20
    s64 strUser; ///< 0xD40
    s64 strPass; ///< 0xD48
    u8 m_unkd50[264]; ///< 0xD50
    s64 resolveList; ///< 0xE58
    u8 m_unke60[8]; ///< 0xE60
    void *dnsEntry; ///< 0xE68
    s32 bufSize; ///< 0xE70
    u8 m_unke74[4]; ///< 0xE74
    s64 uploadSize; ///< 0xE78
    s64 maxUploadSize; ///< 0xE80
    s64 maxFilesize; ///< 0xE88
    s32 ipVersion; ///< 0xE90
    u8 m_unke94[12]; ///< 0xE94
    s64 progressFn; ///< 0xEA0
    s64 progressData; ///< 0xEA8
    s64 writeFn; ///< 0xEB0
    s64 headerData; ///< 0xEB8
    s64 sendTimeout; ///< 0xEC0
    s64 dnsTimeout; ///< 0xEC8
    s64 readFn; ///< 0xED0
    s64 readData; ///< 0xED8
    s64 ioctlFn; ///< 0xEE0
    Curl_easy *parentEasy; ///< 0xEE8
    s32 followMode; ///< 0xEF0
    u8 m_unkef4[12]; ///< 0xEF4
    s64 certBlob; ///< 0xF00
    s64 keyBlob; ///< 0xF08
    s64 caPath; ///< 0xF10
    u8 m_unkf18[16]; ///< 0xF18
    s64 sockOptFn; ///< 0xF28
    s64 sockOptData; ///< 0xF30
    s64 seekFn; ///< 0xF38
    s64 bits; ///< 0xF40
    void *strPassDup; ///< 0xF48
    void *strUserDup; ///< 0xF50
    curl_slist *httpHeaders; ///< 0xF58
    s64 limitRate; ///< 0xF60
    s8 ctlFlags; ///< 0xF68
    u8 m_unkf69[7]; ///< 0xF69
    CookieInfo *cookies; ///< 0xF70
    u8 m_unkf78[52]; ///< 0xF78
    s32 ipResolve; ///< 0xFAC
    u8 m_unkfb0[64]; ///< 0xFB0
    s64 timediff; ///< 0xFF0
    s64 start_sec; ///< 0xFF8
    s64 start_usec; ///< 0x1000
    s64 now_sec; ///< 0x1008
    s64 now_usec; ///< 0x1010
    s64 t_startop_sec; ///< 0x1018
    s64 m_unk1020; ///< 0x1020
    s64 t_startsingle_sec; ///< 0x1028
    s64 m_unk1030; ///< 0x1030
    u8 m_unk1038[196]; ///< 0x1038
    u8 flags; ///< 0x10FC
    u8 m_unk10fd[3]; ///< 0x10FD
};
SIZE_ASSERT(SessionHandle, 4352);
OFFSET_ASSERT(SessionHandle, m_unk0, 0);
OFFSET_ASSERT(SessionHandle, pfn_conn, 16);
OFFSET_ASSERT(SessionHandle, m_unk18, 24);
OFFSET_ASSERT(SessionHandle, p_realloc_buf, 48);
OFFSET_ASSERT(SessionHandle, p_old_buf, 56);
OFFSET_ASSERT(SessionHandle, m_unk40, 64);
OFFSET_ASSERT(SessionHandle, p_conn_data, 88);
OFFSET_ASSERT(SessionHandle, m_unk60, 96);
OFFSET_ASSERT(SessionHandle, dnscache, 200);
OFFSET_ASSERT(SessionHandle, phase, 208);
OFFSET_ASSERT(SessionHandle, m_unkd4, 212);
OFFSET_ASSERT(SessionHandle, shared_data, 232);
OFFSET_ASSERT(SessionHandle, m_unkf0, 240);
OFFSET_ASSERT(SessionHandle, flags_a, 352);
OFFSET_ASSERT(SessionHandle, m_unk161, 353);
OFFSET_ASSERT(SessionHandle, flags_b, 384);
OFFSET_ASSERT(SessionHandle, m_unk181, 385);
OFFSET_ASSERT(SessionHandle, pool, 1024);
OFFSET_ASSERT(SessionHandle, m_unk408, 1032);
OFFSET_ASSERT(SessionHandle, multi_pool, 1264);
OFFSET_ASSERT(SessionHandle, m_unk4f8, 1272);
OFFSET_ASSERT(SessionHandle, host_key, 1616);
OFFSET_ASSERT(SessionHandle, host_key_len, 1624);
OFFSET_ASSERT(SessionHandle, m_unk65c, 1628);
OFFSET_ASSERT(SessionHandle, opt_flags, 1632);
OFFSET_ASSERT(SessionHandle, m_unk661, 1633);
OFFSET_ASSERT(SessionHandle, debug_stream, 1640);
OFFSET_ASSERT(SessionHandle, read_ctx, 1648);
OFFSET_ASSERT(SessionHandle, write_ctx, 1656);
OFFSET_ASSERT(SessionHandle, header_ctx, 1664);
OFFSET_ASSERT(SessionHandle, progress_ctx, 1672);
OFFSET_ASSERT(SessionHandle, ioctl_ctx, 1680);
OFFSET_ASSERT(SessionHandle, sockopt_ctx, 1688);
OFFSET_ASSERT(SessionHandle, seek_ctx, 1696);
OFFSET_ASSERT(SessionHandle, resume_from, 1704);
OFFSET_ASSERT(SessionHandle, cur_req, 1712);
OFFSET_ASSERT(SessionHandle, prev_req, 1720);
OFFSET_ASSERT(SessionHandle, has_ssl, 1728);
OFFSET_ASSERT(SessionHandle, has_auth, 1729);
OFFSET_ASSERT(SessionHandle, is_verify, 1730);
OFFSET_ASSERT(SessionHandle, m_unk6c3, 1731);
OFFSET_ASSERT(SessionHandle, cookie_list, 1736);
OFFSET_ASSERT(SessionHandle, m_unk6d0, 1744);
OFFSET_ASSERT(SessionHandle, share, 1752);
OFFSET_ASSERT(SessionHandle, http_version, 1760);
OFFSET_ASSERT(SessionHandle, m_unk6e4, 1764);
OFFSET_ASSERT(SessionHandle, siglo_ptr, 1768);
OFFSET_ASSERT(SessionHandle, send_buf, 1776);
OFFSET_ASSERT(SessionHandle, send_buf_len, 1784);
OFFSET_ASSERT(SessionHandle, port, 1792);
OFFSET_ASSERT(SessionHandle, m_unk702, 1794);
OFFSET_ASSERT(SessionHandle, num_retry, 1796);
OFFSET_ASSERT(SessionHandle, write_fn, 1800);
OFFSET_ASSERT(SessionHandle, progress_fn, 1808);
OFFSET_ASSERT(SessionHandle, ioctl_fn, 1816);
OFFSET_ASSERT(SessionHandle, read_fn, 1824);
OFFSET_ASSERT(SessionHandle, seek_fn, 1832);
OFFSET_ASSERT(SessionHandle, sockopt_fn, 1840);
OFFSET_ASSERT(SessionHandle, header_fn, 1848);
OFFSET_ASSERT(SessionHandle, xferinfo_fn, 1856);
OFFSET_ASSERT(SessionHandle, debug_fn, 1864);
OFFSET_ASSERT(SessionHandle, ssl_ctx_fn, 1872);
OFFSET_ASSERT(SessionHandle, chunk_fn, 1880);
OFFSET_ASSERT(SessionHandle, conv_to_fn, 1888);
OFFSET_ASSERT(SessionHandle, conv_from_fn, 1896);
OFFSET_ASSERT(SessionHandle, closesocket_fn, 1904);
OFFSET_ASSERT(SessionHandle, opensocket_fn, 1912);
OFFSET_ASSERT(SessionHandle, fnmatch_fn, 1920);
OFFSET_ASSERT(SessionHandle, resolver_fn, 1928);
OFFSET_ASSERT(SessionHandle, interleave_fn, 1936);
OFFSET_ASSERT(SessionHandle, formget_fn, 1944);
OFFSET_ASSERT(SessionHandle, hostCache, 1952);
OFFSET_ASSERT(SessionHandle, sockAddr, 1960);
OFFSET_ASSERT(SessionHandle, sock_addr_size, 1968);
OFFSET_ASSERT(SessionHandle, retryTicks, 1976);
OFFSET_ASSERT(SessionHandle, connectTimeout, 1984);
OFFSET_ASSERT(SessionHandle, connectTimeoutMs, 1992);
OFFSET_ASSERT(SessionHandle, resolveTimeout, 2000);
OFFSET_ASSERT(SessionHandle, keepAliveTime, 2008);
OFFSET_ASSERT(SessionHandle, keepAliveIdle, 2016);
OFFSET_ASSERT(SessionHandle, keepAliveIntvl, 2024);
OFFSET_ASSERT(SessionHandle, pNextHop, 2032);
OFFSET_ASSERT(SessionHandle, pPrevHop, 2040);
OFFSET_ASSERT(SessionHandle, pTlsSession, 2048);
OFFSET_ASSERT(SessionHandle, pHandshake, 2056);
OFFSET_ASSERT(SessionHandle, pCertCtx, 2064);
OFFSET_ASSERT(SessionHandle, pAuthState, 2072);
OFFSET_ASSERT(SessionHandle, m_unk820, 2080);
OFFSET_ASSERT(SessionHandle, pMultiHandle, 2528);
OFFSET_ASSERT(SessionHandle, pConnPool, 2536);
OFFSET_ASSERT(SessionHandle, pSslCtx, 2544);
OFFSET_ASSERT(SessionHandle, m_unk9f8, 2552);
OFFSET_ASSERT(SessionHandle, pSslCtxCb, 2576);
OFFSET_ASSERT(SessionHandle, bodySize, 2584);
OFFSET_ASSERT(SessionHandle, pRecvBuf, 2592);
OFFSET_ASSERT(SessionHandle, recvMode, 2600);
OFFSET_ASSERT(SessionHandle, m_unka2c, 2604);
OFFSET_ASSERT(SessionHandle, pSendBuf, 2608);
OFFSET_ASSERT(SessionHandle, uploadState, 2616);
OFFSET_ASSERT(SessionHandle, m_unka3c, 2620);
OFFSET_ASSERT(SessionHandle, pReqHeaders, 2624);
OFFSET_ASSERT(SessionHandle, m_unka48, 2632);
OFFSET_ASSERT(SessionHandle, isSslEnabled, 2704);
OFFSET_ASSERT(SessionHandle, m_unka91, 2705);
OFFSET_ASSERT(SessionHandle, pHttpCtx, 2712);
OFFSET_ASSERT(SessionHandle, m_unkaa0, 2720);
OFFSET_ASSERT(SessionHandle, pProxyInfo, 2728);
OFFSET_ASSERT(SessionHandle, pDnsEntry, 2736);
OFFSET_ASSERT(SessionHandle, pPriv, 2744);
OFFSET_ASSERT(SessionHandle, isChunked, 2752);
OFFSET_ASSERT(SessionHandle, optFlags, 2753);
OFFSET_ASSERT(SessionHandle, m_unkac2, 2754);
OFFSET_ASSERT(SessionHandle, pCookieJar, 2784);
OFFSET_ASSERT(SessionHandle, pHstsCtx, 2792);
OFFSET_ASSERT(SessionHandle, m_unkaf0, 2800);
OFFSET_ASSERT(SessionHandle, statusFlags, 2840);
OFFSET_ASSERT(SessionHandle, m_unkb19, 2841);
OFFSET_ASSERT(SessionHandle, modeFlags, 2969);
OFFSET_ASSERT(SessionHandle, m_unkb9a, 2970);
OFFSET_ASSERT(SessionHandle, pConn, 3064);
OFFSET_ASSERT(SessionHandle, errCode, 3072);
OFFSET_ASSERT(SessionHandle, m_unkc04, 3076);
OFFSET_ASSERT(SessionHandle, lastSockFd, 3088);
OFFSET_ASSERT(SessionHandle, pTransfer, 3096);
OFFSET_ASSERT(SessionHandle, pRespHeaders, 3104);
OFFSET_ASSERT(SessionHandle, pTrailers, 3112);
OFFSET_ASSERT(SessionHandle, resumeFrom, 3120);
OFFSET_ASSERT(SessionHandle, maxRedirs, 3128);
OFFSET_ASSERT(SessionHandle, maxConns, 3136);
OFFSET_ASSERT(SessionHandle, numRedirs, 3140);
OFFSET_ASSERT(SessionHandle, m_unkc48, 3144);
OFFSET_ASSERT(SessionHandle, pollFlags, 3160);
OFFSET_ASSERT(SessionHandle, m_unkc5c, 3164);
OFFSET_ASSERT(SessionHandle, pollCount, 3168);
OFFSET_ASSERT(SessionHandle, pollIdx, 3172);
OFFSET_ASSERT(SessionHandle, pWaitCtx, 3176);
OFFSET_ASSERT(SessionHandle, lastResult, 3184);
OFFSET_ASSERT(SessionHandle, m_unkc78, 3192);
OFFSET_ASSERT(SessionHandle, sslData, 3296);
OFFSET_ASSERT(SessionHandle, m_unkce8, 3304);
OFFSET_ASSERT(SessionHandle, shareData, 3352);
OFFSET_ASSERT(SessionHandle, m_unkd20, 3360);
OFFSET_ASSERT(SessionHandle, strUser, 3392);
OFFSET_ASSERT(SessionHandle, strPass, 3400);
OFFSET_ASSERT(SessionHandle, m_unkd50, 3408);
OFFSET_ASSERT(SessionHandle, resolveList, 3672);
OFFSET_ASSERT(SessionHandle, m_unke60, 3680);
OFFSET_ASSERT(SessionHandle, dnsEntry, 3688);
OFFSET_ASSERT(SessionHandle, bufSize, 3696);
OFFSET_ASSERT(SessionHandle, m_unke74, 3700);
OFFSET_ASSERT(SessionHandle, uploadSize, 3704);
OFFSET_ASSERT(SessionHandle, maxUploadSize, 3712);
OFFSET_ASSERT(SessionHandle, maxFilesize, 3720);
OFFSET_ASSERT(SessionHandle, ipVersion, 3728);
OFFSET_ASSERT(SessionHandle, m_unke94, 3732);
OFFSET_ASSERT(SessionHandle, progressFn, 3744);
OFFSET_ASSERT(SessionHandle, progressData, 3752);
OFFSET_ASSERT(SessionHandle, writeFn, 3760);
OFFSET_ASSERT(SessionHandle, headerData, 3768);
OFFSET_ASSERT(SessionHandle, sendTimeout, 3776);
OFFSET_ASSERT(SessionHandle, dnsTimeout, 3784);
OFFSET_ASSERT(SessionHandle, readFn, 3792);
OFFSET_ASSERT(SessionHandle, readData, 3800);
OFFSET_ASSERT(SessionHandle, ioctlFn, 3808);
OFFSET_ASSERT(SessionHandle, parentEasy, 3816);
OFFSET_ASSERT(SessionHandle, followMode, 3824);
OFFSET_ASSERT(SessionHandle, m_unkef4, 3828);
OFFSET_ASSERT(SessionHandle, certBlob, 3840);
OFFSET_ASSERT(SessionHandle, keyBlob, 3848);
OFFSET_ASSERT(SessionHandle, caPath, 3856);
OFFSET_ASSERT(SessionHandle, m_unkf18, 3864);
OFFSET_ASSERT(SessionHandle, sockOptFn, 3880);
OFFSET_ASSERT(SessionHandle, sockOptData, 3888);
OFFSET_ASSERT(SessionHandle, seekFn, 3896);
OFFSET_ASSERT(SessionHandle, bits, 3904);
OFFSET_ASSERT(SessionHandle, strPassDup, 3912);
OFFSET_ASSERT(SessionHandle, strUserDup, 3920);
OFFSET_ASSERT(SessionHandle, httpHeaders, 3928);
OFFSET_ASSERT(SessionHandle, limitRate, 3936);
OFFSET_ASSERT(SessionHandle, ctlFlags, 3944);
OFFSET_ASSERT(SessionHandle, m_unkf69, 3945);
OFFSET_ASSERT(SessionHandle, cookies, 3952);
OFFSET_ASSERT(SessionHandle, m_unkf78, 3960);
OFFSET_ASSERT(SessionHandle, ipResolve, 4012);
OFFSET_ASSERT(SessionHandle, m_unkfb0, 4016);
OFFSET_ASSERT(SessionHandle, timediff, 4080);
OFFSET_ASSERT(SessionHandle, start_sec, 4088);
OFFSET_ASSERT(SessionHandle, start_usec, 4096);
OFFSET_ASSERT(SessionHandle, now_sec, 4104);
OFFSET_ASSERT(SessionHandle, now_usec, 4112);
OFFSET_ASSERT(SessionHandle, t_startop_sec, 4120);
OFFSET_ASSERT(SessionHandle, m_unk1020, 4128);
OFFSET_ASSERT(SessionHandle, t_startsingle_sec, 4136);
OFFSET_ASSERT(SessionHandle, m_unk1030, 4144);
OFFSET_ASSERT(SessionHandle, m_unk1038, 4152);
OFFSET_ASSERT(SessionHandle, flags, 4348);
OFFSET_ASSERT(SessionHandle, m_unk10fd, 4349);

#ifdef __cplusplus
extern "C" {
#endif
bool Curl_pipeline_penalized(Curl_easy *a0, connectdata *a1);
s32 Curl_add_handle_to_pipeline(Curl_easy *a0, connectdata *a1);
void Curl_pipeline_leave_write(connectdata *a0);
void Curl_move_handle_from_send_to_recv_pipe(SessionHandle *a0, connectdata *a1);
bool Curl_pipeline_site_blacklisted(Curl_easy *a0, connectdata *a1);
s32 Curl_pipeline_set_site_blacklist(char **a0, curl_llist *a1);
void site_blacklist_free(s64 unused, void *elem) HIDDEN;
bool Curl_pipeline_server_blacklisted(Curl_easy *a0, char *a1);
s32 Curl_pipeline_set_server_blacklist(char **a0, curl_llist *a1);
void server_blacklist_free(s64 unused, void *elem) HIDDEN;
bool Curl_recvpipe_head(Curl_easy *a0, connectdata *a1);
bool Curl_sendpipe_head(Curl_easy *a0, connectdata *a1);
bool Curl_pipeline_checkget_write(Curl_easy *a0, connectdata *a1);
bool Curl_pipeline_checkget_read(Curl_easy *a0, connectdata *a1);
void Curl_pipeline_leave_read(connectdata *a0);
#ifdef __cplusplus
}
#endif
