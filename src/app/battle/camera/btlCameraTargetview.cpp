#include "include_asm.h"
#include "app/battle/camera/btlCameraTargetview.h"
#include "app/battle/camera/btlCamera.h"

void btl::CameraController::CalculateTargetview(btl::Package *pkg, float deltaTime)
{
    CalculateOverview(pkg, deltaTime);
}
