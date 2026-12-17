#pragma once

#include "types.h"
#include "forward.h"

namespace btl { 
struct CameraSequenceAnimation
{
    btl_CameraSequenceAnimation_0_t *__vftable;
    f32 m_Elapsed;
    u8 m_Progress[124];
    btl_CameraSequenceAnimation_88_t *m_pList;
    btlCameraSequenceAnimationListNode_tag *m_pHead;
    s64 m_pNext;
    s32 m_Count;
    u8 m_unka4[12];
    ~CameraSequenceAnimation();
    bool Update(float a0);
    s64 GetLerpX();
    s64 GetLerpY();
    s64 GetLerpZ();
    s64 GetLerpW();
    bool IsFinished();
    f32 GetElapsed();
    long double GetDuration();
    CameraSequenceAnimation(datCameraAnimationTable_tag const*a_pAnimTable, int a_sequenceNum);
    s32 GetCurrentCamaraIndex(float a_timeRate) const;
    s32 GetCurrentCamaraIndex() const;
    long double GetPartialDuration(int a0);
};
}
SIZE_ASSERT(btl_CameraSequenceAnimation, 176);
OFFSET_ASSERT(btl_CameraSequenceAnimation, __vftable, 0);
OFFSET_ASSERT(btl_CameraSequenceAnimation, m_Elapsed, 8);
OFFSET_ASSERT(btl_CameraSequenceAnimation, m_Progress, 12);
OFFSET_ASSERT(btl_CameraSequenceAnimation, m_pList, 136);
OFFSET_ASSERT(btl_CameraSequenceAnimation, m_pHead, 144);
OFFSET_ASSERT(btl_CameraSequenceAnimation, m_pNext, 152);
OFFSET_ASSERT(btl_CameraSequenceAnimation, m_Count, 160);
OFFSET_ASSERT(btl_CameraSequenceAnimation, m_unka4, 164);

namespace btl { 
struct CameraSequenceAnimation_0_t
{
    u8 unk0[72];
    s64 m_pfnGetLength;
};
}
SIZE_ASSERT(btl_CameraSequenceAnimation_0_t, 80);
OFFSET_ASSERT(btl_CameraSequenceAnimation_0_t, unk0, 0);
OFFSET_ASSERT(btl_CameraSequenceAnimation_0_t, m_pfnGetLength, 72);

namespace btl { 
struct CameraSequenceAnimation_88_t
{
    u8 unk0[16];
    s64 m_pfnGetNode;
};
}
SIZE_ASSERT(btl_CameraSequenceAnimation_88_t, 24);
OFFSET_ASSERT(btl_CameraSequenceAnimation_88_t, unk0, 0);
OFFSET_ASSERT(btl_CameraSequenceAnimation_88_t, m_pfnGetNode, 16);

namespace btl { 
struct CameraSequenceAnimation_90_t_28_t_0_t
{
    u8 unk0[72];
    s64 m_pfnGetValue;
};
}
SIZE_ASSERT(btl_CameraSequenceAnimation_90_t_28_t_0_t, 80);
OFFSET_ASSERT(btl_CameraSequenceAnimation_90_t_28_t_0_t, unk0, 0);
OFFSET_ASSERT(btl_CameraSequenceAnimation_90_t_28_t_0_t, m_pfnGetValue, 72);

struct btlCameraSequenceAnimationChildRef_tag
{
    btl_CameraSequenceAnimation_90_t_28_t_0_t *pAnim;
};
SIZE_ASSERT(btlCameraSequenceAnimationChildRef_tag, 8);
OFFSET_ASSERT(btlCameraSequenceAnimationChildRef_tag, pAnim, 0);

struct btlCameraSequenceAnimationListNode_tag
{
    u8 unk0[32];
    btlCameraSequenceAnimationListTail_tag *pTail;
    btlCameraSequenceAnimationChildRef_tag *pChild;
};
SIZE_ASSERT(btlCameraSequenceAnimationListNode_tag, 48);
OFFSET_ASSERT(btlCameraSequenceAnimationListNode_tag, unk0, 0);
OFFSET_ASSERT(btlCameraSequenceAnimationListNode_tag, pTail, 32);
OFFSET_ASSERT(btlCameraSequenceAnimationListNode_tag, pChild, 40);

struct btlCameraSequenceAnimationListTail_tag
{
    u8 unk0[8];
    s64 pLast;
};
SIZE_ASSERT(btlCameraSequenceAnimationListTail_tag, 16);
OFFSET_ASSERT(btlCameraSequenceAnimationListTail_tag, unk0, 0);
OFFSET_ASSERT(btlCameraSequenceAnimationListTail_tag, pLast, 8);

