#include "include_asm.h"
#include "target/ps3/src/gfdSix.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(gfdSixAxisPrimarySetMode);
s64 gfdSixAxisPrimaryGetMode(gfdBufferStream *a0)
{
    return (u32)a0->m_State;
}

INCLUDE_ASM(gfdSixAxisPrimaryGetStates);
void gfdSixAxisPrimaryResetFusion(gfdBufferStream *a0)
{
    if (a0->m_Count >= 1)
    {
        s64 i = 0;
        nn::hid::SixAxisSensorHandle *pHandle = a0->m_Handles;
        do
        {
            j__ZN2nn3hid34ResetSixAxisSensorFusionParametersERKNS0_19SixAxisSensorHandleE_got(pHandle);
            i++;
            pHandle++;
        } while (i < a0->m_Count);
    }
}

INCLUDE_ASM(_ZN15gfdBufferStreamD1Ev);

INCLUDE_ASM(_ZN13gfdBufferSinkD0Ev);
INCLUDE_ASM(gfdSixAxisAltSetMode);
s64 gfdSixAxisAltGetMode(gfdBufferSink *a0)
{
    return (u32)a0->m_State;
}

INCLUDE_ASM(gfdSixAxisAltGetStates);
void gfdSixAxisAltResetFusion(gfdBufferSink *a0)
{
    if (a0->m_Count >= 1)
    {
        s64 i = 0;
        nn::hid::SixAxisSensorHandle *pHandle = a0->m_Handles;
        do
        {
            j__ZN2nn3hid34ResetSixAxisSensorFusionParametersERKNS0_19SixAxisSensorHandleE_got(pHandle);
            i++;
            pHandle++;
        } while (i < a0->m_Count);
    }
}

INCLUDE_ASM(_ZN14gfdBufferQueueD0Ev);
INCLUDE_ASM(gfdSixAxisExtSetMode);
s64 gfdSixAxisExtGetMode(gfdBufferQueue *a0)
{
    return (u32)a0->m_State;
}

INCLUDE_ASM(gfdSixAxisExtGetStates);
void gfdSixAxisExtResetFusion(gfdBufferQueue *a0)
{
    if (a0->m_Count >= 1)
    {
        s64 i = 0;
        nn::hid::SixAxisSensorHandle *pHandle = a0->m_Handles;
        do
        {
            j__ZN2nn3hid34ResetSixAxisSensorFusionParametersERKNS0_19SixAxisSensorHandleE_got(pHandle);
            i++;
            pHandle++;
        } while (i < a0->m_Count);
    }
}

INCLUDE_ASM(_ZN13gfdRingBufferD0Ev);
