#include "include_asm.h"
#include "lib/zlib/deflate.h"

INCLUDE_ASM(deflateInit_);
INCLUDE_ASM(deflateInit2_);
INCLUDE_ASM(deflateEnd);
INCLUDE_ASM(fill_window);
INCLUDE_ASM(deflateResetKeep);
INCLUDE_ASM(deflate);
INCLUDE_ASM(deflateBound);
INCLUDE_ASM(deflate_stored);
INCLUDE_ASM(deflate_fast);
INCLUDE_ASM(deflate_slow);
INCLUDE_ASM(longest_match);
