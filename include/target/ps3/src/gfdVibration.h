#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nn/gfx/detail.h"

/// Size 0x10.
typedef struct gfdVibrationDeviceEntry_tag
{
    nn::hid::VibrationDeviceHandle *pHandle; ///< 0x0
    void *pInfo; ///< 0x8
} gfdVibrationDeviceEntry;
SIZE_ASSERT(gfdVibrationDeviceEntry, 16);
OFFSET_ASSERT(gfdVibrationDeviceEntry, pHandle, 0);
OFFSET_ASSERT(gfdVibrationDeviceEntry, pInfo, 8);

/// Size 0x50.
class gfdFifoBuffer
{
public:
    s32 m_Size; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    gfdVibrationDeviceEntry m_Devices[2]; ///< 0x10
    nn::hid::VibrationDeviceHandle m_Handles[2]; ///< 0x30
    u8 m_unk38[16]; ///< 0x38
    s32 m_Count; ///< 0x48
    s32 m_State; ///< 0x4C

    virtual ~gfdFifoBuffer();
    virtual void VibrationAltSetMode();
    virtual s64 VibrationAltGetMode();
    virtual s64 VibrationAltGetInfo(u64 a0);
};
SIZE_ASSERT(gfdFifoBuffer, 80);
OFFSET_ASSERT(gfdFifoBuffer, m_Size, 8);
OFFSET_ASSERT(gfdFifoBuffer, m_unkc, 12);
OFFSET_ASSERT(gfdFifoBuffer, m_Devices, 16);
OFFSET_ASSERT(gfdFifoBuffer, m_Handles, 48);
OFFSET_ASSERT(gfdFifoBuffer, m_unk38, 56);
OFFSET_ASSERT(gfdFifoBuffer, m_Count, 72);
OFFSET_ASSERT(gfdFifoBuffer, m_State, 76);

/// Size 0x50.
class gfdPacketBuffer
{
public:
    s32 m_Size; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    gfdVibrationDeviceEntry m_Devices[2]; ///< 0x10
    nn::hid::VibrationDeviceHandle m_Handles[2]; ///< 0x30
    u8 m_unk38[16]; ///< 0x38
    s32 m_Num; ///< 0x48
    s32 m_State; ///< 0x4C

    virtual ~gfdPacketBuffer();
    virtual void VibrationExtSetMode();
    virtual s64 VibrationExtGetMode();
    virtual s64 VibrationDeviceListGetInfo(u64 a0);
};
SIZE_ASSERT(gfdPacketBuffer, 80);
OFFSET_ASSERT(gfdPacketBuffer, m_Size, 8);
OFFSET_ASSERT(gfdPacketBuffer, m_unkc, 12);
OFFSET_ASSERT(gfdPacketBuffer, m_Devices, 16);
OFFSET_ASSERT(gfdPacketBuffer, m_Handles, 48);
OFFSET_ASSERT(gfdPacketBuffer, m_unk38, 56);
OFFSET_ASSERT(gfdPacketBuffer, m_Num, 72);
OFFSET_ASSERT(gfdPacketBuffer, m_State, 76);

/// Size 0x50.
class gfdRingBuffer
{
public:
    s32 m_Size; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    gfdVibrationDeviceEntry m_Devices[2]; ///< 0x10
    nn::hid::VibrationDeviceHandle m_Handles[2]; ///< 0x30
    u8 m_unk38[16]; ///< 0x38
    s32 m_Count; ///< 0x48
    s32 m_State; ///< 0x4C

    virtual ~gfdRingBuffer();
    virtual void VibrationPrimarySetMode();
    virtual s64 VibrationPrimaryGetMode();
    virtual s64 VibrationPrimaryGetInfo(u64 a0);
};
SIZE_ASSERT(gfdRingBuffer, 80);
OFFSET_ASSERT(gfdRingBuffer, m_Size, 8);
OFFSET_ASSERT(gfdRingBuffer, m_unkc, 12);
OFFSET_ASSERT(gfdRingBuffer, m_Devices, 16);
OFFSET_ASSERT(gfdRingBuffer, m_Handles, 48);
OFFSET_ASSERT(gfdRingBuffer, m_unk38, 56);
OFFSET_ASSERT(gfdRingBuffer, m_Count, 72);
OFFSET_ASSERT(gfdRingBuffer, m_State, 76);

extern "C" {
void gfdVibrationPrimarySetMode(gfdRingBuffer *pVibration, s32 *pMode);
s64 gfdVibrationPrimaryGetMode(gfdRingBuffer *pVibration);
s64 gfdVibrationPrimaryGetInfo(gfdRingBuffer *pVibration, void *ppInfo, u64 maxCount);
void gfdVibrationAltSetMode(gfdFifoBuffer *pVibration, s32 *pMode);
s64 gfdVibrationAltGetMode(gfdFifoBuffer *pVibration);
s64 gfdVibrationAltGetInfo(gfdFifoBuffer *pVibration, void *ppInfo, u64 maxCount);
void gfdVibrationExtSetMode(gfdPacketBuffer *pVibration, s32 *pMode);
s64 gfdVibrationExtGetMode(gfdPacketBuffer *pVibration);
s64 gfdVibrationDeviceListGetInfo(gfdPacketBuffer *pVibration, void *ppInfo, u64 maxCount);
}
