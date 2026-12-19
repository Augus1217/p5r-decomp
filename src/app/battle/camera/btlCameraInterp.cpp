#include "include_asm.h"
#include "app/battle/camera/btlCameraInterp.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 9/17 words differ
btlCameraInterp::btlCameraInterp(void const *a0)
{
    m_Time = 0.0f;
    m_Progress = 0.0f;
    m_isActive = 0;
    gfdDevMemCopy((s64)m_pFrames, (s64)a0, 72);
    m_pNode = 0;
}

#else
INCLUDE_ASM(_ZN15btlCameraInterpC1EPKv);
#endif

INCLUDE_ASM(_ZN15btlCameraInterp5ResetEv);
INCLUDE_ASM(_ZN15btlCameraInterp8GetLerpXEv);
INCLUDE_ASM(_ZN15btlCameraInterp8GetLerpYEv);
f32 btlCameraInterp::GetLerpZ()
{
    return m_StartX + (m_EndX - m_StartX) * m_Progress;
}

f32 btlCameraInterp::GetLerpW()
{
    return m_StartY + (m_EndY - m_StartY) * m_Progress;
}

INCLUDE_ASM(_ZN15btlCameraInterp6UpdateEf);
INCLUDE_ASM(btlCameraSave);
INCLUDE_ASM(_ZNK3btl15CameraAnimation19BackupCurrentCameraEP13gfdCamera_tag);
INCLUDE_ASM(_ZN15btlCameraInterpD1Ev);
INCLUDE_ASM(_ZN15btlCameraInterpD0Ev);
#ifdef NON_MATCHING
// 1/12 words differ
s64 btlCameraInterp::IsFinished()
{
    f32 time = m_Time;
    return time >= GetDuration();
}

#else
INCLUDE_ASM(_ZN15btlCameraInterp10IsFinishedEv);
#endif

f32 btlCameraInterp::GetElapsed()
{
    return m_Time;
}

f32 btlCameraInterp::GetDuration()
{
    return (f32)*(u32 *)m_pFrames / 30.0f;
}
