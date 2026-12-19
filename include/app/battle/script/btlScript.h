#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2_types.h"

#ifdef __cplusplus
namespace btl { 
/// Size 0x28.
class ScriptCommand
{
public:
    struct stCutScene;
    struct stCutScene_30_t;
    /// Size 0x48.
    struct stCutScene
    {
        u8 m_unk0[16]; ///< 0x0
        s64 m_pHead; ///< 0x10
        s64 m_pCutscene; ///< 0x18
        u8 m_unk20[8]; ///< 0x20
        s64 m_pLink; ///< 0x28
        s64 m_pListLink; ///< 0x30
        s64 m_pEffect; ///< 0x38
        u8 m_unk40[4]; ///< 0x40
        u8 m_IsActive; ///< 0x44
        u8 m_unk45[3]; ///< 0x45
    };
    /// Size 0x10.
    struct stCutScene_30_t
    {
        u8 unk0[8]; ///< 0x0
        s64 unk8; ///< 0x8
    };
    gfw::ObjectList<>m_objList; ///< 0x8

    virtual ~ScriptCommand();
    s32 AddList(gfw::SmartPointer<btl::event::Cutscene> pScene);
    void RemoveList(s32 handle);
    btl::ScriptCommand::stCutScene *GetList(s32 handle);
    void CreateCutSceneList(gfw::PointerList<gfw::SmartPointer<btl::Action> > const&a0, gfw::PointerList<gfw::SmartPointer<btl::Action> >*a1, s32 a2);
};
}
SIZE_ASSERT(btl::ScriptCommand, 40);
OFFSET_ASSERT(btl::ScriptCommand, m_objList, 8);
SIZE_ASSERT(btl::ScriptCommand::stCutScene, 72);
OFFSET_ASSERT(btl::ScriptCommand::stCutScene, m_unk0, 0);
OFFSET_ASSERT(btl::ScriptCommand::stCutScene, m_pHead, 16);
OFFSET_ASSERT(btl::ScriptCommand::stCutScene, m_pCutscene, 24);
OFFSET_ASSERT(btl::ScriptCommand::stCutScene, m_unk20, 32);
OFFSET_ASSERT(btl::ScriptCommand::stCutScene, m_pLink, 40);
OFFSET_ASSERT(btl::ScriptCommand::stCutScene, m_pListLink, 48);
OFFSET_ASSERT(btl::ScriptCommand::stCutScene, m_pEffect, 56);
OFFSET_ASSERT(btl::ScriptCommand::stCutScene, m_unk40, 64);
OFFSET_ASSERT(btl::ScriptCommand::stCutScene, m_IsActive, 68);
OFFSET_ASSERT(btl::ScriptCommand::stCutScene, m_unk45, 69);
SIZE_ASSERT(btl::ScriptCommand::stCutScene_30_t, 16);
OFFSET_ASSERT(btl::ScriptCommand::stCutScene_30_t, unk0, 0);
OFFSET_ASSERT(btl::ScriptCommand::stCutScene_30_t, unk8, 8);
#endif

#ifdef __cplusplus
/// Size 0x8.
class btlCutsceneList
{
public:
    virtual ~btlCutsceneList();
    virtual s64 NewNode(s64 a0, s64 a3, s64 a4);
    virtual void FreeNode(void *a0);
};
SIZE_ASSERT(btlCutsceneList, 8);
#endif

/// Size 0x18.
typedef struct btlResultUpdateContext_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pHead; ///< 0x10
} btlResultUpdateContext;
SIZE_ASSERT(btlResultUpdateContext, 24);
OFFSET_ASSERT(btlResultUpdateContext, unk0, 0);
OFFSET_ASSERT(btlResultUpdateContext, pHead, 16);

