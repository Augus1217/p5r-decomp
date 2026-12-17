#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 collisMakeOBB(collisOBB_tag *a0, gfdBoundingBox_tag *a1, _VmathMatrix4 *a2);
void fldCollisMakeAABB(void *object, fldCollisAabb_tag *aabb, fldCollisTransform_tag *xform);
bool collisPntInTriangle2D(fldCollisPoint_tag *pt, fldCollisPoint_tag *a, fldCollisPoint_tag *b, fldCollisPoint_tag *c);
bool fldCollisPointInQuad(fldCollisPoint_tag *pt, fldCollisPoint_tag *a, fldCollisPoint_tag *b, fldCollisPoint_tag *c, fldCollisPoint_tag *d);
long double fldCollisClosestPointOnQuad(fldCollisPoint_tag *a0, fldCollisPoint_tag *a1, fldCollisPoint_tag *a2, fldCollisPoint_tag *a3, fldCollisVertex_tag *a4, fldCollisVertex_tag *a5, long double a6, long double a7);
char collisLineLine2D(gfdCommonVec2_tag *pA0, gfdCommonVec2_tag *pA1, gfdCommonVec2_tag *pB0, gfdCommonVec2_tag *pB1, gfdCommonVec2_tag *p);
f32 collisClosestPtPointLine(_VmathPoint3 *result, _VmathPoint3 *pt, collisLine_tag *line);
bool fldCollisIntersectPlane(fldCollisSrc_tag *pOut, f32 *pT, fldCollisHit_tag *pSeg, fldCollisResult_tag *pPlane);
s64 collisIntercectSegmentPlane(fldCollisSrc_tag *a0, f32 *a1, fldCollisHit_tag *a2, fldCollisResult_tag *a3);
char collisIntercectLineTriangle(_VmathPoint3 *result, f32 *t, collisLine_tag *line, _VmathPoint3 *triVertA, _VmathPoint3 *triVertB, _VmathPoint3 *triVertC);
char collisIntercectLineAABB(_VmathPoint3 *result, f32 *tmin, collisLine_tag *line, gfdBoundingBox_tag *aabb);
f32 collisGetLengthPtPointOBB(_VmathPoint3 *pt, collisOBB_tag *obb);
void fldCollisClampToBox(fldCollisPos_tag *pOut, fldCollisVec4_tag *pPoint, fldCollisBox_tag *pBox);
s64 fldCollisPointInOBB(resrcCollisPointVec_tag *a0, collisOBB_tag *a1);
bool collisTestLineOBB(f32 *a1, collisOBB_tag *a1_);
char collisTestObbInFrustum(collisOBB_tag *obb);
char collisTestVertsFrustum(_VmathVector3 *pVert, s32 num);
s64 fldCollisTestOBBInFrustum(fldCollisBox_tag *box);
s64 fldCollisProjectPoint(fldCollisPoint_tag *pt, s32 *pX, s32 *pY, f32 *pDepth, s32 width, s32 height);
s64 fldCollisTestHeightMapVisible(fldCollisPoint_tag *pt);
char collisTestPointInFan(_VmathPoint3 *pPoint, fldCollisFloatMatrix_tag *a1);
char collisTestPointInOBB(_VmathPoint3 *pPoint, collisOBB_tag *pOBB);
bool fldCollisTestSphereCone(fldEmyMiscPos_tag *a0, fldEmyMiscCollis_tag *a1);
char collisTestCylinder(_VmathPoint3 *result, fldCollisOutPos_tag *a1, fldCrowdUnitCollisSphere_tag *a2);
void *collisCreateCollisObject(gfdNode_tag *pNode, char *pKeyword);
void getGeometryTriangleNum(s32 *pResult, gfdNode_tag *pNode, char *pKeyword, char root);
void objectHierarchyCollisObject(gfdNode_tag *pNode, collisTriangle_tag *pTri, s32 *idx, gfdBoundingBox_tag *pAABB, char *pKeyword, char root);
void collisFreeCollisObject(collisObject_tag *pObject);
void fldCollisSetTransMatrix(fldCollisObject_tag *a0, _VmathMatrix4 *a1);
void collisSetTransMatrixCollisObjectArray(fldCollisObjectArray_tag *a0, _VmathMatrix4 *pTm);
u32 *collisCorrectPropCollisObjectArray(fldPropHitObj_tag *a0, u32 a1);
void fldCollisCheckRequest(fldCollisRequest_tag *a0, u16 *a1, s32 a2, s32 a3);
void collisFreeCollisObjectArray(u32 *result);
s64 *fldMergeLocalList(fldLocalListLeft_tag *a0, fldLocalListRight_tag *a1);
s64 *fldCollectBoxProps(fldBoxPropRoot_tag *a0);
void fldCountBoxProps(fldBoxPropNode_tag *a0, s32 *a1);
void fldFillBoxProps(fldBoxPropNode_tag *a0, void *a1, s32 *a2);
void fldFreeBufferAndSelfA(fldBufferOwner_tag *owner);
u32 fldGetObjCount(u32 *pCount);
s64 fldGetObjEntry(resrcObjList_tag *a0, s32 a1);
fldLocalFtdHeader_tag *fldLocalFtdGetRoot(s64 a0);
#ifdef __cplusplus
}
#endif
