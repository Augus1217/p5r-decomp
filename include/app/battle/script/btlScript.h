#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlPackage_types.h"
#include "app/battle/btlSoundBoss.h"

#ifdef __cplusplus
namespace btl { 
struct ScriptCommand
{
    struct stCutScene;
    typedef stCutScene btl_ScriptCommand_stCutScene;
    struct stCutScene_30_t;
    typedef stCutScene_30_t btl_ScriptCommand_stCutScene_30_t;
    struct stCutScene
    {
        u8 m_unk0[16];
        s64 m_pHead;
        s64 m_pCutscene;
        u8 m_unk20[8];
        s64 m_pLink;
        s64 m_pListLink;
        s64 m_pEffect;
        u8 m_unk40[4];
        u8 m_IsActive;
        u8 m_unk45[3];
    };
    struct stCutScene_30_t
    {
        u8 unk0[8];
        s64 unk8;
    };
    void *_vptr_;
    gfw_ObjectList m_objList;
    s32 AddList(gfw::SmartPointer<btl_event_Cutscene> pScene);
    void RemoveList(int handle);
    btl_ScriptCommand_stCutScene *GetList(int handle);
    void CreateCutSceneList(gfw::PointerList<gfw::SmartPointer<btl_Action> > const&a0, gfw::PointerList<gfw::SmartPointer<btl_Action> >*a1, int a2);
};
}
typedef btl::ScriptCommand::stCutScene btl_ScriptCommand_stCutScene;
typedef btl::ScriptCommand::stCutScene_30_t btl_ScriptCommand_stCutScene_30_t;
#else
struct btl_ScriptCommand_stCutScene
{
    u8 m_unk0[16];
    s64 m_pHead;
    s64 m_pCutscene;
    u8 m_unk20[8];
    s64 m_pLink;
    s64 m_pListLink;
    s64 m_pEffect;
    u8 m_unk40[4];
    u8 m_IsActive;
    u8 m_unk45[3];
};
struct btl_ScriptCommand_stCutScene_30_t
{
    u8 unk0[8];
    s64 unk8;
};
struct btl_ScriptCommand
{
    void *_vptr_;
    gfw_ObjectList m_objList;
};
#endif
SIZE_ASSERT(btl_ScriptCommand, 40);
OFFSET_ASSERT(btl_ScriptCommand, _vptr_, 0);
OFFSET_ASSERT(btl_ScriptCommand, m_objList, 8);
SIZE_ASSERT(btl_ScriptCommand_stCutScene, 72);
OFFSET_ASSERT(btl_ScriptCommand_stCutScene, m_unk0, 0);
OFFSET_ASSERT(btl_ScriptCommand_stCutScene, m_pHead, 16);
OFFSET_ASSERT(btl_ScriptCommand_stCutScene, m_pCutscene, 24);
OFFSET_ASSERT(btl_ScriptCommand_stCutScene, m_unk20, 32);
OFFSET_ASSERT(btl_ScriptCommand_stCutScene, m_pLink, 40);
OFFSET_ASSERT(btl_ScriptCommand_stCutScene, m_pListLink, 48);
OFFSET_ASSERT(btl_ScriptCommand_stCutScene, m_pEffect, 56);
OFFSET_ASSERT(btl_ScriptCommand_stCutScene, m_unk40, 64);
OFFSET_ASSERT(btl_ScriptCommand_stCutScene, m_IsActive, 68);
OFFSET_ASSERT(btl_ScriptCommand_stCutScene, m_unk45, 69);
SIZE_ASSERT(btl_ScriptCommand_stCutScene_30_t, 16);
OFFSET_ASSERT(btl_ScriptCommand_stCutScene_30_t, unk0, 0);
OFFSET_ASSERT(btl_ScriptCommand_stCutScene_30_t, unk8, 8);

#ifdef __cplusplus
struct btlCutsceneList
{
    virtual ~btlCutsceneList();
    virtual s64 NewNode(long a0, long a3, long a4);
    virtual void FreeNode(void*a0);
};
#else
struct btlCutsceneList
{
    btlCutsceneList_vtbl *__vftable;
};
#endif
SIZE_ASSERT(btlCutsceneList, 8);

struct btlCutsceneList_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    s64(*NewNode)(s64, s64, s64);
    void(*FreeNode)(s64);
};
SIZE_ASSERT(btlCutsceneList_vtbl, 32);
OFFSET_ASSERT(btlCutsceneList_vtbl, dtor, 0);
OFFSET_ASSERT(btlCutsceneList_vtbl, dtor_del, 8);
OFFSET_ASSERT(btlCutsceneList_vtbl, NewNode, 16);
OFFSET_ASSERT(btlCutsceneList_vtbl, FreeNode, 24);