/// Size 0x18.
typedef struct btlScriptInvokeArg_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pInvoke; ///< 0x10
} btlScriptInvokeArg;
SIZE_ASSERT(btlScriptInvokeArg, 24);
OFFSET_ASSERT(btlScriptInvokeArg, unk0, 0);
OFFSET_ASSERT(btlScriptInvokeArg, pInvoke, 16);

/// Size 0x20.
typedef struct btlScriptInvokeList_tag
{
    btlScriptInvokeArg *pHead; ///< 0x0
    s64 pTail; ///< 0x8
    s64 count; ///< 0x10
    s32 invokeNum; ///< 0x18
    u8 pad_1c[4]; ///< 0x1C
} btlScriptInvokeList;
SIZE_ASSERT(btlScriptInvokeList, 32);
OFFSET_ASSERT(btlScriptInvokeList, pHead, 0);
OFFSET_ASSERT(btlScriptInvokeList, pTail, 8);
OFFSET_ASSERT(btlScriptInvokeList, count, 16);
OFFSET_ASSERT(btlScriptInvokeList, invokeNum, 24);

/// Size 0x10.
typedef struct btlScriptListLink_tag
{
    u8 next[8]; ///< 0x0
    s64 prev; ///< 0x8
} btlScriptListLink;
SIZE_ASSERT(btlScriptListLink, 16);
OFFSET_ASSERT(btlScriptListLink, next, 0);
OFFSET_ASSERT(btlScriptListLink, prev, 8);

#ifdef __cplusplus
namespace gfw { namespace SmartPointer_btl { 
/// Size 0x40.
class event
{
public:
    class CutscenePlayer_;
    class Cutscene_;
    class Area_;
    /// Size 0x20.
    class CutscenePlayer_ : public gfw::SmartPointerBase
    {
    public:
        btl::event::CutscenePlayer *m_p; ///< 0x18
    };
    /// Size 0x20.
    class Cutscene_ : public gfw::SmartPointerBase
    {
    public:
        btl::event::Cutscene *m_p; ///< 0x18
    };
    /// Size 0x8.
    class Area_
    {
    public:
        virtual ~Area_();
    };
    s64 m_pPrev; ///< 0x8
    s64 m_pNext; ///< 0x10
    s64 m_pOwned; ///< 0x18
    s64 m_pStrRep; ///< 0x20
    s64 m_pAllocator; ///< 0x28
    s64 m_pfnAllocNode; ///< 0x30
    s64 m_pParent; ///< 0x38

    virtual ~event();
};
} }
SIZE_ASSERT(gfw::SmartPointer_btl::event, 64);
OFFSET_ASSERT(gfw::SmartPointer_btl::event, m_pPrev, 8);
OFFSET_ASSERT(gfw::SmartPointer_btl::event, m_pNext, 16);
OFFSET_ASSERT(gfw::SmartPointer_btl::event, m_pOwned, 24);
OFFSET_ASSERT(gfw::SmartPointer_btl::event, m_pStrRep, 32);
OFFSET_ASSERT(gfw::SmartPointer_btl::event, m_pAllocator, 40);
OFFSET_ASSERT(gfw::SmartPointer_btl::event, m_pfnAllocNode, 48);
OFFSET_ASSERT(gfw::SmartPointer_btl::event, m_pParent, 56);
SIZE_ASSERT(gfw::SmartPointer_btl::event::CutscenePlayer_, 32);
OFFSET_ASSERT(gfw::SmartPointer_btl::event::CutscenePlayer_, m_p, 24);
SIZE_ASSERT(gfw::SmartPointer_btl::event::Cutscene_, 32);
OFFSET_ASSERT(gfw::SmartPointer_btl::event::Cutscene_, m_p, 24);
SIZE_ASSERT(gfw::SmartPointer_btl::event::Area_, 8);
#endif

#ifdef __cplusplus
extern "C" {
#endif
void btlResultUpdateUnits(btlResultUpdateContext *a0, s64 a1, long double a2);
#ifdef __cplusplus
}
#endif
