#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x338.
class gfdBufferQueue
{
public:
    s32 m_Capacity; ///< 0x8
    u8 m_unkc[804]; ///< 0xC
    s32 m_Count; ///< 0x330
    s32 m_State; ///< 0x334

    virtual s64 DevNop2();
    virtual s64 dtor_del();
    virtual void SixAxisExtSetMode();
    virtual s64 SixAxisExtGetMode();
    virtual s64 SixAxisExtGetStates(u64 a0);
    virtual void SixAxisExtResetFusion();
    ~gfdBufferQueue();
};
SIZE_ASSERT(gfdBufferQueue, 824);
OFFSET_ASSERT(gfdBufferQueue, m_Capacity, 8);
OFFSET_ASSERT(gfdBufferQueue, m_unkc, 12);
OFFSET_ASSERT(gfdBufferQueue, m_Count, 816);
OFFSET_ASSERT(gfdBufferQueue, m_State, 820);

/// Size 0x338.
class gfdBufferSink
{
public:
    s32 m_Capacity; ///< 0x8
    u8 m_unkc[804]; ///< 0xC
    s32 m_Count; ///< 0x330
    s32 m_State; ///< 0x334

    virtual s64 DevNop2();
    virtual s64 dtor_del();
    virtual void SixAxisAltSetMode();
    virtual s64 SixAxisAltGetMode();
    virtual s64 SixAxisAltGetStates(u64 a0);
    virtual void SixAxisAltResetFusion();
    ~gfdBufferSink();
};
SIZE_ASSERT(gfdBufferSink, 824);
OFFSET_ASSERT(gfdBufferSink, m_Capacity, 8);
OFFSET_ASSERT(gfdBufferSink, m_unkc, 12);
OFFSET_ASSERT(gfdBufferSink, m_Count, 816);
OFFSET_ASSERT(gfdBufferSink, m_State, 820);

/// Size 0x338.
class gfdBufferStream
{
public:
    s32 m_Capacity; ///< 0x8
    u8 m_unkc[804]; ///< 0xC
    s32 m_Count; ///< 0x330
    s32 m_State; ///< 0x334

    virtual s64 DevNop2();
    virtual s64 dtor_del();
    virtual void SixAxisPrimarySetMode();
    virtual s64 SixAxisPrimaryGetMode();
    virtual s64 SixAxisPrimaryGetStates(u64 a0);
    virtual void SixAxisPrimaryResetFusion();
    ~gfdBufferStream();
};
SIZE_ASSERT(gfdBufferStream, 824);
OFFSET_ASSERT(gfdBufferStream, m_Capacity, 8);
OFFSET_ASSERT(gfdBufferStream, m_unkc, 12);
OFFSET_ASSERT(gfdBufferStream, m_Count, 816);
OFFSET_ASSERT(gfdBufferStream, m_State, 820);

extern "C" {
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
}
