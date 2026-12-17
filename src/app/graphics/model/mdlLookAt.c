#include "include_asm.h"
#include "app/graphics/model/mdlLookAt.h"

INCLUDE_ASM(mdlLookAtCreate); // mdlLookAtWork_s *mdlLookAtCreate()
INCLUDE_ASM(mdlLookAtDestroy__); // void mdlLookAtDestroy__(mdlLookAtWork_s *a_hLookAt)
INCLUDE_ASM(mdlLookAtPartsInitialize); // __int64 mdlLookAtPartsInitialize(fldNpcCtrlWork_tag *, gfdMesh_tag *)
INCLUDE_ASM(mdlLookAtUpdateEyeLimitAngle_0); // __int64 mdlLookAtUpdateEyeLimitAngle_0(void *)
INCLUDE_ASM(mdlLookAtUpdate); // void mdlLookAtUpdate(mdlLookAtWork_s *a_hLookAt)
INCLUDE_ASM(mdlLookAtSyncCallback); // void mdlLookAtSyncCallback(gfdMesh_tag *a_pMesh, mdlLookAtSyncWork_tag *)
INCLUDE_ASM(mdlLookAtReset); // void mdlLookAtReset(mdlLookAtWork_s *a_hLookAt)
INCLUDE_ASM(mdlLookAtRequestStart); // void mdlLookAtRequestStart(mdlLookAtWork_s *a_hLookAt, mdlLookAtParam_t *a_pParam)
INCLUDE_ASM(mdlLookAtRequestStartAngle); // void mdlLookAtRequestStartAngle(mdlLookAtWork_s *a_hLookAt, unsigned int a_Flags, unsigned int a_SpeedType, float a_PitchAngleDeg, float a_YawAngleDeg)
INCLUDE_ASM(appResrcModelLookAtReset);
INCLUDE_ASM(mdlLookAtRequestLookAway); // void mdlLookAtRequestLookAway(mdlLookAtParam_tag *, char, float, float, float)
INCLUDE_ASM(mdlLookAtSetTargetPosDefault); // void mdlLookAtSetTargetPosDefault(mdlLookAtWork_s *a_hLookAt, float a_TargetPosX, float a_TargetPosY, float a_TargetPosZ)
INCLUDE_ASM(mdlLookAtSetFlag); // void mdlLookAtSetFlag(mdlLookAtWork_s *, char)
INCLUDE_ASM(mdlLookAtUpdateTask); // void mdlLookAtUpdateTask(__int64)
INCLUDE_ASM(mdlLookAtGetNodeName); // char *mdlLookAtGetNodeName(unsigned int a_NodeType)
INCLUDE_ASM(mdlLookAtUpdateEyeLimitAngleRecursive); // gfdNode_tag *mdlLookAtUpdateEyeLimitAngleRecursive(gfdNode_tag *pNode, char bRoot)
INCLUDE_ASM(mdlLookAtUpdateMotion); // __int64 mdlLookAtUpdateMotion(mdlLookAtMotionParam_tag *, gfdMesh_tag *, float *, char)
INCLUDE_ASM(sprCalcLookAngle); // void sprCalcLookAngle(float *, float *, sprLookAngleMatrix_tag *)
INCLUDE_ASM(sprGetAspectRatio); // float sprGetAspectRatio()
