#include "include_asm.h"
#include "target/ps3/src/gfdSix.h"
#include "lib/nn/gfx/detail.h"
#include "target/ps3/src/gfdVibration.h"

void gfdSixAxisPrimarySetMode(gfdBufferStream *pSensor, s32 *pMode)
{
    pSensor->m_Capacity = *pMode;
    if (pSensor->m_Capacity == -1)
    {
        for (s64 i = 0; i < pSensor->m_Count; i++)
        {
            j__ZN2nn3hid17StopSixAxisSensorERKNS0_19SixAxisSensorHandleE_got(&pSensor->m_Handles[i]);
        }
        pSensor->m_Count = 0;
    }
    else
    {
        if (pSensor->m_State == 1)
        {
            pSensor->m_Capacity = 32;
        }
        pSensor->m_Count = j__ZN2nn3hid23GetSixAxisSensorHandlesEPNS0_19SixAxisSensorHandleEiRKjNS_4util10BitFlagSetILi32ENS0_12NpadStyleTagEEE_got(pSensor->m_Handles, 8, (const u32 *)&pSensor->m_Capacity, 1);
        for (s64 i = 0; i < pSensor->m_Count; i++)
        {
            j__ZN2nn3hid18StartSixAxisSensorERKNS0_19SixAxisSensorHandleE_got(&pSensor->m_Handles[i]);
        }
    }
}

s64 gfdSixAxisPrimaryGetMode(gfdBufferStream *pSensor)
{
    return (u32)pSensor->m_State;
}

#ifdef NON_MATCHING
// 11/39 words differ
s64 gfdSixAxisPrimaryGetStates(gfdBufferStream *pSensor, void *ppStates, u64 maxCount)
{
    nn::hid::SixAxisSensorState **ppOut = (nn::hid::SixAxisSensorState **)ppStates;
    u32 n = 0;

    if (pSensor->m_Count >= 1)
    {
        for (s64 i = 0; i < pSensor->m_Count; i++)
        {
            if ((u64)i < maxCount)
            {
                j__ZN2nn3hid21GetSixAxisSensorStateEPNS0_18SixAxisSensorStateERKNS0_19SixAxisSensorHandleE_got(&pSensor->m_States[i], &pSensor->m_Handles[i]);
                ppOut[i] = &pSensor->m_States[i];
                n++;
            }
        }
    }
    return n;
}

#else
#ifdef NON_MATCHING
// 11/39 words differ
s64 gfdSixAxisPrimaryGetStates(gfdBufferStream *pSensor, void *ppStates, u64 maxCount)
{
    nn::hid::SixAxisSensorState **ppOut = (nn::hid::SixAxisSensorState **)ppStates;
    u32 n = 0;

    if (pSensor->m_Count >= 1)
    {
        for (s64 i = 0; i < pSensor->m_Count; i++)
        {
            if ((u64)i < maxCount)
            {
                j__ZN2nn3hid21GetSixAxisSensorStateEPNS0_18SixAxisSensorStateERKNS0_19SixAxisSensorHandleE_got(&pSensor->m_States[i], &pSensor->m_Handles[i]);
                ppOut[i] = &pSensor->m_States[i];
                n++;
            }
        }
    }
    return n;
}
#else
INCLUDE_ASM(gfdSixAxisPrimaryGetStates);
#endif

#endif

void gfdSixAxisPrimaryResetFusion(gfdBufferStream *pSensor)
{
    if (pSensor->m_Count >= 1)
    {
        s64 i = 0;
        nn::hid::SixAxisSensorHandle *pHandle = pSensor->m_Handles;
        do
        {
            j__ZN2nn3hid34ResetSixAxisSensorFusionParametersERKNS0_19SixAxisSensorHandleE_got(pHandle);
            i++;
            pHandle++;
        } while (i < pSensor->m_Count);
    }
}

#ifdef NON_MATCHING
// 0/1 words differ
gfdBufferStream::~gfdBufferStream()
{
}