struct btlCameraSequenceAnimationParam_tag
{
    u8 unk0[72];
    s64 pCallback;
};
SIZE_ASSERT(btlCameraSequenceAnimationParam_tag, 80);
OFFSET_ASSERT(btlCameraSequenceAnimationParam_tag, unk0, 0);
OFFSET_ASSERT(btlCameraSequenceAnimationParam_tag, pCallback, 72);

struct btlCameraSequenceAnimationUpdateView_tag
{
    btlCameraSequenceAnimationParam_tag *pParam;
    f32 elapsed;
    u8 progress[132];
    s64 pHead;
};
SIZE_ASSERT(btlCameraSequenceAnimationUpdateView_tag, 152);
OFFSET_ASSERT(btlCameraSequenceAnimationUpdateView_tag, pParam, 0);
OFFSET_ASSERT(btlCameraSequenceAnimationUpdateView_tag, elapsed, 8);
OFFSET_ASSERT(btlCameraSequenceAnimationUpdateView_tag, progress, 12);
OFFSET_ASSERT(btlCameraSequenceAnimationUpdateView_tag, pHead, 144);

struct btlCurveCursor_tag
{
    u8 unk0[8];
    s64 pPrev;
    s64 pNext;
    s64 pCurrent;
};
SIZE_ASSERT(btlCurveCursor_tag, 32);
OFFSET_ASSERT(btlCurveCursor_tag, unk0, 0);
OFFSET_ASSERT(btlCurveCursor_tag, pPrev, 8);
OFFSET_ASSERT(btlCurveCursor_tag, pNext, 16);
OFFSET_ASSERT(btlCurveCursor_tag, pCurrent, 24);

struct btlGuiTalkList
{
    virtual ~btlGuiTalkList();
    virtual void DeleteList(btlGuiTalkList_tag*a0);
};
SIZE_ASSERT(btlGuiTalkList, 8);

struct btlGuiTalkList_tag
{
    s64 pFirst;
    u8 unk8[8];
    s64 pVtbl;
    s64 pAllocator;
    btlGuiTalkNode_tag *pNode;
    s64 pCallback;
};
SIZE_ASSERT(btlGuiTalkList_tag, 48);
OFFSET_ASSERT(btlGuiTalkList_tag, pFirst, 0);
OFFSET_ASSERT(btlGuiTalkList_tag, unk8, 8);
OFFSET_ASSERT(btlGuiTalkList_tag, pVtbl, 16);
OFFSET_ASSERT(btlGuiTalkList_tag, pAllocator, 24);
OFFSET_ASSERT(btlGuiTalkList_tag, pNode, 32);
OFFSET_ASSERT(btlGuiTalkList_tag, pCallback, 40);

struct btlGuiTalkList_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    s64(*vf2)(s64, s64, s64);
    void(*DeleteList)(btlGuiTalkList_tag *);
};
SIZE_ASSERT(btlGuiTalkList_vtbl, 32);
OFFSET_ASSERT(btlGuiTalkList_vtbl, dtor, 0);
OFFSET_ASSERT(btlGuiTalkList_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlGuiTalkList_vtbl, vf2, 16);
OFFSET_ASSERT(btlGuiTalkList_vtbl, DeleteList, 24);

struct btlGuiTalkNode_tag
{
    u8 unk0[8];
    s64 pVtbl;
};
SIZE_ASSERT(btlGuiTalkNode_tag, 16);
OFFSET_ASSERT(btlGuiTalkNode_tag, unk0, 0);
OFFSET_ASSERT(btlGuiTalkNode_tag, pVtbl, 8);

struct datCameraAnimationTable_tag
{
    s32 life;
    s32 type;
    f32 eye_start[3];
    f32 target_start[3];
    f32 roll_start;
    f32 fovy_start;
    f32 eye_end[3];
    f32 target_end[3];
    f32 roll_end;
    f32 fovy_end;
};
SIZE_ASSERT(datCameraAnimationTable_tag, 72);
OFFSET_ASSERT(datCameraAnimationTable_tag, life, 0);
OFFSET_ASSERT(datCameraAnimationTable_tag, type, 4);
OFFSET_ASSERT(datCameraAnimationTable_tag, eye_start, 8);
OFFSET_ASSERT(datCameraAnimationTable_tag, target_start, 20);
OFFSET_ASSERT(datCameraAnimationTable_tag, roll_start, 32);
OFFSET_ASSERT(datCameraAnimationTable_tag, fovy_start, 36);
OFFSET_ASSERT(datCameraAnimationTable_tag, eye_end, 40);
OFFSET_ASSERT(datCameraAnimationTable_tag, target_end, 52);
OFFSET_ASSERT(datCameraAnimationTable_tag, roll_end, 64);
OFFSET_ASSERT(datCameraAnimationTable_tag, fovy_end, 68);

extern "C" {
void btlCameraNodeAssign(btlSmartPointerNode_tag *a0, btlSmartPointerNode_tag *a1);
}
