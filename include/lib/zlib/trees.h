#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void _tr_init(internal_state *a0);
void init_block(internal_state *a0);
void _tr_stored_block(internal_state *a0, char *a1, u64 a2, s32 a3);
void _tr_flush_bits(internal_state *a0);
void _tr_align(internal_state *a0);
void _tr_flush_block(internal_state *a0, char *a1, u64 a2, s32 a3);
void build_tree(deflate_state *a0, tree_desc *a1);
s64 compress_block(s64 result, s64 a1, s64 a3);
void send_tree(s64 s, s64 tree, s32 max_code);
extern u32 base_length[29] HIDDEN;
extern u32 base_dist[30] HIDDEN;
extern u32 extra_lbits[29] HIDDEN;
extern u32 extra_dbits[30] HIDDEN;
#ifdef __cplusplus
}
#endif