struct btlResultUpdateContext_tag
{
    u8 unk0[16];
    s64 pHead;
};
SIZE_ASSERT(btlResultUpdateContext_tag, 24);
OFFSET_ASSERT(btlResultUpdateContext_tag, unk0, 0);
OFFSET_ASSERT(btlResultUpdateContext_tag, pHead, 16);

struct btlScriptInvokeArg_tag
{
    u8 unk0[16];
    s64 pInvoke;
};
SIZE_ASSERT(btlScriptInvokeArg_tag, 24);
OFFSET_ASSERT(btlScriptInvokeArg_tag, unk0, 0);
OFFSET_ASSERT(btlScriptInvokeArg_tag, pInvoke, 16);

struct btlScriptInvokeList_tag
{
    btlScriptInvokeArg_tag *pHead;
    s64 pTail;
    s64 count;
    s32 invokeNum;
    u8 pad_1c[4];
};
SIZE_ASSERT(btlScriptInvokeList_tag, 32);
OFFSET_ASSERT(btlScriptInvokeList_tag, pHead, 0);
OFFSET_ASSERT(btlScriptInvokeList_tag, pTail, 8);
OFFSET_ASSERT(btlScriptInvokeList_tag, count, 16);
OFFSET_ASSERT(btlScriptInvokeList_tag, invokeNum, 24);

struct btlScriptListLink_tag
{
    u8 next[8];
    s64 prev;
};
SIZE_ASSERT(btlScriptListLink_tag, 16);
OFFSET_ASSERT(btlScriptListLink_tag, next, 0);
OFFSET_ASSERT(btlScriptListLink_tag, prev, 8);

