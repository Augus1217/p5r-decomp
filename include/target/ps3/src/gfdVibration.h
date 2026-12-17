#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0x50.
class gfdFifoBuffer
{
public:
    s32 m_Size; ///< 0x8
    u8 m_unkc[60]; ///< 0xC
    s32 m_Count; ///< 0x48
    s32 m_State; ///< 0x4C

    virtual s64 DevNop3();
    virtual s64 dtor_del();
    virtual void VibrationAltSetMode();
    virtual s64 VibrationAltGetMode();
    virtual s64 VibrationAltGetInfo(u64 a0);
    ~gfdFifoBuffer();
};
SIZE_ASSERT(gfdFifoBuffer, 80);
OFFSET_ASSERT(gfdFifoBuffer, m_Size, 8);
OFFSET_ASSERT(gfdFifoBuffer, m_unkc, 12);
OFFSET_ASSERT(gfdFifoBuffer, m_Count, 72);
OFFSET_ASSERT(gfdFifoBuffer, m_State, 76);
#endif

#ifdef __cplusplus
/// Size 0x50.
class gfdPacketBuffer
{
public:
    s32 m_Size; ///< 0x8
    u8 m_unkc[60]; ///< 0xC
    s32 m_Num; ///< 0x48
    s32 m_State; ///< 0x4C

    virtual s64 DevNop3();
    virtual s64 dtor_del();
    virtual void VibrationExtSetMode();
    virtual s64 VibrationExtGetMode();
    virtual s64 VibrationDeviceListGetInfo(u64 a0);
    ~gfdPacketBuffer();
};
SIZE_ASSERT(gfdPacketBuffer, 80);
OFFSET_ASSERT(gfdPacketBuffer, m_Size, 8);
OFFSET_ASSERT(gfdPacketBuffer, m_unkc, 12);
OFFSET_ASSERT(gfdPacketBuffer, m_Num, 72);
OFFSET_ASSERT(gfdPacketBuffer, m_State, 76);
#endif

#ifdef __cplusplus
/// Size 0x50.
class gfdRingBuffer
{
public:
    s32 m_Size; ///< 0x8
    u8 m_unkc[60]; ///< 0xC
    s32 m_Count; ///< 0x48
    s32 m_State; ///< 0x4C

    virtual s64 DevNop3();
    virtual s64 dtor_del();
    virtual void VibrationPrimarySetMode();
    virtual s64 VibrationPrimaryGetMode();
    virtual s64 VibrationPrimaryGetInfo(u64 a0);
    ~gfdRingBuffer();
};
SIZE_ASSERT(gfdRingBuffer, 80);
OFFSET_ASSERT(gfdRingBuffer, m_Size, 8);
OFFSET_ASSERT(gfdRingBuffer, m_unkc, 12);
OFFSET_ASSERT(gfdRingBuffer, m_Count, 72);
OFFSET_ASSERT(gfdRingBuffer, m_State, 76);
#endif

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
void gfdVibrationPrimarySetMode(gfdRingBuffer *a0, s32 *a1);
#else
void gfdVibrationPrimarySetMode(void *a0, s32 *a1);
#endif
#ifdef __cplusplus
s64 gfdVibrationPrimaryGetMode(gfdRingBuffer *a0);
#else
s64 gfdVibrationPrimaryGetMode(void *a0);
#endif
#ifdef __cplusplus
s64 gfdVibrationPrimaryGetInfo(gfdRingBuffer *a0, void *a1, u64 a2);
#else
s64 gfdVibrationPrimaryGetInfo(void *a0, void *a1, u64 a2);
#endif
#ifdef __cplusplus
void gfdVibrationAltSetMode(gfdFifoBuffer *a0, s32 *a1);
#else
void gfdVibrationAltSetMode(void *a0, s32 *a1);
#endif
#ifdef __cplusplus
s64 gfdVibrationAltGetMode(gfdFifoBuffer *a0);
#else
s64 gfdVibrationAltGetMode(void *a0);
#endif
#ifdef __cplusplus
s64 gfdVibrationAltGetInfo(gfdFifoBuffer *a0, void *a1, u64 a2);
#else
s64 gfdVibrationAltGetInfo(void *a0, void *a1, u64 a2);
#endif
void gfdDevNop3(s64 a0);
#ifdef __cplusplus
void gfdVibrationExtSetMode(gfdPacketBuffer *a0, s32 *a1);
#else
void gfdVibrationExtSetMode(void *a0, s32 *a1);
#endif
#ifdef __cplusplus
s64 gfdVibrationExtGetMode(gfdPacketBuffer *a0);
#else
s64 gfdVibrationExtGetMode(void *a0);
#endif
#ifdef __cplusplus
s64 gfdVibrationDeviceListGetInfo(gfdPacketBuffer *a0, void *a1, u64 a2);
#else
s64 gfdVibrationDeviceListGetInfo(void *a0, void *a1, u64 a2);
#endif
#ifdef __cplusplus
}
#endif
