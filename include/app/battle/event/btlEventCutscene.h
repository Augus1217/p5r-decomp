#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace event { 
struct Cutscene_fields
{
    btl_event_CutsceneExecute *m_pExe;
    void *m_sFileName;
    void *m_hFile;
    s32 m_nFileSize;
    u8 m_bReadFile;
    u8 m_bNonActorInvisible;
    u8 m_bUpdateNonself;
    u8 m_unk27[1];
};
} }
SIZE_ASSERT(btl_event_Cutscene_fields, 32);
OFFSET_ASSERT(btl_event_Cutscene_fields, m_pExe, 0);
OFFSET_ASSERT(btl_event_Cutscene_fields, m_sFileName, 8);
OFFSET_ASSERT(btl_event_Cutscene_fields, m_hFile, 16);
OFFSET_ASSERT(btl_event_Cutscene_fields, m_nFileSize, 24);
OFFSET_ASSERT(btl_event_Cutscene_fields, m_bReadFile, 28);
OFFSET_ASSERT(btl_event_Cutscene_fields, m_bNonActorInvisible, 29);
OFFSET_ASSERT(btl_event_Cutscene_fields, m_bUpdateNonself, 30);
OFFSET_ASSERT(btl_event_Cutscene_fields, m_unk27, 31);

namespace btl { namespace event { 
struct Cutscene
{
    btl_event_Cutscene_fields fields;
    virtual ~Cutscene();
    virtual char IsReady() const;
    virtual void Start() const;
    virtual char IsEnd() const;
    virtual s64 Update(btl_Package*a0, float a1);
    static btl_event_Cutscene *Create(void const*a_pCutsceneData, gfw::PointerList<gfw::SmartPointer<btl_Action> > const*a_listInvoke, gfw::PointerList<gfw::SmartPointer<btl_Action> > const*a_listTarget, btl_event_CutsceneParameter const*a_pParamater, char const*a_sFileName);
    void SetInvokeAndTargetList(gfw::PointerList<gfw::SmartPointer<btl_Action> > const*a_listInvoke, gfw::PointerList<gfw::SmartPointer<btl_Action> > const*a_listTarget);
    static btl_event_Cutscene *Create(char const*a_sFileName, gfw::PointerList<gfw::SmartPointer<btl_Action> > const*a_listInvoke, gfw::PointerList<gfw::SmartPointer<btl_Action> > const*a_listTarget, btl_event_CutsceneParameter const*a_pParamater);
    s64 UpdateStandstill(btl_Package*pkg, float deltaTime);
    void Reset(btl_Package*pkg);
    s64 HasElapsedTime();
    void EntryCSPlayer();
    s64 UpdateFromCSPlayer(btl_Package*pkg, float deltaTime);
    f32 GetElapsedTime() const;
};
} }
SIZE_ASSERT(btl_event_Cutscene, 40);
OFFSET_ASSERT(btl_event_Cutscene, fields, 8);

namespace btl { namespace event { 
struct CutsceneParameter
{
    void *pEfficacyList[8];
};
} }
SIZE_ASSERT(btl_event_CutsceneParameter, 64);
OFFSET_ASSERT(btl_event_CutsceneParameter, pEfficacyList, 0);

