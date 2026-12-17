#pragma once

#include "types.h"
#include "forward.h"

struct wslay_event_context
{
    u8 m_unk0[1];
    u8 m_unk1;
    u8 m_unk2[6];
    s64 m_unk8;
    s64 m_unk10;
    u8 m_unk18[408];
    s64 m_unk1b0;
    s64 m_unk1b8;
    u8 m_unk1c0[24];
    s64 m_unk1d8;
};
SIZE_ASSERT(wslay_event_context, 480);
OFFSET_ASSERT(wslay_event_context, m_unk0, 0);
OFFSET_ASSERT(wslay_event_context, m_unk1, 1);
OFFSET_ASSERT(wslay_event_context, m_unk2, 2);
OFFSET_ASSERT(wslay_event_context, m_unk8, 8);
OFFSET_ASSERT(wslay_event_context, m_unk10, 16);
OFFSET_ASSERT(wslay_event_context, m_unk18, 24);
OFFSET_ASSERT(wslay_event_context, m_unk1b0, 432);
OFFSET_ASSERT(wslay_event_context, m_unk1b8, 440);
OFFSET_ASSERT(wslay_event_context, m_unk1c0, 448);
OFFSET_ASSERT(wslay_event_context, m_unk1d8, 472);

#ifdef __cplusplus
extern "C" {
#endif
s32 wslay_event_queue_close(wslay_event_context *a0, u16 a1, const u8 *a2, u64 a3);
s64 wslay_event_queue_msg(s64 a1, char *a1_, long double a3);
u64 *wslay_event_config_set_callbacks(u64 *result, s64 *a1);
s64 wslay_event_context_init(s64 *a1, s64 *a1_, s64 a3);
s32 wslay_event_context_client_init(wslay_event_context **a0, const wslay_event_callbacks *a1, void *a2);
void wslay_event_context_free(wslay_event_context *a0);
s32 wslay_event_recv(wslay_event_context *a0);
void wslay_event_imsg_reset(wslay_event_imsg *a0);
s32 wslay_event_send(wslay_event_context *a0);
wslay_event_omsg *wslay_event_send_ctrl_queue_pop(wslay_event_context *a0);
void wslay_event_set_error(wslay_event_context *a0, s32 a1);
s32 wslay_event_want_read(wslay_event_context *a0);
s32 wslay_event_want_write(wslay_event_context *a0);
s32 wslay_event_get_write_enabled(wslay_event_context *a0);
s32 wslay_event_get_close_received(wslay_event_context *a0);
s32 wslay_event_get_close_sent(wslay_event_context *a0);
s64 wslay_extra_byteswap16(u32 a1);
s64 wslay_extra_byteswap32(u32 a1);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
namespace nn { namespace nex { namespace Callable { s64 Invoke(long a0, long a1); } } }
#endif