#else
INCLUDE_ASM(_ZN15gfdBufferStreamD1Ev);
#endif

#ifdef NON_MATCHING
// 1/1 words differ
gfdBufferSink::~gfdBufferSink()
{
}

#else
INCLUDE_ASM(_ZN13gfdBufferSinkD0Ev);
#endif

void gfdSixAxisAltSetMode(gfdBufferSink *pSensor, s32 *pMode)
{
    pSensor->m_Capacity = *pMode;
    if (pSensor->m_Capacity == -1)
    {
        for (s64 i = 0; i < pSensor->m_Count; i++)
        {
            j__ZN2nn3hid17StopSixAxisSensorERKNS0_19SixAxisSensorHandleE_got(&pSensor->m_Handles[i]);
        }
        pSensor->m_Count = 0;
    }
    else
    {
        if (pSensor->m_State == 1)
        {
            pSensor->m_Capacity = 32;
        }
        pSensor->m_Count = j__ZN2nn3hid23GetSixAxisSensorHandlesEPNS0_19SixAxisSensorHandleEiRKjNS_4util10BitFlagSetILi32ENS0_12NpadStyleTagEEE_got(pSensor->m_Handles, 8, (const u32 *)&pSensor->m_Capacity, 2);
        for (s64 i = 0; i < pSensor->m_Count; i++)
        {
            j__ZN2nn3hid18StartSixAxisSensorERKNS0_19SixAxisSensorHandleE_got(&pSensor->m_Handles[i]);
        }
    }
}

s64 gfdSixAxisAltGetMode(gfdBufferSink *pSensor)
{
    return (u32)pSensor->m_State;
}

#ifdef NON_MATCHING
// 11/39 words differ
s64 gfdSixAxisAltGetStates(gfdBufferSink *pSensor, void *ppStates, u64 maxCount)
{
    nn::hid::SixAxisSensorState **ppOut = (nn::hid::SixAxisSensorState **)ppStates;
    u32 n = 0;

    if (pSensor->m_Count >= 1)
    {
        for (s64 i = 0; i < pSensor->m_Count; i++)
        {
            if ((u64)i < maxCount)
            {
                j__ZN2nn3hid21GetSixAxisSensorStateEPNS0_18SixAxisSensorStateERKNS0_19SixAxisSensorHandleE_got(&pSensor->m_States[i], &pSensor->m_Handles[i]);
                ppOut[i] = &pSensor->m_States[i];
                n++;
            }
        }
    }
    return n;
}

#else
#ifdef NON_MATCHING
// 11/39 words differ
s64 gfdSixAxisAltGetStates(gfdBufferSink *pSensor, void *ppStates, u64 maxCount)
{
    nn::hid::SixAxisSensorState **ppOut = (nn::hid::SixAxisSensorState **)ppStates;
    u32 n = 0;

    if (pSensor->m_Count >= 1)
    {
        for (s64 i = 0; i < pSensor->m_Count; i++)
        {
            if ((u64)i < maxCount)
            {
                j__ZN2nn3hid21GetSixAxisSensorStateEPNS0_18SixAxisSensorStateERKNS0_19SixAxisSensorHandleE_got(&pSensor->m_States[i], &pSensor->m_Handles[i]);
                ppOut[i] = &pSensor->m_States[i];
                n++;
            }
        }
    }
    return n;
}
#else
INCLUDE_ASM(gfdSixAxisAltGetStates);
#endif

#endif

void gfdSixAxisAltResetFusion(gfdBufferSink *pSensor)
{
    if (pSensor->m_Count >= 1)
    {
        s64 i = 0;
        nn::hid::SixAxisSensorHandle *pHandle = pSensor->m_Handles;
        do
        {
            j__ZN2nn3hid34ResetSixAxisSensorFusionParametersERKNS0_19SixAxisSensorHandleE_got(pHandle);
            i++;
            pHandle++;
        } while (i < pSensor->m_Count);
    }
}

#ifdef NON_MATCHING
// 1/1 words differ
gfdBufferQueue::~gfdBufferQueue()
{
}

