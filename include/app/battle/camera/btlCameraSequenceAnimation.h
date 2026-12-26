#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

namespace btl { 
/// Size 0xB0.
class CameraSequenceAnimation : public gfw::MemObject
{
public:
    f32 m_Elapsed; ///< 0x8
    u8 m_Progress[124]; ///< 0xC
    btl::CameraSequenceAnimation_88_t *m_pList; ///< 0x88
    btlCameraSequenceAnimationListNode *m_pHead; ///< 0x90
    s64 m_pNext; ///< 0x98
    s32 m_Count; ///< 0xA0
    u8 m_unka4[12]; ///< 0xA4

    virtual ~CameraSequenceAnimation();
    virtual bool Update(f32 a0);
    virtual s64 GetLerpX();
    virtual s64 GetLerpY();
    virtual s64 GetLerpZ();
    virtual s64 GetLerpW();
    virtual bool IsFinished();
    virtual f32 GetElapsed();
    virtual long double GetDuration();
    CameraSequenceAnimation(datCameraAnimationTable const*a_pAnimTable, s32 a_sequenceNum);
    s32 GetCurrentCamaraIndex(f32 a_timeRate) const;
    s32 GetCurrentCamaraIndex() const;
    long double GetPartialDuration(s32 a0);
};
}
SIZE_ASSERT(btl::CameraSequenceAnimation, 176);
OFFSET_ASSERT(btl::CameraSequenceAnimation, m_Elapsed, 8);
OFFSET_ASSERT(btl::CameraSequenceAnimation, m_Progress, 12);
OFFSET_ASSERT(btl::CameraSequenceAnimation, m_pList, 136);
OFFSET_ASSERT(btl::CameraSequenceAnimation, m_pHead, 144);
OFFSET_ASSERT(btl::CameraSequenceAnimation, m_pNext, 152);
OFFSET_ASSERT(btl::CameraSequenceAnimation, m_Count, 160);
OFFSET_ASSERT(btl::CameraSequenceAnimation, m_unka4, 164);

namespace btl { 
/// Size 0x18.
struct CameraSequenceAnimation_88_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pfnGetNode; ///< 0x10
};
}
SIZE_ASSERT(btl::CameraSequenceAnimation_88_t, 24);
OFFSET_ASSERT(btl::CameraSequenceAnimation_88_t, unk0, 0);
OFFSET_ASSERT(btl::CameraSequenceAnimation_88_t, m_pfnGetNode, 16);

namespace btl { 
/// Size 0x50.
struct CameraSequenceAnimation_90_t_28_t_0_t
{
    s64 field_0; ///< 0x0
    u8 unk8[56]; ///< 0x8
    s64 m_pfnGetTime; ///< 0x40
    s64 m_pfnGetValue; ///< 0x48
};
}
SIZE_ASSERT(btl::CameraSequenceAnimation_90_t_28_t_0_t, 80);
OFFSET_ASSERT(btl::CameraSequenceAnimation_90_t_28_t_0_t, field_0, 0);
OFFSET_ASSERT(btl::CameraSequenceAnimation_90_t_28_t_0_t, unk8, 8);
OFFSET_ASSERT(btl::CameraSequenceAnimation_90_t_28_t_0_t, m_pfnGetTime, 64);
OFFSET_ASSERT(btl::CameraSequenceAnimation_90_t_28_t_0_t, m_pfnGetValue, 72);

/// Size 0x8.
typedef struct btlCameraSequenceAnimationChildRef_tag
{
    btl::CameraSequenceAnimation_90_t_28_t_0_t *pAnim; ///< 0x0
} btlCameraSequenceAnimationChildRef;
SIZE_ASSERT(btlCameraSequenceAnimationChildRef, 8);
OFFSET_ASSERT(btlCameraSequenceAnimationChildRef, pAnim, 0);

/// Size 0x30.
typedef struct btlCameraSequenceAnimationListNode_tag
{
    btlCameraSequenceAnimationListNode *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlCameraSequenceAnimationListTail *pTail; ///< 0x20
    btlCameraSequenceAnimationChildRef *pChild; ///< 0x28
} btlCameraSequenceAnimationListNode;
SIZE_ASSERT(btlCameraSequenceAnimationListNode, 48);
OFFSET_ASSERT(btlCameraSequenceAnimationListNode, pNext, 0);
OFFSET_ASSERT(btlCameraSequenceAnimationListNode, unk8, 8);
OFFSET_ASSERT(btlCameraSequenceAnimationListNode, pTail, 32);
OFFSET_ASSERT(btlCameraSequenceAnimationListNode, pChild, 40);

/// Size 0x10.
typedef struct btlCameraSequenceAnimationListTail_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLast; ///< 0x8
} btlCameraSequenceAnimationListTail;
SIZE_ASSERT(btlCameraSequenceAnimationListTail, 16);
OFFSET_ASSERT(btlCameraSequenceAnimationListTail, unk0, 0);
OFFSET_ASSERT(btlCameraSequenceAnimationListTail, pLast, 8);

