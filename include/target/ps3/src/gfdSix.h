#pragma once

#include "types.h"
#include "forward.h"

struct gfdBufferQueue_fields
{
    s32 m_Capacity;
    u8 m_unkc[804];
    s32 m_Count;
    s32 m_State;
};
SIZE_ASSERT(gfdBufferQueue_fields, 816);
OFFSET_ASSERT(gfdBufferQueue_fields, m_Capacity, 0);
OFFSET_ASSERT(gfdBufferQueue_fields, m_unkc, 4);
OFFSET_ASSERT(gfdBufferQueue_fields, m_Count, 808);
OFFSET_ASSERT(gfdBufferQueue_fields, m_State, 812);

#ifdef __cplusplus
struct gfdBufferQueue
{
    gfdBufferQueue_fields fields;
    virtual ~gfdBufferQueue();
};
#else
struct gfdBufferQueue
{
    gfdBufferQueue_vtbl *__vftable;
    gfdBufferQueue_fields fields;
};
#endif
SIZE_ASSERT(gfdBufferQueue, 824);
OFFSET_ASSERT(gfdBufferQueue, fields, 8);

struct gfdBufferQueue_vtbl
{
    s64(*DevNop2)(void);
    s64(*dtor_del)(void);
    void(*SixAxisExtSetMode)(s32 *);
    s64(*SixAxisExtGetMode)(void);
    s64(*SixAxisExtGetStates)(void *, u64);
    void(*SixAxisExtResetFusion)(void);
};
SIZE_ASSERT(gfdBufferQueue_vtbl, 48);
OFFSET_ASSERT(gfdBufferQueue_vtbl, DevNop2, 0);
OFFSET_ASSERT(gfdBufferQueue_vtbl, dtor_del, 8);
OFFSET_ASSERT(gfdBufferQueue_vtbl, SixAxisExtSetMode, 16);
OFFSET_ASSERT(gfdBufferQueue_vtbl, SixAxisExtGetMode, 24);
OFFSET_ASSERT(gfdBufferQueue_vtbl, SixAxisExtGetStates, 32);
OFFSET_ASSERT(gfdBufferQueue_vtbl, SixAxisExtResetFusion, 40);

struct gfdBufferSink_fields
{
    s32 m_Capacity;
    u8 m_unkc[804];
    s32 m_Count;
    s32 m_State;
};
SIZE_ASSERT(gfdBufferSink_fields, 816);
OFFSET_ASSERT(gfdBufferSink_fields, m_Capacity, 0);
OFFSET_ASSERT(gfdBufferSink_fields, m_unkc, 4);
OFFSET_ASSERT(gfdBufferSink_fields, m_Count, 808);
OFFSET_ASSERT(gfdBufferSink_fields, m_State, 812);

#ifdef __cplusplus
struct gfdBufferSink
{
    gfdBufferSink_fields fields;
    virtual ~gfdBufferSink();
};
#else
struct gfdBufferSink
{
    gfdBufferSink_vtbl *__vftable;
    gfdBufferSink_fields fields;
};
#endif
SIZE_ASSERT(gfdBufferSink, 824);
OFFSET_ASSERT(gfdBufferSink, fields, 8);

struct gfdBufferSink_vtbl
{
    s64(*DevNop2)(void);
    s64(*dtor_del)(void);
    void(*SixAxisAltSetMode)(s32 *);
    s64(*SixAxisAltGetMode)(void);
    s64(*SixAxisAltGetStates)(void *, u64);
    void(*SixAxisAltResetFusion)(void);
};
SIZE_ASSERT(gfdBufferSink_vtbl, 48);
OFFSET_ASSERT(gfdBufferSink_vtbl, DevNop2, 0);
OFFSET_ASSERT(gfdBufferSink_vtbl, dtor_del, 8);
OFFSET_ASSERT(gfdBufferSink_vtbl, SixAxisAltSetMode, 16);
OFFSET_ASSERT(gfdBufferSink_vtbl, SixAxisAltGetMode, 24);
OFFSET_ASSERT(gfdBufferSink_vtbl, SixAxisAltGetStates, 32);
OFFSET_ASSERT(gfdBufferSink_vtbl, SixAxisAltResetFusion, 40);

struct gfdBufferStream_fields
{
    s32 m_Capacity;
    u8 m_unkc[804];
    s32 m_Count;
    s32 m_State;
};
SIZE_ASSERT(gfdBufferStream_fields, 816);
OFFSET_ASSERT(gfdBufferStream_fields, m_Capacity, 0);
OFFSET_ASSERT(gfdBufferStream_fields, m_unkc, 4);
OFFSET_ASSERT(gfdBufferStream_fields, m_Count, 808);
OFFSET_ASSERT(gfdBufferStream_fields, m_State, 812);

#ifdef __cplusplus
struct gfdBufferStream
{
    gfdBufferStream_fields fields;
    virtual ~gfdBufferStream();
};
#else
struct gfdBufferStream
{
    gfdBufferStream_vtbl *__vftable;
    gfdBufferStream_fields fields;
};
#endif
SIZE_ASSERT(gfdBufferStream, 824);
OFFSET_ASSERT(gfdBufferStream, fields, 8);

struct gfdBufferStream_vtbl
{
    s64(*DevNop2)(void);
    s64(*dtor_del)(void);
    void(*SixAxisPrimarySetMode)(s32 *);
    s64(*SixAxisPrimaryGetMode)(void);
    s64(*SixAxisPrimaryGetStates)(void *, u64);
    void(*SixAxisPrimaryResetFusion)(void);
};
SIZE_ASSERT(gfdBufferStream_vtbl, 48);
OFFSET_ASSERT(gfdBufferStream_vtbl, DevNop2, 0);
OFFSET_ASSERT(gfdBufferStream_vtbl, dtor_del, 8);
OFFSET_ASSERT(gfdBufferStream_vtbl, SixAxisPrimarySetMode, 16);
OFFSET_ASSERT(gfdBufferStream_vtbl, SixAxisPrimaryGetMode, 24);
OFFSET_ASSERT(gfdBufferStream_vtbl, SixAxisPrimaryGetStates, 32);
OFFSET_ASSERT(gfdBufferStream_vtbl, SixAxisPrimaryResetFusion, 40);

#ifdef __cplusplus
extern "C" {
#endif
void gfdSixAxisPrimarySetMode(gfdBufferStream *a0, s32 *a1);
s64 gfdSixAxisPrimaryGetMode(gfdBufferStream *a0);
s64 gfdSixAxisPrimaryGetStates(gfdBufferStream *a0, void *a1, u64 a2);
void gfdSixAxisPrimaryResetFusion(gfdBufferStream *a0);
void gfdDevNop2(s64 a0);
void gfdSixAxisAltSetMode(gfdBufferSink *a0, s32 *a1);
s64 gfdSixAxisAltGetMode(gfdBufferSink *a0);
s64 gfdSixAxisAltGetStates(gfdBufferSink *a0, void *a1, u64 a2);
void gfdSixAxisAltResetFusion(gfdBufferSink *a0);
void gfdSixAxisExtSetMode(gfdBufferQueue *a0, s32 *a1);
s64 gfdSixAxisExtGetMode(gfdBufferQueue *a0);
s64 gfdSixAxisExtGetStates(gfdBufferQueue *a0, void *a1, u64 a2);
void gfdSixAxisExtResetFusion(gfdBufferQueue *a0);
#ifdef __cplusplus
}
#endif
