#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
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
#endif

#ifdef __cplusplus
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
#endif

#ifdef __cplusplus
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
#endif

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
void gfdSixAxisPrimarySetMode(gfdBufferStream *a0, s32 *a1);
#else
void gfdSixAxisPrimarySetMode(void *a0, s32 *a1);
#endif
#ifdef __cplusplus
s64 gfdSixAxisPrimaryGetMode(gfdBufferStream *a0);
#else
s64 gfdSixAxisPrimaryGetMode(void *a0);
#endif
#ifdef __cplusplus
s64 gfdSixAxisPrimaryGetStates(gfdBufferStream *a0, void *a1, u64 a2);
#else
s64 gfdSixAxisPrimaryGetStates(void *a0, void *a1, u64 a2);
#endif
#ifdef __cplusplus
void gfdSixAxisPrimaryResetFusion(gfdBufferStream *a0);
#else
void gfdSixAxisPrimaryResetFusion(void *a0);
#endif
void gfdDevNop2(s64 a0);
#ifdef __cplusplus
void gfdSixAxisAltSetMode(gfdBufferSink *a0, s32 *a1);
#else
void gfdSixAxisAltSetMode(void *a0, s32 *a1);
#endif
#ifdef __cplusplus
s64 gfdSixAxisAltGetMode(gfdBufferSink *a0);
#else
s64 gfdSixAxisAltGetMode(void *a0);
#endif
#ifdef __cplusplus
s64 gfdSixAxisAltGetStates(gfdBufferSink *a0, void *a1, u64 a2);
#else
s64 gfdSixAxisAltGetStates(void *a0, void *a1, u64 a2);
#endif
#ifdef __cplusplus
void gfdSixAxisAltResetFusion(gfdBufferSink *a0);
#else
void gfdSixAxisAltResetFusion(void *a0);
#endif
#ifdef __cplusplus
void gfdSixAxisExtSetMode(gfdBufferQueue *a0, s32 *a1);
#else
void gfdSixAxisExtSetMode(void *a0, s32 *a1);
#endif
#ifdef __cplusplus
s64 gfdSixAxisExtGetMode(gfdBufferQueue *a0);
#else
s64 gfdSixAxisExtGetMode(void *a0);
#endif
#ifdef __cplusplus
s64 gfdSixAxisExtGetStates(gfdBufferQueue *a0, void *a1, u64 a2);
#else
s64 gfdSixAxisExtGetStates(void *a0, void *a1, u64 a2);
#endif
#ifdef __cplusplus
void gfdSixAxisExtResetFusion(gfdBufferQueue *a0);
#else
void gfdSixAxisExtResetFusion(void *a0);
#endif
#ifdef __cplusplus
}
#endif