/// Size 0x50.
typedef struct btlCameraSequenceAnimationParam_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pCallback; ///< 0x48
} btlCameraSequenceAnimationParam;
SIZE_ASSERT(btlCameraSequenceAnimationParam, 80);
OFFSET_ASSERT(btlCameraSequenceAnimationParam, unk0, 0);
OFFSET_ASSERT(btlCameraSequenceAnimationParam, pCallback, 72);

/// Size 0x98.
typedef struct btlCameraSequenceAnimationUpdateView_tag
{
    btlCameraSequenceAnimationParam *pParam; ///< 0x0
    f32 elapsed; ///< 0x8
    u8 progress[132]; ///< 0xC
    s64 pHead; ///< 0x90
} btlCameraSequenceAnimationUpdateView;
SIZE_ASSERT(btlCameraSequenceAnimationUpdateView, 152);
OFFSET_ASSERT(btlCameraSequenceAnimationUpdateView, pParam, 0);
OFFSET_ASSERT(btlCameraSequenceAnimationUpdateView, elapsed, 8);
OFFSET_ASSERT(btlCameraSequenceAnimationUpdateView, progress, 12);
OFFSET_ASSERT(btlCameraSequenceAnimationUpdateView, pHead, 144);

/// Size 0x20.
typedef struct btlCurveCursor_tag
{
    s64 pVtbl; ///< 0x0
    s64 pPrev; ///< 0x8
    s64 pNext; ///< 0x10
    s64 pCurrent; ///< 0x18
} btlCurveCursor;
SIZE_ASSERT(btlCurveCursor, 32);
OFFSET_ASSERT(btlCurveCursor, pVtbl, 0);
OFFSET_ASSERT(btlCurveCursor, pPrev, 8);
OFFSET_ASSERT(btlCurveCursor, pNext, 16);
OFFSET_ASSERT(btlCurveCursor, pCurrent, 24);

/// Size 0x8.
class btlGuiTalkList : public gfw::MemObject
{
public:
    virtual ~btlGuiTalkList();
    virtual s64 Update(s64 a0, s64 a1, s64 a2);
    virtual void DeleteList(btlGuiTalkList_t *pList);
};
SIZE_ASSERT(btlGuiTalkList, 8);

/// Size 0x30.
typedef struct btlGuiTalkList_tag
{
    s64 pFirst; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pVtbl; ///< 0x10
    s64 pAllocator; ///< 0x18
    btlGuiTalkNode *pNode; ///< 0x20
    s64 pCallback; ///< 0x28
} btlGuiTalkList_t;
SIZE_ASSERT(btlGuiTalkList_t, 48);
OFFSET_ASSERT(btlGuiTalkList_t, pFirst, 0);
OFFSET_ASSERT(btlGuiTalkList_t, unk8, 8);
OFFSET_ASSERT(btlGuiTalkList_t, pVtbl, 16);
OFFSET_ASSERT(btlGuiTalkList_t, pAllocator, 24);
OFFSET_ASSERT(btlGuiTalkList_t, pNode, 32);
OFFSET_ASSERT(btlGuiTalkList_t, pCallback, 40);

/// Size 0x10.
typedef struct btlGuiTalkNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pVtbl; ///< 0x8
} btlGuiTalkNode;
SIZE_ASSERT(btlGuiTalkNode, 16);
OFFSET_ASSERT(btlGuiTalkNode, unk0, 0);
OFFSET_ASSERT(btlGuiTalkNode, pVtbl, 8);

/// Size 0x48.
typedef struct datCameraAnimationTable_tag
{
    s32 life; ///< 0x0
    s32 type; ///< 0x4
    f32 eye_start[3]; ///< 0x8
    f32 target_start[3]; ///< 0x14
    f32 roll_start; ///< 0x20
    f32 fovy_start; ///< 0x24
    f32 eye_end[3]; ///< 0x28
    f32 target_end[3]; ///< 0x34
    f32 roll_end; ///< 0x40
    f32 fovy_end; ///< 0x44
} datCameraAnimationTable;
SIZE_ASSERT(datCameraAnimationTable, 72);
OFFSET_ASSERT(datCameraAnimationTable, life, 0);
OFFSET_ASSERT(datCameraAnimationTable, type, 4);
OFFSET_ASSERT(datCameraAnimationTable, eye_start, 8);
OFFSET_ASSERT(datCameraAnimationTable, target_start, 20);
OFFSET_ASSERT(datCameraAnimationTable, roll_start, 32);
OFFSET_ASSERT(datCameraAnimationTable, fovy_start, 36);
OFFSET_ASSERT(datCameraAnimationTable, eye_end, 40);
OFFSET_ASSERT(datCameraAnimationTable, target_end, 52);
OFFSET_ASSERT(datCameraAnimationTable, roll_end, 64);
OFFSET_ASSERT(datCameraAnimationTable, fovy_end, 68);

extern "C" {
void btlCameraNodeAssign(btlSmartPointerNode *a0, btlSmartPointerNode *a1);
extern const char *btlCameraSequenceAnimationClassPtr HIDDEN;
extern const char *btlGuiTalkNil HIDDEN;
extern const char *btlCameraSequenceAnimationListSentinel HIDDEN;
}
