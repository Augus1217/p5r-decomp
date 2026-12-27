#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 collisMakeOBB(collisOBB_t *a0, gfdBoundingBox *a1, _VmathMatrix4 *a2);
void fldCollisMakeAABB(void *object, fldCollisAabb *aabb, fldCollisTransform *xform);
bool collisPntInTriangle2D(fldCollisPoint *pt, fldCollisPoint *a, fldCollisPoint *b, fldCollisPoint *c);
bool fldCollisPointInQuad(fldCollisPoint *pt, fldCollisPoint *a, fldCollisPoint *b, fldCollisPoint *c, fldCollisPoint *d);
long double fldCollisClosestPointOnQuad(fldCollisPoint *a0, fldCollisPoint *a1, fldCollisPoint *a2, fldCollisPoint *a3, fldCollisVertex *a4, fldCollisVertex *a5);
char collisLineLine2D(gfdCommonVec2 *pA0, gfdCommonVec2 *pA1, gfdCommonVec2 *pB0, gfdCommonVec2 *pB1, gfdCommonVec2 *p);
f32 collisClosestPtPointLine(_VmathPoint3 *result, _VmathPoint3 *pt, collisLine_t *line);
bool fldCollisIntersectPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSeg, fldCollisResult *pPlane);
s32 collisIntercectSegmentPlane(fldCollisSrc *pOut, f32 *pT, fldCollisHit *pSegment, fldCollisResult *pPlane);
char collisIntercectLineTriangle(_VmathPoint3 *result, f32 *t, collisLine_t *line, _VmathPoint3 *triVertA, _VmathPoint3 *triVertB, _VmathPoint3 *triVertC);
char collisIntercectLineAABB(_VmathPoint3 *result, f32 *tmin, collisLine_t *line, gfdBoundingBox *aabb);
f32 collisGetLengthPtPointOBB(_VmathPoint3 *pt, collisOBB_t *obb);
void fldCollisClampToBox(fldCollisPos *pOut, fldCollisVec4 *pPoint, fldCollisBox *pBox);
s32 fldCollisPointInOBB(resrcCollisPointVec *pPoint, collisOBB_t *pOBB);
bool collisTestLineOBB(f32 *a1, collisOBB_t *a2);
char collisTestObbInFrustum(collisOBB_t *obb);
char collisTestVertsFrustum(_VmathVector3 *pVert, s32 num);
s32 fldCollisTestOBBInFrustum(fldCollisBox *box);
s32 fldCollisProjectPoint(fldCollisPoint *pt, s32 *pX, s32 *pY, f32 *pDepth, s32 width, s32 height);
s32 fldCollisTestHeightMapVisible(fldCollisPoint *pt);
char collisTestPointInFan(_VmathPoint3 *pPoint, fldCollisFloatMatrix *a1);
char collisTestPointInOBB(_VmathPoint3 *pPoint, collisOBB_t *pOBB);
bool fldCollisTestSphereCone(fldEmyMiscPos *a0, fldEmyMiscCollis *a1);
char collisTestCylinder(_VmathPoint3 *result, fldCollisOutPos *a1, fldCrowdUnitCollisSphere *a2);
void *collisCreateCollisObject(gfdNode *pNode, char *pKeyword);
void getGeometryTriangleNum(s32 *pResult, gfdNode *pNode, char *pKeyword, char root);
void objectHierarchyCollisObject(gfdNode *pNode, collisTriangle_t *pTri, s32 *idx, gfdBoundingBox *pAABB, char *pKeyword, char root);
void collisFreeCollisObject(collisObject_t *pObject);
void fldCollisSetTransMatrix(fldCollisObject *a0, _VmathMatrix4 *a1);
void collisSetTransMatrixCollisObjectArray(fldCollisObjectArray *pArray, _VmathMatrix4 *pTm);
u32 *collisCorrectPropCollisObjectArray(fldPropHitObj_t *a0, u32 a1);
void fldCollisCheckRequest(fldCollisRequest *a0, u16 *a1, s32 a2, s32 a3);
void collisFreeCollisObjectArray(fldCollisObjectArray *array);
s64 *fldMergeLocalList(fldLocalListLeft *a0, fldLocalListRight *a1);
s64 *fldCollectBoxProps(fldBoxPropRoot *a0);
void fldCountBoxProps(fldBoxPropNode *pNode, s32 *pCount);
void fldFillBoxProps(fldBoxPropNode *pNode, fldBoxPropEntry *pOut, s32 *pCount);
void fldFreeBufferAndSelfA(fldBufferOwner *owner);
u32 fldGetObjCount(u32 *pCount);
void *fldGetObjEntry(resrcObjList *list, s32 index);
fldLocalFtdHeader *fldLocalFtdGetRoot(void *pFtd);
#ifdef __cplusplus
}
#endif
