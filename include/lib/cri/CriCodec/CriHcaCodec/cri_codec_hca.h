#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 criHcaCodec_GetCodecInterface(void **a0);
s32 criHcaCodec_SetDecryptionTable(u8 *a0, size_t a1);
s64 criHcaCodec_GetVersion(const char **version);
s64 criHcaCodec_ParseHeader(s64 a0, s32 a1, s64 a2, s64 a3, s64 a4, u32 *a5);
s64 criHcaCodec_GetWorkSize(s64 info, s32 *size);
s64 criHcaCodec_Create(s64 a0, s64 a1, s64 a2, u64 *a3);
s64 criHcaCodec_Destroy(HCADecoderTag **handle);
s64 criHcaCodec_DecodeFrames(s64 a0, u8 *a1, s32 a2, s64 a3, s32 a4, s64 a5, s32 a6, u32 *a7, u32 *a8);
s64 criHcaCodec_SetPosition(s64 info, s32 position);
s64 criHcaCodec_Reset(s64 info);
s64 criHcaCodec_DisableLoop(s64 info);
s64 criHcaCodec_SetKeyTable(s64 info, s64 table);
s64 criHcaMxCodec_GetCodecInterface(u64 *iface);
s64 criHcaCodec_GetVersion_0(u64 *a0);
s64 criHcaCodec_ParseHeader_0(s64 a0, s32 a1, s64 a2, s64 a3, s64 a4, u32 *a5);
s64 criHcaCodec_GetBufferSize(s64 a0, u32 *a1);
s64 criHcaCodec_Create_0(s64 a0, s64 a1, s64 a2, u64 *a3);
s64 criHcaCodec_Destroy_0(void);
s64 criHcaCodec_Unimplemented(s64 a0, s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, u32 *a7, u32 *a8);
s64 criHcaCodec_Reset_0(void);
s64 criHcaCodec_Flush(void);
s64 criHcaCodec_Stop(void);
extern void *criHcaCodec_interface HIDDEN;
extern u8 *criHcaCodec_decryption_table HIDDEN;
extern size_t criHcaCodec_decryption_table_size HIDDEN;
#ifdef __cplusplus
}
#endif
