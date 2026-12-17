#pragma once

#include "types.h"
#include "forward.h"

struct gfdFifoBuffer_fields
{
    s32 m_Size;
    u8 m_unkc[60];
    s32 m_Count;
    s32 m_State;
};
SIZE_ASSERT(gfdFifoBuffer_fields, 72);
OFFSET_ASSERT(gfdFifoBuffer_fields, m_Size, 0);
OFFSET_ASSERT(gfdFifoBuffer_fields, m_unkc, 4);
OFFSET_ASSERT(gfdFifoBuffer_fields, m_Count, 64);
OFFSET_ASSERT(gfdFifoBuffer_fields, m_State, 68);

#ifdef __cplusplus
struct gfdFifoBuffer
{
    gfdFifoBuffer_fields fields;
    virtual ~gfdFifoBuffer();
};
#else
struct gfdFifoBuffer
{
    gfdFifoBuffer_vtbl *__vftable;
    gfdFifoBuffer_fields fields;
};
#endif
SIZE_ASSERT(gfdFifoBuffer, 80);
OFFSET_ASSERT(gfdFifoBuffer, fields, 8);

struct gfdFifoBuffer_vtbl
{
    s64(*DevNop3)(void);
    s64(*dtor_del)(void);
    void(*VibrationAltSetMode)(s32 *);
    s64(*VibrationAltGetMode)(void);
    s64(*VibrationAltGetInfo)(void *, u64);
};
SIZE_ASSERT(gfdFifoBuffer_vtbl, 40);
OFFSET_ASSERT(gfdFifoBuffer_vtbl, DevNop3, 0);
OFFSET_ASSERT(gfdFifoBuffer_vtbl, dtor_del, 8);
OFFSET_ASSERT(gfdFifoBuffer_vtbl, VibrationAltSetMode, 16);
OFFSET_ASSERT(gfdFifoBuffer_vtbl, VibrationAltGetMode, 24);
OFFSET_ASSERT(gfdFifoBuffer_vtbl, VibrationAltGetInfo, 32);

struct gfdPacketBuffer_fields
{
    s32 m_Size;
    u8 m_unkc[60];
    s32 m_Num;
    s32 m_State;
};
SIZE_ASSERT(gfdPacketBuffer_fields, 72);
OFFSET_ASSERT(gfdPacketBuffer_fields, m_Size, 0);
OFFSET_ASSERT(gfdPacketBuffer_fields, m_unkc, 4);
OFFSET_ASSERT(gfdPacketBuffer_fields, m_Num, 64);
OFFSET_ASSERT(gfdPacketBuffer_fields, m_State, 68);

#ifdef __cplusplus
struct gfdPacketBuffer
{
    gfdPacketBuffer_fields fields;
    virtual ~gfdPacketBuffer();
};
#else
struct gfdPacketBuffer
{
    gfdPacketBuffer_vtbl *__vftable;
    gfdPacketBuffer_fields fields;
};
#endif
SIZE_ASSERT(gfdPacketBuffer, 80);
OFFSET_ASSERT(gfdPacketBuffer, fields, 8);

struct gfdPacketBuffer_vtbl
{
    s64(*DevNop3)(void);
    s64(*dtor_del)(void);
    void(*VibrationExtSetMode)(s32 *);
    s64(*VibrationExtGetMode)(void);
    s64(*VibrationDeviceListGetInfo)(void *, u64);
};
SIZE_ASSERT(gfdPacketBuffer_vtbl, 40);
OFFSET_ASSERT(gfdPacketBuffer_vtbl, DevNop3, 0);
OFFSET_ASSERT(gfdPacketBuffer_vtbl, dtor_del, 8);
OFFSET_ASSERT(gfdPacketBuffer_vtbl, VibrationExtSetMode, 16);
OFFSET_ASSERT(gfdPacketBuffer_vtbl, VibrationExtGetMode, 24);
OFFSET_ASSERT(gfdPacketBuffer_vtbl, VibrationDeviceListGetInfo, 32);

struct gfdRingBuffer_fields
{
    s32 m_Size;
    u8 m_unkc[60];
    s32 m_Count;
    s32 m_State;
};
SIZE_ASSERT(gfdRingBuffer_fields, 72);
OFFSET_ASSERT(gfdRingBuffer_fields, m_Size, 0);
OFFSET_ASSERT(gfdRingBuffer_fields, m_unkc, 4);
OFFSET_ASSERT(gfdRingBuffer_fields, m_Count, 64);
OFFSET_ASSERT(gfdRingBuffer_fields, m_State, 68);

#ifdef __cplusplus
struct gfdRingBuffer
{
    gfdRingBuffer_fields fields;
    virtual ~gfdRingBuffer();
};
#else
struct gfdRingBuffer
{
    gfdRingBuffer_vtbl *__vftable;
    gfdRingBuffer_fields fields;
};
#endif
SIZE_ASSERT(gfdRingBuffer, 80);
OFFSET_ASSERT(gfdRingBuffer, fields, 8);

struct gfdRingBuffer_vtbl
{
    s64(*DevNop3)(void);
    s64(*dtor_del)(void);
    void(*VibrationPrimarySetMode)(s32 *);
    s64(*VibrationPrimaryGetMode)(void);
    s64(*VibrationPrimaryGetInfo)(void *, u64);
};
SIZE_ASSERT(gfdRingBuffer_vtbl, 40);
OFFSET_ASSERT(gfdRingBuffer_vtbl, DevNop3, 0);
OFFSET_ASSERT(gfdRingBuffer_vtbl, dtor_del, 8);
OFFSET_ASSERT(gfdRingBuffer_vtbl, VibrationPrimarySetMode, 16);
OFFSET_ASSERT(gfdRingBuffer_vtbl, VibrationPrimaryGetMode, 24);
OFFSET_ASSERT(gfdRingBuffer_vtbl, VibrationPrimaryGetInfo, 32);

#ifdef __cplusplus
extern "C" {
#endif
void gfdVibrationPrimarySetMode(gfdRingBuffer *a0, s32 *a1);
s64 gfdVibrationPrimaryGetMode(gfdRingBuffer *a0);
s64 gfdVibrationPrimaryGetInfo(gfdRingBuffer *a0, void *a1, u64 a2);
void gfdVibrationAltSetMode(gfdFifoBuffer *a0, s32 *a1);
s64 gfdVibrationAltGetMode(gfdFifoBuffer *a0);
s64 gfdVibrationAltGetInfo(gfdFifoBuffer *a0, void *a1, u64 a2);
void gfdDevNop3(s64 a0);
void gfdVibrationExtSetMode(gfdPacketBuffer *a0, s32 *a1);
s64 gfdVibrationExtGetMode(gfdPacketBuffer *a0);
s64 gfdVibrationDeviceListGetInfo(gfdPacketBuffer *a0, void *a1, u64 a2);
#ifdef __cplusplus
}
#endif