#ifdef __cplusplus
namespace gfw { namespace SmartPointer_btl { 
struct event
{
    struct CutscenePlayer__vtbl;
    typedef CutscenePlayer__vtbl gfw_SmartPointer_btl_event_CutscenePlayer__vtbl;
    struct Cutscene__vtbl;
    typedef Cutscene__vtbl gfw_SmartPointer_btl_event_Cutscene__vtbl;
    struct CutsceneCmdCallback__vtbl;
    typedef CutsceneCmdCallback__vtbl gfw_SmartPointer_btl_event_CutsceneCmdCallback__vtbl;
    struct CutscenePlayer_;
    typedef CutscenePlayer_ gfw_SmartPointer_btl_event_CutscenePlayer_;
    struct Cutscene_;
    typedef Cutscene_ gfw_SmartPointer_btl_event_Cutscene_;
    struct Area_;
    typedef Area_ gfw_SmartPointer_btl_event_Area_;
    struct Area__vtbl;
    typedef Area__vtbl gfw_SmartPointer_btl_event_Area__vtbl;
    struct CutscenePlayer__vtbl
    {
        u64 *(*dtor)(void);
        s64(*dtor_del)(void);
    };
    struct Cutscene__vtbl
    {
        u64 *(*dtor)(void);
        s64(*dtor_del)(void);
    };
    struct CutsceneCmdCallback__vtbl
    {
        u64 *(*dtor)(void);
        s64(*dtor_del)(void);
    };
    struct CutscenePlayer_
    {
        virtual ~CutscenePlayer_();
    };
    struct Cutscene_
    {
        virtual ~Cutscene_();
    };
    struct Area_
    {
        virtual ~Area_();
    };
    struct Area__vtbl
    {
        u64 *(*dtor)(void);
        s64(*dtor_del)(void);
    };
    u8 __vftable[8];
    s64 m_pPrev;
    s64 m_pNext;
    s64 m_pOwned;
    s64 m_pStrRep;
    s64 m_pAllocator;
    s64 m_pfnAllocNode;
    s64 m_pParent;
};
} }
typedef gfw::SmartPointer_btl::event::CutscenePlayer__vtbl gfw_SmartPointer_btl_event_CutscenePlayer__vtbl;
typedef gfw::SmartPointer_btl::event::Cutscene__vtbl gfw_SmartPointer_btl_event_Cutscene__vtbl;
typedef gfw::SmartPointer_btl::event::CutsceneCmdCallback__vtbl gfw_SmartPointer_btl_event_CutsceneCmdCallback__vtbl;
typedef gfw::SmartPointer_btl::event::CutscenePlayer_ gfw_SmartPointer_btl_event_CutscenePlayer_;
typedef gfw::SmartPointer_btl::event::Cutscene_ gfw_SmartPointer_btl_event_Cutscene_;
typedef gfw::SmartPointer_btl::event::Area_ gfw_SmartPointer_btl_event_Area_;
typedef gfw::SmartPointer_btl::event::Area__vtbl gfw_SmartPointer_btl_event_Area__vtbl;
#else
struct gfw_SmartPointer_btl_event_CutscenePlayer__vtbl
{
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
};
struct gfw_SmartPointer_btl_event_Cutscene__vtbl
{
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
};
struct gfw_SmartPointer_btl_event_CutsceneCmdCallback__vtbl
{
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
};
struct gfw_SmartPointer_btl_event_CutscenePlayer_
{
    gfw_SmartPointer_btl_event_CutscenePlayer__vtbl *__vftable;
};
struct gfw_SmartPointer_btl_event_Cutscene_
{
    gfw_SmartPointer_btl_event_Cutscene__vtbl *__vftable;
};
struct gfw_SmartPointer_btl_event_Area_
{
    gfw_SmartPointer_btl_event_Area__vtbl *__vftable;
};
struct gfw_SmartPointer_btl_event_Area__vtbl
{
    u64 *(*dtor)(void);
    s64(*dtor_del)(void);
};
struct gfw_SmartPointer_btl_event
{
    u8 __vftable[8];
    s64 m_pPrev;
    s64 m_pNext;
    s64 m_pOwned;
    s64 m_pStrRep;
    s64 m_pAllocator;
    s64 m_pfnAllocNode;
    s64 m_pParent;
};
#endif
SIZE_ASSERT(gfw_SmartPointer_btl_event, 64);
OFFSET_ASSERT(gfw_SmartPointer_btl_event, __vftable, 0);
OFFSET_ASSERT(gfw_SmartPointer_btl_event, m_pPrev, 8);
OFFSET_ASSERT(gfw_SmartPointer_btl_event, m_pNext, 16);
OFFSET_ASSERT(gfw_SmartPointer_btl_event, m_pOwned, 24);
OFFSET_ASSERT(gfw_SmartPointer_btl_event, m_pStrRep, 32);
OFFSET_ASSERT(gfw_SmartPointer_btl_event, m_pAllocator, 40);
OFFSET_ASSERT(gfw_SmartPointer_btl_event, m_pfnAllocNode, 48);
OFFSET_ASSERT(gfw_SmartPointer_btl_event, m_pParent, 56);
SIZE_ASSERT(gfw_SmartPointer_btl_event_CutscenePlayer__vtbl, 16);
OFFSET_ASSERT(gfw_SmartPointer_btl_event_CutscenePlayer__vtbl, dtor, 0);
OFFSET_ASSERT(gfw_SmartPointer_btl_event_CutscenePlayer__vtbl, dtor_del, 8);
SIZE_ASSERT(gfw_SmartPointer_btl_event_Cutscene__vtbl, 16);
OFFSET_ASSERT(gfw_SmartPointer_btl_event_Cutscene__vtbl, dtor, 0);
OFFSET_ASSERT(gfw_SmartPointer_btl_event_Cutscene__vtbl, dtor_del, 8);
SIZE_ASSERT(gfw_SmartPointer_btl_event_CutsceneCmdCallback__vtbl, 16);
OFFSET_ASSERT(gfw_SmartPointer_btl_event_CutsceneCmdCallback__vtbl, dtor, 0);
OFFSET_ASSERT(gfw_SmartPointer_btl_event_CutsceneCmdCallback__vtbl, dtor_del, 8);
SIZE_ASSERT(gfw_SmartPointer_btl_event_CutscenePlayer_, 8);
SIZE_ASSERT(gfw_SmartPointer_btl_event_Cutscene_, 8);
SIZE_ASSERT(gfw_SmartPointer_btl_event_Area_, 8);
SIZE_ASSERT(gfw_SmartPointer_btl_event_Area__vtbl, 16);
OFFSET_ASSERT(gfw_SmartPointer_btl_event_Area__vtbl, dtor, 0);
OFFSET_ASSERT(gfw_SmartPointer_btl_event_Area__vtbl, dtor_del, 8);

#ifdef __cplusplus
extern "C" {
#endif
void btlResultUpdateUnits(btlResultUpdateContext_tag *a0, s64 a1, long double a2);
#ifdef __cplusplus
}
#endif
