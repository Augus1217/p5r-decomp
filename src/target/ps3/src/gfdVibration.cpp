#include "include_asm.h"
#include "target/ps3/src/gfdVibration.h"
#include "lib/nn/gfx/detail.h"

void gfdVibrationPrimarySetMode(gfdRingBuffer *pVibration, s32 *pMode)
{
    pVibration->m_Size = *pMode;
    if (pVibration->m_Size == -1)
    {
        pVibration->m_Count = 0;
        return;
    }
    if (pVibration->m_State == 1)
    {
        pVibration->m_Size = 32;
    }
    pVibration->m_Count = j__ZN2nn3hid25GetVibrationDeviceHandlesEPNS0_21VibrationDeviceHandleEiRKjNS_4util10BitFlagSetILi32ENS0_12NpadStyleTagEEE_got(pVibration->m_Handles, 2, (const u32 *)&pVibration->m_Size, 1);
    for (s32 i = 0; i < pVibration->m_Count; i++)
    {
        j__ZN2nn3hid25InitializeVibrationDeviceERKNS0_21VibrationDeviceHandleE_got(pVibration->m_Devices[i].pHandle);
    }
}

s64 gfdVibrationPrimaryGetMode(gfdRingBuffer *pVibration)
{
    return (u32)pVibration->m_State;
}

s64 gfdVibrationPrimaryGetInfo(gfdRingBuffer *pVibration, void *ppInfo, u64 maxCount)
{
    u32 filled;
    s32 count = pVibration->m_Count;
    if (count < 1)
    {
        filled = 0;
    }
    else
    {
        u32 n = 0;
        gfdVibrationDeviceEntry *pEntry = pVibration->m_Devices;
        for (u64 i = 0; (s64)i < count; i++, pEntry++)
        {
            if (i < maxCount)
            {
                j__ZN2nn3hid22GetVibrationDeviceInfoEPNS0_19VibrationDeviceInfoERKNS0_21VibrationDeviceHandleE_got((nn::hid::VibrationDeviceInfo *)pEntry->pInfo, pEntry->pHandle);
                ((void **)ppInfo)[i] = pEntry;
                count = pVibration->m_Count;
                n++;
            }
        }
        filled = n;
    }
    return filled;
}

#ifdef NON_MATCHING
// 1/1 words differ
gfdFifoBuffer::~gfdFifoBuffer()
{
}

#else
#ifdef NON_MATCHING
// 1/1 words differ
gfdFifoBuffer::~gfdFifoBuffer()
{
}
#else
INCLUDE_ASM(_ZN13gfdFifoBufferD0Ev);
#endif

#endif

void gfdVibrationAltSetMode(gfdFifoBuffer *pVibration, s32 *pMode)
{
    pVibration->m_Size = *pMode;
    if (pVibration->m_Size == -1)
    {
        pVibration->m_Count = 0;
        return;
    }
    if (pVibration->m_State == 1)
    {
        pVibration->m_Size = 32;
    }
    pVibration->m_Count = j__ZN2nn3hid25GetVibrationDeviceHandlesEPNS0_21VibrationDeviceHandleEiRKjNS_4util10BitFlagSetILi32ENS0_12NpadStyleTagEEE_got(pVibration->m_Handles, 2, (const u32 *)&pVibration->m_Size, 2);
    for (s32 i = 0; i < pVibration->m_Count; i++)
    {
        j__ZN2nn3hid25InitializeVibrationDeviceERKNS0_21VibrationDeviceHandleE_got(pVibration->m_Devices[i].pHandle);
    }
}

s64 gfdVibrationAltGetMode(gfdFifoBuffer *pVibration)
{
    return (u32)pVibration->m_State;
}

s64 gfdVibrationAltGetInfo(gfdFifoBuffer *pVibration, void *ppInfo, u64 maxCount)
{
    u32 filled;
    s32 count = pVibration->m_Count;
    if (count < 1)
    {
        filled = 0;
    }
    else
    {
        u32 n = 0;
        gfdVibrationDeviceEntry *pEntry = pVibration->m_Devices;
        for (u64 i = 0; (s64)i < count; i++, pEntry++)
        {
            if (i < maxCount)
            {
                j__ZN2nn3hid22GetVibrationDeviceInfoEPNS0_19VibrationDeviceInfoERKNS0_21VibrationDeviceHandleE_got((nn::hid::VibrationDeviceInfo *)pEntry->pInfo, pEntry->pHandle);
                ((void **)ppInfo)[i] = pEntry;
                count = pVibration->m_Count;
                n++;
            }
        }
        filled = n;
    }
    return filled;
}

#ifdef NON_MATCHING
// 0/1 words differ
gfdRingBuffer::~gfdRingBuffer()
{
}

#else
INCLUDE_ASM(_ZN13gfdRingBufferD1Ev);
#endif

#ifdef NON_MATCHING
// 1/1 words differ
gfdPacketBuffer::~gfdPacketBuffer()
{
}

#else
#ifdef NON_MATCHING
// 1/1 words differ
gfdPacketBuffer::~gfdPacketBuffer()
{
}
#else
INCLUDE_ASM(_ZN15gfdPacketBufferD0Ev);
#endif

#endif

void gfdVibrationExtSetMode(gfdPacketBuffer *pVibration, s32 *pMode)
{
    pVibration->m_Size = *pMode;
    if (pVibration->m_Size == -1)
    {
        pVibration->m_Num = 0;
        return;
    }
    if (pVibration->m_State == 1)
    {
        pVibration->m_Size = 32;
    }
    pVibration->m_Num = j__ZN2nn3hid25GetVibrationDeviceHandlesEPNS0_21VibrationDeviceHandleEiRKjNS_4util10BitFlagSetILi32ENS0_12NpadStyleTagEEE_got(pVibration->m_Handles, 2, (const u32 *)&pVibration->m_Size, 4);
    for (s32 i = 0; i < pVibration->m_Num; i++)
    {
        j__ZN2nn3hid25InitializeVibrationDeviceERKNS0_21VibrationDeviceHandleE_got(pVibration->m_Devices[i].pHandle);
    }
}

s64 gfdVibrationExtGetMode(gfdPacketBuffer *pVibration)
{
    return (u32)pVibration->m_State;
}

s64 gfdVibrationDeviceListGetInfo(gfdPacketBuffer *pVibration, void *ppInfo, u64 maxCount)
{
    u32 filled;
    s32 count = pVibration->m_Num;
    if (count < 1)
    {
        filled = 0;
    }
    else
    {
        u32 n = 0;
        gfdVibrationDeviceEntry *pEntry = pVibration->m_Devices;
        for (u64 i = 0; (s64)i < count; i++, pEntry++)
        {
            if (i < maxCount)
            {
                j__ZN2nn3hid22GetVibrationDeviceInfoEPNS0_19VibrationDeviceInfoERKNS0_21VibrationDeviceHandleE_got((nn::hid::VibrationDeviceInfo *)pEntry->pInfo, pEntry->pHandle);
                ((void **)ppInfo)[i] = pEntry;
                count = pVibration->m_Num;
                n++;
            }
        }
        filled = n;
    }
    return filled;
}
