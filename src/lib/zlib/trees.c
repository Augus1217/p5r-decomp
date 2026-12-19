#include "include_asm.h"
#include "lib/zlib/trees.h"

INCLUDE_ASM(_tr_init);
INCLUDE_ASM(init_block);
INCLUDE_ASM(_tr_stored_block);
INCLUDE_ASM(_tr_flush_bits);
INCLUDE_ASM(_tr_align);
INCLUDE_ASM(_tr_flush_block);
INCLUDE_ASM(build_tree);
INCLUDE_ASM(compress_block);
INCLUDE_ASM(send_tree);
