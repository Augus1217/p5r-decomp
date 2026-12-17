#include "include_asm.h"
#include "lib/zlib/deflate.h"

INCLUDE_ASM(deflateInit_); // int deflateInit_(struct z_stream_s *, int, const char *, int)
INCLUDE_ASM(deflateInit2_); // int deflateInit2_(struct z_stream_s *, int, int, int, int, int, const char *, int)
INCLUDE_ASM(deflateEnd); // int deflateEnd(struct z_stream_s *)
INCLUDE_ASM(fill_window); // void fill_window(struct internal_state *)
INCLUDE_ASM(deflateResetKeep); // int deflateResetKeep(struct z_stream_s *)
INCLUDE_ASM(deflate); // int deflate(struct z_stream_s *, int)
INCLUDE_ASM(deflateBound); // unsigned __int64 deflateBound(struct z_stream_s *, unsigned __int64)
INCLUDE_ASM(deflate_stored); // int deflate_stored(deflate_state *, int)
INCLUDE_ASM(deflate_fast); // int deflate_fast(struct internal_state *, int)
INCLUDE_ASM(deflate_slow); // int deflate_slow(deflate_state *, int)
INCLUDE_ASM(longest_match); // unsigned int longest_match(deflate_state *, unsigned __int64)
