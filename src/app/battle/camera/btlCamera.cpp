#include "include_asm.h"
#include "app/battle/camera/btlCamera.h"

INCLUDE_ASM(_ZN3btl16CameraController7AcquireEv);
INCLUDE_ASM(_ZN3btl16CameraController6SwitchENS0_4TypeEc);
INCLUDE_ASM(_ZN3btl16CameraController10RelocationEcccc);
s64 btl::camera::Usually::SetFlag40000()
{
    m_Flags |= 0x40000;
    return reinterpret_cast<s64>(this);
}

s64 btl::camera::Usually::SetFlag20010000()
{
    m_Flags |= 0x20010000;
    return reinterpret_cast<s64>(this);
}

void btl::CameraController::ResetCutscene()
{
    *reinterpret_cast<u32 *>(&m_StateFlags) |= 0x40;
}

void btl::CameraController::Continue()
{
    u32 *pFlags = reinterpret_cast<u32 *>(&m_StateFlags);
    *pFlags = (*pFlags & 0xFFFFF7FF) | 0x80;
}

s64 btl::camera::Usually::ClearFlag80()
{
    m_Flags &= ~0x80;
    return reinterpret_cast<s64>(this);
}

void btl::CameraController::ClearPlayerInvisible()
{
    *reinterpret_cast<u32 *>(&m_StateFlags) |= 0x400000;
}

s64 btl::camera::Usually::ClearFlag40000()
{
    m_Flags &= ~0x400000;
    return reinterpret_cast<s64>(this);
}

s64 btl::camera::Usually::SetFlag4000000()
{
    m_Flags |= 0x4000000;
    return reinterpret_cast<s64>(this);
}

s64 btl::camera::Usually::SetFlag8000000()
{
    m_Flags |= 0x8000000;
    return reinterpret_cast<s64>(this);
}

INCLUDE_ASM(_ZN3btl6camera7Usually12SetStopFrameEi);
s32 btlCameraIsEnabled(btlCameraState *pState)
{
    return (pState->flags >> 3) & 1;
}

void btl::CameraController::Cancel()
{
    *reinterpret_cast<u32 *>(&m_StateFlags) &= 0xFFFB4F21;
}

void btl::CameraController::StopFrame(u32 frame)
{
    if (frame != 0) {
        u32 *pFlags = reinterpret_cast<u32 *>(&m_StateFlags);
        u32 flags = *pFlags | 0x400;
        m_Frame = frame;
        *pFlags = flags;
    }
}

INCLUDE_ASM(_ZN3btl6camera7Usually4DrawEPNS_7PackageEe);
INCLUDE_ASM(_ZN3btl6camera7Usually6UpdateEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl16CameraController13AABBIntersectEv);
INCLUDE_ASM(_ZN3btl16CameraController13InvisibleUnitEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEPKNS3_6Point3ES9_fj);
INCLUDE_ASM(_ZN3btl16CameraController14VisibleUnitAllEPNS_7PackageEj);
INCLUDE_ASM(_ZN3btl16CameraController22InvisibleCloseToCameraEPNS_7PackageEf);
INCLUDE_ASM(btlCameraBuildUnitRotations);
INCLUDE_ASM(_ZN3btl6camera7Usually12UpdateCameraEPlP25btlCameraUpdateTarget_tag);
INCLUDE_ASM(btlCameraResetUnitRotations);
INCLUDE_ASM(_ZN3btl6camera7UsuallyD1Ev);
INCLUDE_ASM(_ZN3btl6camera7UsuallyD0Ev);
INCLUDE_ASM(_Z17gfdMatrix4InverseP13_VmathMatrix4PKS_);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl4MenuEED0Ev);
INCLUDE_ASM(_ZN3btl6camera7Usually21CalculateApproachViewEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl6camera7Usually19CalculateAttackViewEPNS_7PackageEf);
