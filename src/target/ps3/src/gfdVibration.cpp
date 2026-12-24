#include "include_asm.h"
#include "target/ps3/src/gfdVibration.h"
#include "lib/nn/gfx/detail.h"

void gfdVibrationPrimarySetMode(gfdRingBuffer *a0, s32 *a1)
{
    a0->m_Size = *a1;
    if (a0->m_Size == -1)
    {
        a0->m_Count = 0;
        return;
    }
    if (a0->m_State == 1)
    {
        a0->m_Size = 32;
    }
    a0->m_Count = j__ZN2nn3hid25GetVibrationDeviceHandlesEPNS0_21VibrationDeviceHandleEiRKjNS_4util10BitFlagSetILi32ENS0_12NpadStyleTagEEE_got(a0->m_Handles, 2, (const u32 *)&a0->m_Size, 1);
    for (s32 i = 0; i < a0->m_Count; i++)
    {
        j__ZN2nn3hid25InitializeVibrationDeviceERKNS0_21VibrationDeviceHandleE_got(a0->m_Devices[i].pHandle);
    }
}

s64 gfdVibrationPrimaryGetMode(gfdRingBuffer *a0)
{
    return (u32)a0->m_State;
}

s64 gfdVibrationPrimaryGetInfo(gfdRingBuffer *a0, void *a1, u64 a2)
{
    u32 filled;
    s32 count = a0->m_Count;
    if (count < 1)
    {
        filled = 0;
    }
    else
    {
        u32 n = 0;
        gfdVibrationDeviceEntry *pEntry = a0->m_Devices;
        for (u64 i = 0; (s64)i < count; i++, pEntry++)
        {
            if (i < a2)
            {
                j__ZN2nn3hid22GetVibrationDeviceInfoEPNS0_19VibrationDeviceInfoERKNS0_21VibrationDeviceHandleE_got((nn::hid::VibrationDeviceInfo *)pEntry->pInfo, pEntry->pHandle);
                ((void **)a1)[i] = pEntry;
                count = a0->m_Count;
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

void gfdVibrationAltSetMode(gfdFifoBuffer *a0, s32 *a1)
{
    a0->m_Size = *a1;
    if (a0->m_Size == -1)
    {
        a0->m_Count = 0;
        return;
    }
    if (a0->m_State == 1)
    {
        a0->m_Size = 32;
    }
    a0->m_Count = j__ZN2nn3hid25GetVibrationDeviceHandlesEPNS0_21VibrationDeviceHandleEiRKjNS_4util10BitFlagSetILi32ENS0_12NpadStyleTagEEE_got(a0->m_Handles, 2, (const u32 *)&a0->m_Size, 2);
    for (s32 i = 0; i < a0->m_Count; i++)
    {
        j__ZN2nn3hid25InitializeVibrationDeviceERKNS0_21VibrationDeviceHandleE_got(a0->m_Devices[i].pHandle);
    }
}

s64 gfdVibrationAltGetMode(gfdFifoBuffer *a0)
{
    return (u32)a0->m_State;
}

s64 gfdVibrationAltGetInfo(gfdFifoBuffer *a0, void *a1, u64 a2)
{
    u32 filled;
    s32 count = a0->m_Count;
    if (count < 1)
    {
        filled = 0;
    }
    else
    {
        u32 n = 0;
        gfdVibrationDeviceEntry *pEntry = a0->m_Devices;
        for (u64 i = 0; (s64)i < count; i++, pEntry++)
        {
            if (i < a2)
            {
                j__ZN2nn3hid22GetVibrationDeviceInfoEPNS0_19VibrationDeviceInfoERKNS0_21VibrationDeviceHandleE_got((nn::hid::VibrationDeviceInfo *)pEntry->pInfo, pEntry->pHandle);
                ((void **)a1)[i] = pEntry;
                count = a0->m_Count;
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

void gfdVibrationExtSetMode(gfdPacketBuffer *a0, s32 *a1)
{
    a0->m_Size = *a1;
    if (a0->m_Size == -1)
    {
        a0->m_Num = 0;
        return;
    }
    if (a0->m_State == 1)
    {
        a0->m_Size = 32;
    }
    a0->m_Num = j__ZN2nn3hid25GetVibrationDeviceHandlesEPNS0_21VibrationDeviceHandleEiRKjNS_4util10BitFlagSetILi32ENS0_12NpadStyleTagEEE_got(a0->m_Handles, 2, (const u32 *)&a0->m_Size, 4);
    for (s32 i = 0; i < a0->m_Num; i++)
    {
        j__ZN2nn3hid25InitializeVibrationDeviceERKNS0_21VibrationDeviceHandleE_got(a0->m_Devices[i].pHandle);
    }
}

s64 gfdVibrationExtGetMode(gfdPacketBuffer *a0)
{
    return (u32)a0->m_State;
}

s64 gfdVibrationDeviceListGetInfo(gfdPacketBuffer *a0, void *a1, u64 a2)
{
    u32 filled;
    s32 count = a0->m_Num;
    if (count < 1)
    {
        filled = 0;
    }
    else
    {
        u32 n = 0;
        gfdVibrationDeviceEntry *pEntry = a0->m_Devices;
        for (u64 i = 0; (s64)i < count; i++, pEntry++)
        {
            if (i < a2)
            {
                j__ZN2nn3hid22GetVibrationDeviceInfoEPNS0_19VibrationDeviceInfoERKNS0_21VibrationDeviceHandleE_got((nn::hid::VibrationDeviceInfo *)pEntry->pInfo, pEntry->pHandle);
                ((void **)a1)[i] = pEntry;
                count = a0->m_Num;
                n++;
            }
        }
        filled = n;
    }
    return filled;
}
