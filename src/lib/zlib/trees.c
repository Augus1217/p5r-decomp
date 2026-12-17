#include "include_asm.h"
#include "lib/zlib/trees.h"

INCLUDE_ASM(_tr_init); // void _tr_init(struct internal_state *)
INCLUDE_ASM(init_block); // void init_block(struct internal_state *)
INCLUDE_ASM(_tr_stored_block); // void _tr_stored_block(struct internal_state *, char *, unsigned __int64, int)
INCLUDE_ASM(_tr_flush_bits); // void _tr_flush_bits(struct internal_state *)
INCLUDE_ASM(_tr_align); // void _tr_align(struct internal_state *)
INCLUDE_ASM(_tr_flush_block); // void _tr_flush_block(struct internal_state *, char *, unsigned __int64, int)
INCLUDE_ASM(build_tree); // void build_tree(deflate_state *, tree_desc *)
INCLUDE_ASM(compress_block); // __int64 compress_block(__int64 result, __int64 a2, __int64 a3)
INCLUDE_ASM(send_tree); // void send_tree(__int64 s, __int64 tree, int max_code)