namespace btl { namespace event { 
struct Cutscene_vtbl
{
    void(*dtor)(void);
    void(*dtor_del)(void);
    char(*IsReady)(void);
    void(*Start)(void);
    char(*IsEnd)(void);
    s64(*Update)(btl_Package *, f32);
    s64(*vf6)(void);
    s64(*vf7)(void);
    s64(*CutscenePlayer)(void);
    s64(*vf9)(void);
    s64(*CutscenePlayer_IsReady)(void);
    s64(*CutscenePlayer_Start)(void);
    s64(*CutscenePlayer_IsEnd)(void);
    s64(*CutscenePlayer_Update)(void);
    s64(*vf14)(void);
    s64(*vf15)(void);
    s64(*btlResourceLoader_)(void);
    s64(*vf17)(void);
    s64(*IsPakReady)(void);
    s64(*OnEnd)(void);
    s64(*IsFinished)(void);
    s64(*btlResourceLoader_Update)(void);
    s64(*vf22)(void);
    s64(*vf23)(void);
    s64(*CutsceneData)(void);
    s64(*vf25)(void);
    s64(*vf26)(void);
    s64(*vf27)(void);
    s64(*Destruct)(void);
    s64(*CutsceneExecute)(void);
    s64(*vf30)(void);
    s64(*vf31)(void);
    s64(*btlToolCameraEditorComponentHelpList_)(void);
    s64(*vf33)(void);
    s64(*btlToolCameraEditorComponentHelpList_NewItem)(void);
    s64(*DeleteItem)(void);
    s64(*vf36)(void);
    s64(*vf37)(void);
    s64(*vf38)(void);
    s64(*vf39)(void);
    s64(*NewItem)(void);
    s64(*vf41)(void);
    s64(*vf42)(void);
    s64(*vf43)(void);
    s64(*vf44)(void);
    s64(*vf45)(void);
    s64(*vf46)(void);
    s64(*vf47)(void);
    s64(*vf48)(void);
    s64(*vf49)(void);
    s64(*vf50)(void);
    s64(*vf51)(void);
    s64(*vf52)(void);
    s64(*vf53)(void);
    s64(*CutsceneCmd_Base)(void);
    void(*vf55)(btl_Package *);
    s64(*__cxa_pure_virtual)(void);
    s64(*OnLoad)(void);
    s64(*CutsceneCmd_Base_IsReady)(void);
    void(*IsCallAlready)(btl_Package *);
};
} }
SIZE_ASSERT(btl_event_Cutscene_vtbl, 480);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, IsReady, 16);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, Start, 24);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, IsEnd, 32);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, Update, 40);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf6, 48);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf7, 56);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, CutscenePlayer, 64);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf9, 72);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, CutscenePlayer_IsReady, 80);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, CutscenePlayer_Start, 88);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, CutscenePlayer_IsEnd, 96);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, CutscenePlayer_Update, 104);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf14, 112);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf15, 120);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, btlResourceLoader_, 128);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf17, 136);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, IsPakReady, 144);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, OnEnd, 152);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, IsFinished, 160);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, btlResourceLoader_Update, 168);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf22, 176);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf23, 184);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, CutsceneData, 192);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf25, 200);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf26, 208);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf27, 216);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, Destruct, 224);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, CutsceneExecute, 232);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf30, 240);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf31, 248);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, btlToolCameraEditorComponentHelpList_, 256);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf33, 264);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, btlToolCameraEditorComponentHelpList_NewItem, 272);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, DeleteItem, 280);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf36, 288);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf37, 296);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf38, 304);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf39, 312);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, NewItem, 320);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf41, 328);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf42, 336);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf43, 344);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf44, 352);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf45, 360);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf46, 368);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf47, 376);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf48, 384);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf49, 392);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf50, 400);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf51, 408);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf52, 416);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf53, 424);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, CutsceneCmd_Base, 432);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, vf55, 440);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, __cxa_pure_virtual, 448);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, OnLoad, 456);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, CutsceneCmd_Base_IsReady, 464);
OFFSET_ASSERT(btl_event_Cutscene_vtbl, IsCallAlready, 472);

struct btlEventCmdDataRef_tag
{
    u8 unk0[8];
    s64 pData;
};
SIZE_ASSERT(btlEventCmdDataRef_tag, 16);
OFFSET_ASSERT(btlEventCmdDataRef_tag, unk0, 0);
OFFSET_ASSERT(btlEventCmdDataRef_tag, pData, 8);

struct btlEventCutsceneOwner_tag
{
    u8 unk0[8];
    s64 pTask;
    s64 pNode;
};
SIZE_ASSERT(btlEventCutsceneOwner_tag, 24);
OFFSET_ASSERT(btlEventCutsceneOwner_tag, unk0, 0);
OFFSET_ASSERT(btlEventCutsceneOwner_tag, pTask, 8);
OFFSET_ASSERT(btlEventCutsceneOwner_tag, pNode, 16);

struct btlEventCutsceneRef_tag
{
    s64 pVtbl;
    s64 pRecord;
};
SIZE_ASSERT(btlEventCutsceneRef_tag, 16);
OFFSET_ASSERT(btlEventCutsceneRef_tag, pVtbl, 0);
OFFSET_ASSERT(btlEventCutsceneRef_tag, pRecord, 8);

struct btlEventCutsceneUpdateState_tag
{
    u8 unk0[8];
    s64 pExecute;
    s64 pTarget;
    u8 unk18[13];
    u8 isPaused;
    u8 isStopped;
    u8 unk27[1];
};
SIZE_ASSERT(btlEventCutsceneUpdateState_tag, 40);
OFFSET_ASSERT(btlEventCutsceneUpdateState_tag, unk0, 0);
OFFSET_ASSERT(btlEventCutsceneUpdateState_tag, pExecute, 8);
OFFSET_ASSERT(btlEventCutsceneUpdateState_tag, pTarget, 16);
OFFSET_ASSERT(btlEventCutsceneUpdateState_tag, unk18, 24);
OFFSET_ASSERT(btlEventCutsceneUpdateState_tag, isPaused, 37);
OFFSET_ASSERT(btlEventCutsceneUpdateState_tag, isStopped, 38);
OFFSET_ASSERT(btlEventCutsceneUpdateState_tag, unk27, 39);

extern "C" {
void btlEventCutsceneForwardExecute(btlEventCutsceneRef_tag *a0);
void btlEventCmdDataSetupEntry(btlEventCmdDataRef_tag *a0, s64 a1);
}
