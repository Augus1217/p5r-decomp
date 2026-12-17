#include "include_asm.h"
#include "lib/zlib/inflate.h"

INCLUDE_ASM(inflate); // int inflate(struct z_stream_s *, int)
INCLUDE_ASM(updatewindow); // __int64 updatewindow(__int64 a1, __int64 a2, unsigned int a3)
INCLUDE_ASM(inflateEnd); // int inflateEnd(struct z_stream_s *)