#else
INCLUDE_ASM(_ZN14gfdBufferQueueD0Ev);
#endif

void gfdSixAxisExtSetMode(gfdBufferQueue *pSensor, s32 *pMode)
{
    pSensor->m_Capacity = *pMode;
    if (pSensor->m_Capacity == -1)
    {
        for (s64 i = 0; i < pSensor->m_Count; i++)
        {
            j__ZN2nn3hid17StopSixAxisSensorERKNS0_19SixAxisSensorHandleE_got(&pSensor->m_Handles[i]);
        }
        pSensor->m_Count = 0;
    }
    else
    {
        if (pSensor->m_State == 1)
        {
            pSensor->m_Capacity = 32;
        }
        pSensor->m_Count = j__ZN2nn3hid23GetSixAxisSensorHandlesEPNS0_19SixAxisSensorHandleEiRKjNS_4util10BitFlagSetILi32ENS0_12NpadStyleTagEEE_got(pSensor->m_Handles, 8, (const u32 *)&pSensor->m_Capacity, 4);
        for (s64 i = 0; i < pSensor->m_Count; i++)
        {
            j__ZN2nn3hid18StartSixAxisSensorERKNS0_19SixAxisSensorHandleE_got(&pSensor->m_Handles[i]);
        }
    }
}

s64 gfdSixAxisExtGetMode(gfdBufferQueue *pSensor)
{
    return (u32)pSensor->m_State;
}

#ifdef NON_MATCHING
// 11/39 words differ
s64 gfdSixAxisExtGetStates(gfdBufferQueue *pSensor, void *ppStates, u64 maxCount)
{
    nn::hid::SixAxisSensorState **ppOut = (nn::hid::SixAxisSensorState **)ppStates;
    u32 n = 0;

    if (pSensor->m_Count >= 1)
    {
        for (s64 i = 0; i < pSensor->m_Count; i++)
        {
            if ((u64)i < maxCount)
            {
                j__ZN2nn3hid21GetSixAxisSensorStateEPNS0_18SixAxisSensorStateERKNS0_19SixAxisSensorHandleE_got(&pSensor->m_States[i], &pSensor->m_Handles[i]);
                ppOut[i] = &pSensor->m_States[i];
                n++;
            }
        }
    }
    return n;
}

#else
#ifdef NON_MATCHING
// 11/39 words differ
s64 gfdSixAxisExtGetStates(gfdBufferQueue *pSensor, void *ppStates, u64 maxCount)
{
    nn::hid::SixAxisSensorState **ppOut = (nn::hid::SixAxisSensorState **)ppStates;
    u32 n = 0;

    if (pSensor->m_Count >= 1)
    {
        for (s64 i = 0; i < pSensor->m_Count; i++)
        {
            if ((u64)i < maxCount)
            {
                j__ZN2nn3hid21GetSixAxisSensorStateEPNS0_18SixAxisSensorStateERKNS0_19SixAxisSensorHandleE_got(&pSensor->m_States[i], &pSensor->m_Handles[i]);
                ppOut[i] = &pSensor->m_States[i];
                n++;
            }
        }
    }
    return n;
}
#else
INCLUDE_ASM(gfdSixAxisExtGetStates);
#endif

#endif

void gfdSixAxisExtResetFusion(gfdBufferQueue *pSensor)
{
    if (pSensor->m_Count >= 1)
    {
        s64 i = 0;
        nn::hid::SixAxisSensorHandle *pHandle = pSensor->m_Handles;
        do
        {
            j__ZN2nn3hid34ResetSixAxisSensorFusionParametersERKNS0_19SixAxisSensorHandleE_got(pHandle);
            i++;
            pHandle++;
        } while (i < pSensor->m_Count);
    }
}

#ifdef NON_MATCHING
// 1/1 words differ
gfdRingBuffer::~gfdRingBuffer()
{
}

#else
INCLUDE_ASM(_ZN13gfdRingBufferD0Ev);
#endif
