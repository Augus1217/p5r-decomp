#include "include_asm.h"
#include "target/ps3/src/gfdVibration.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(gfdVibrationPrimarySetMode);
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

INCLUDE_ASM(_ZN13gfdFifoBufferD0Ev);
INCLUDE_ASM(gfdVibrationAltSetMode);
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

INCLUDE_ASM(_ZN13gfdRingBufferD1Ev);

INCLUDE_ASM(_ZN15gfdPacketBufferD0Ev);
INCLUDE_ASM(gfdVibrationExtSetMode);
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
