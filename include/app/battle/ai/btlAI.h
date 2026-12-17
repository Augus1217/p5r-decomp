#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlPackage_types.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { 
union AI_8_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_AI_8_u, 32);
OFFSET_ASSERT(btl_AI_8_u, b, 0);
OFFSET_ASSERT(btl_AI_8_u, q, 0);

namespace btl { 
union AI_AA_u
{
    u8 b[4];
    s16 h[2];
};
}
SIZE_ASSERT(btl_AI_AA_u, 4);
OFFSET_ASSERT(btl_AI_AA_u, b, 0);
OFFSET_ASSERT(btl_AI_AA_u, h, 0);

namespace btl { 
struct AI
{
    enum Command : u32
    {
        CommandUnknown = 0x0,
        CommandSkill = 0x1,
        CommandItem = 0x2,
        CommandEscape = 0x3,
        CommandDefense = 0x4,
        CommandPersona = 0x5,
        CommandAnalyze = 0x6,
        CommandTakeOver = 0x7,
        CommandHelpUp = 0x8,
        CommandSkip = 0x9,
        CommandTalk = 0xA,
        CommandReinforcement = 0xB,
        CommandChange = 0xC,
        CommandSiege = 0xD,
        CommandBadStatus = 0xE,
        CommandRush = 0xF,
    };
    typedef Command btl_AI_Command;
    btl_AI_vtbl *_vptr_;
    btl_AI_8_u m_spAction;
    u8 m_bFuture;
    u8 m_unk29[3];
    s32 m_State;
    btl_AI_Command m_Command;
    s32 m_Weapon;
    gfw_PointerList m_TargetList;
    s32 m_ID;
    s32 m_Flags;
    s32 m_PersonaID;
    u8 m_unk64[4];
    btl_Package *m_pPackage;
    gfw_PointerList m_ChaserList;
    s32 m_ChaserID;
    s32 m_MessageID;
    s16 m_ReinforcementID[8];
    s16 m_ReinforcementCount;
    btl_AI_AA_u m_TalkParam;
    u8 m_unkae[2];
    u8 m_memory[12];
    s32 m_WorkParam[32];
    u8 m_unk13c[4];
    void *m_pScriptTaskID;
    PAK_FILE *m_pFile;
    void *m_pScrResource;
    void *m_pFileName;
    ~AI();
    void Start(btl_Package*pkg, char future);
    void Cancel(btl_Package*pkg);
    void Clear();
    s64 IsLoaded() const;
    AI();
    static u32 GetRand();
    static s64 GetRand(unsigned int a1);
    static btl_AI *Create(datUnit_tag*pWork);
    s64 MakeCorrespondList(gfw::PointerList<gfw::SmartPointer<btl_Action> >&a0, btl_Package const*a1, gfw::SmartPointer<btl_Action> a2, unsigned char a3, unsigned char a4, unsigned int a5, char a6);
    static s64 MakeCorrespondList(gfw::PointerList<gfw::SmartPointer<btl_Action> >&a0, btl_Package const*a1, gfw::SmartPointer<btl_Action> a2, btl_AI_Command a3, unsigned int a4, char a5, char a6);
};
}
typedef btl::AI::Command btl_AI_Command;
SIZE_ASSERT(btl_AI, 352);
OFFSET_ASSERT(btl_AI, _vptr_, 0);
OFFSET_ASSERT(btl_AI, m_spAction, 8);
OFFSET_ASSERT(btl_AI, m_bFuture, 40);
OFFSET_ASSERT(btl_AI, m_unk29, 41);
OFFSET_ASSERT(btl_AI, m_State, 44);
OFFSET_ASSERT(btl_AI, m_Command, 48);
OFFSET_ASSERT(btl_AI, m_Weapon, 52);
OFFSET_ASSERT(btl_AI, m_TargetList, 56);
OFFSET_ASSERT(btl_AI, m_ID, 88);
OFFSET_ASSERT(btl_AI, m_Flags, 92);
OFFSET_ASSERT(btl_AI, m_PersonaID, 96);
OFFSET_ASSERT(btl_AI, m_unk64, 100);
OFFSET_ASSERT(btl_AI, m_pPackage, 104);
OFFSET_ASSERT(btl_AI, m_ChaserList, 112);
OFFSET_ASSERT(btl_AI, m_ChaserID, 144);
OFFSET_ASSERT(btl_AI, m_MessageID, 148);
OFFSET_ASSERT(btl_AI, m_ReinforcementID, 152);
OFFSET_ASSERT(btl_AI, m_ReinforcementCount, 168);
OFFSET_ASSERT(btl_AI, m_TalkParam, 170);
OFFSET_ASSERT(btl_AI, m_unkae, 174);
OFFSET_ASSERT(btl_AI, m_memory, 176);
OFFSET_ASSERT(btl_AI, m_WorkParam, 188);
OFFSET_ASSERT(btl_AI, m_unk13c, 316);
OFFSET_ASSERT(btl_AI, m_pScriptTaskID, 320);
OFFSET_ASSERT(btl_AI, m_pFile, 328);
OFFSET_ASSERT(btl_AI, m_pScrResource, 336);
OFFSET_ASSERT(btl_AI, m_pFileName, 344);

namespace btl { 
struct AI_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    s64(*IsSkipped)(void);
    void(*Start)(btl_Package *, char);
    void(*Cancel)(btl_Package *);
    void(*Clear)(void);
    void(*Update)(btl_Package *);
    s64(*IsLoaded)(void);
};
}
SIZE_ASSERT(btl_AI_vtbl, 72);
OFFSET_ASSERT(btl_AI_vtbl, dtor, 0);
OFFSET_ASSERT(btl_AI_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_AI_vtbl, GetType, 16);
OFFSET_ASSERT(btl_AI_vtbl, IsSkipped, 24);
OFFSET_ASSERT(btl_AI_vtbl, Start, 32);
OFFSET_ASSERT(btl_AI_vtbl, Cancel, 40);
OFFSET_ASSERT(btl_AI_vtbl, Clear, 48);
OFFSET_ASSERT(btl_AI_vtbl, Update, 56);
OFFSET_ASSERT(btl_AI_vtbl, IsLoaded, 64);

struct btlAITargetArgData_tag
{
    u8 unk0[16];
    s64 pSlot;
};
SIZE_ASSERT(btlAITargetArgData_tag, 24);
OFFSET_ASSERT(btlAITargetArgData_tag, unk0, 0);
OFFSET_ASSERT(btlAITargetArgData_tag, pSlot, 16);

struct btlAITargetParam_tag
{
    u8 unk0[8];
    btlAITargetArgData_tag *pArgData;
    s64 pCorrespondHead;
    s64 pCorrespondTail;
};
SIZE_ASSERT(btlAITargetParam_tag, 32);
OFFSET_ASSERT(btlAITargetParam_tag, unk0, 0);
OFFSET_ASSERT(btlAITargetParam_tag, pArgData, 8);
OFFSET_ASSERT(btlAITargetParam_tag, pCorrespondHead, 16);
OFFSET_ASSERT(btlAITargetParam_tag, pCorrespondTail, 24);

struct btlAiAffinityNode_tag
{
    u8 pVtbl[8];
    s64 pNext;
};
SIZE_ASSERT(btlAiAffinityNode_tag, 16);
OFFSET_ASSERT(btlAiAffinityNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlAiAffinityNode_tag, pNext, 8);

struct btlAiCorrespondLink_tag
{
    u8 pVtbl[8];
    s64 pPrev;
};
SIZE_ASSERT(btlAiCorrespondLink_tag, 16);
OFFSET_ASSERT(btlAiCorrespondLink_tag, pVtbl, 0);
OFFSET_ASSERT(btlAiCorrespondLink_tag, pPrev, 8);

struct btlAiCorrespondOwner_tag
{
    u8 header[24];
    btlAiCorrespondLink_tag *pCorrespondHead;
    s64 pCorrespondTail;
    u8 pTarget[8];
    s32 state;
    u8 statePad[4];
    btlAiCorrespondWork_tag *workData;
    s64 pWorkA;
    s64 pWorkB;
    s32 workCount;
    u8 workIndex[4];
    s32 pPackage;
    u8 packagePad[12];
    s64 pOwnerPackage;
    u8 pCleanup[62];
    u8 pad_ae[2];
};
SIZE_ASSERT(btlAiCorrespondOwner_tag, 176);
OFFSET_ASSERT(btlAiCorrespondOwner_tag, header, 0);
OFFSET_ASSERT(btlAiCorrespondOwner_tag, pCorrespondHead, 24);
OFFSET_ASSERT(btlAiCorrespondOwner_tag, pCorrespondTail, 32);
OFFSET_ASSERT(btlAiCorrespondOwner_tag, pTarget, 40);
OFFSET_ASSERT(btlAiCorrespondOwner_tag, state, 48);
OFFSET_ASSERT(btlAiCorrespondOwner_tag, statePad, 52);
OFFSET_ASSERT(btlAiCorrespondOwner_tag, workData, 56);
OFFSET_ASSERT(btlAiCorrespondOwner_tag, pWorkA, 64);
OFFSET_ASSERT(btlAiCorrespondOwner_tag, pWorkB, 72);
OFFSET_ASSERT(btlAiCorrespondOwner_tag, workCount, 80);
OFFSET_ASSERT(btlAiCorrespondOwner_tag, workIndex, 84);
OFFSET_ASSERT(btlAiCorrespondOwner_tag, pPackage, 88);
OFFSET_ASSERT(btlAiCorrespondOwner_tag, packagePad, 92);
OFFSET_ASSERT(btlAiCorrespondOwner_tag, pOwnerPackage, 104);
OFFSET_ASSERT(btlAiCorrespondOwner_tag, pCleanup, 112);

struct btlAiCorrespondWork_tag
{
    u8 pVtbl[16];
    s64 pNext;
};
SIZE_ASSERT(btlAiCorrespondWork_tag, 24);
OFFSET_ASSERT(btlAiCorrespondWork_tag, pVtbl, 0);
OFFSET_ASSERT(btlAiCorrespondWork_tag, pNext, 16);

struct btlAiSkillTargetNode_tag
{
    u8 pVtbl[8];
    s64 pNext;
};
SIZE_ASSERT(btlAiSkillTargetNode_tag, 16);
OFFSET_ASSERT(btlAiSkillTargetNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlAiSkillTargetNode_tag, pNext, 8);

struct btlAiSkillWorkSlotData_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAiSkillWorkSlotData_tag, 16);
OFFSET_ASSERT(btlAiSkillWorkSlotData_tag, unk0, 0);
OFFSET_ASSERT(btlAiSkillWorkSlotData_tag, unk8, 8);

struct btlAiSkillWorkSlot_tag
{
    u8 unk0[24];
    btlAiSkillWorkSlotData_tag *unk18;
};
SIZE_ASSERT(btlAiSkillWorkSlot_tag, 32);
OFFSET_ASSERT(btlAiSkillWorkSlot_tag, unk0, 0);
OFFSET_ASSERT(btlAiSkillWorkSlot_tag, unk18, 24);

struct btlAiSkillWork_tag
{
    u8 header[80];
    btlAiSkillTargetNode_tag *pTargetNode;
    btlAiSkillWorkSlot_tag *pSkillNode;
};
SIZE_ASSERT(btlAiSkillWork_tag, 96);
OFFSET_ASSERT(btlAiSkillWork_tag, header, 0);
OFFSET_ASSERT(btlAiSkillWork_tag, pTargetNode, 80);
OFFSET_ASSERT(btlAiSkillWork_tag, pSkillNode, 88);

struct btlAiTargetList_tag
{
    u8 pHead[16];
    s64 pTail;
};
SIZE_ASSERT(btlAiTargetList_tag, 24);
OFFSET_ASSERT(btlAiTargetList_tag, pHead, 0);
OFFSET_ASSERT(btlAiTargetList_tag, pTail, 16);

struct btlAiTargetWorkEntry_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAiTargetWorkEntry_tag, 16);
OFFSET_ASSERT(btlAiTargetWorkEntry_tag, unk0, 0);
OFFSET_ASSERT(btlAiTargetWorkEntry_tag, unk8, 8);

struct btlAiTargetWork_tag
{
    u8 header[32];
    btlAiSkillWork_tag *pSkillWork;
    u8 listNode[16];
    btlAiTargetList_tag *pTargetList;
    s64 pTargetHead;
    btlAiAffinityNode_tag *pAffinityList;
    s32 targetType;
    u8 targetMask[4];
    s32 skillId;
    u8 skillFlags[4];
    btlAiTargetWorkEntry_tag *pResultList;
    s64 pPackage;
};
SIZE_ASSERT(btlAiTargetWork_tag, 112);
OFFSET_ASSERT(btlAiTargetWork_tag, header, 0);
OFFSET_ASSERT(btlAiTargetWork_tag, pSkillWork, 32);
OFFSET_ASSERT(btlAiTargetWork_tag, listNode, 40);
OFFSET_ASSERT(btlAiTargetWork_tag, pTargetList, 56);
OFFSET_ASSERT(btlAiTargetWork_tag, pTargetHead, 64);
OFFSET_ASSERT(btlAiTargetWork_tag, pAffinityList, 72);
OFFSET_ASSERT(btlAiTargetWork_tag, targetType, 80);
OFFSET_ASSERT(btlAiTargetWork_tag, targetMask, 84);
OFFSET_ASSERT(btlAiTargetWork_tag, skillId, 88);
OFFSET_ASSERT(btlAiTargetWork_tag, skillFlags, 92);
OFFSET_ASSERT(btlAiTargetWork_tag, pResultList, 96);
OFFSET_ASSERT(btlAiTargetWork_tag, pPackage, 104);

struct btlSkillInputData_tag
{
    u8 data[32];
    btlSkillInputNode_tag *pListTail;
    virtual ~btlSkillInputData_tag();
};
SIZE_ASSERT(btlSkillInputData_tag, 48);
OFFSET_ASSERT(btlSkillInputData_tag, data, 8);
OFFSET_ASSERT(btlSkillInputData_tag, pListTail, 40);

struct btlSkillInputData_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlSkillInputData_tag *);
};
SIZE_ASSERT(btlSkillInputData_tag_vtbl, 16);
OFFSET_ASSERT(btlSkillInputData_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlSkillInputData_tag_vtbl, vf1, 8);

struct btlSkillInputNode_tag
{
    u8 pVtbl[8];
    s64 pNext;
};
SIZE_ASSERT(btlSkillInputNode_tag, 16);
OFFSET_ASSERT(btlSkillInputNode_tag, pVtbl, 0);
OFFSET_ASSERT(btlSkillInputNode_tag, pNext, 8);

struct btlSkillInputWork_tag
{
    u8 header[24];
    btlSkillInputData_tag *pData;
};
SIZE_ASSERT(btlSkillInputWork_tag, 32);
OFFSET_ASSERT(btlSkillInputWork_tag, header, 0);
OFFSET_ASSERT(btlSkillInputWork_tag, pData, 24);

struct btlSkillOutputData_tag
{
    u8 data[32];
    btlSkillOutputExtra_tag *pListTail;
    btlSkillOutputLink_tag *pListHead;
    virtual ~btlSkillOutputData_tag();
};
SIZE_ASSERT(btlSkillOutputData_tag, 56);
OFFSET_ASSERT(btlSkillOutputData_tag, data, 8);
OFFSET_ASSERT(btlSkillOutputData_tag, pListTail, 40);
OFFSET_ASSERT(btlSkillOutputData_tag, pListHead, 48);

struct btlSkillOutputData_tag_vtbl
{
    void *vf0;
    void(*vf1)(btlSkillOutputData_tag *);
    void *vf2;
    void *vf3;
    void *vf4;
    void *vf5;
    void *vf6;
    void *vf7;
    void *vf8;
    void *vf9;
    void *vf10;
    void *vf11;
    s64(*vf12)(btlSkillOutputData_tag *);
    void *vf13;
    void *vf14;
    s64(*vf15)(btlSkillOutputData_tag *);
};
SIZE_ASSERT(btlSkillOutputData_tag_vtbl, 128);
OFFSET_ASSERT(btlSkillOutputData_tag_vtbl, vf0, 0);
OFFSET_ASSERT(btlSkillOutputData_tag_vtbl, vf1, 8);
OFFSET_ASSERT(btlSkillOutputData_tag_vtbl, vf2, 16);
OFFSET_ASSERT(btlSkillOutputData_tag_vtbl, vf3, 24);
OFFSET_ASSERT(btlSkillOutputData_tag_vtbl, vf4, 32);
OFFSET_ASSERT(btlSkillOutputData_tag_vtbl, vf5, 40);
OFFSET_ASSERT(btlSkillOutputData_tag_vtbl, vf6, 48);
OFFSET_ASSERT(btlSkillOutputData_tag_vtbl, vf7, 56);
OFFSET_ASSERT(btlSkillOutputData_tag_vtbl, vf8, 64);
OFFSET_ASSERT(btlSkillOutputData_tag_vtbl, vf9, 72);
OFFSET_ASSERT(btlSkillOutputData_tag_vtbl, vf10, 80);
OFFSET_ASSERT(btlSkillOutputData_tag_vtbl, vf11, 88);
OFFSET_ASSERT(btlSkillOutputData_tag_vtbl, vf12, 96);
OFFSET_ASSERT(btlSkillOutputData_tag_vtbl, vf13, 104);
OFFSET_ASSERT(btlSkillOutputData_tag_vtbl, vf14, 112);
OFFSET_ASSERT(btlSkillOutputData_tag_vtbl, vf15, 120);

struct btlSkillOutputExtra_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlSkillOutputExtra_tag, 16);
OFFSET_ASSERT(btlSkillOutputExtra_tag, unk0, 0);
OFFSET_ASSERT(btlSkillOutputExtra_tag, unk8, 8);

struct btlSkillOutputLinkPayload_tag
{
    u8 unk0[32];
    s16 unk20;
};
SIZE_ASSERT(btlSkillOutputLinkPayload_tag, 34);
OFFSET_ASSERT(btlSkillOutputLinkPayload_tag, unk0, 0);
OFFSET_ASSERT(btlSkillOutputLinkPayload_tag, unk20, 32);

struct btlSkillOutputLink_tag
{
    u8 unk0[8];
    btlSkillOutputLinkPayload_tag *unk8;
};
SIZE_ASSERT(btlSkillOutputLink_tag, 16);
OFFSET_ASSERT(btlSkillOutputLink_tag, unk0, 0);
OFFSET_ASSERT(btlSkillOutputLink_tag, unk8, 8);

struct btlSkillOutputWork_tag
{
    u8 header[24];
    btlSkillOutputData_tag *pData;
};
SIZE_ASSERT(btlSkillOutputWork_tag, 32);
OFFSET_ASSERT(btlSkillOutputWork_tag, header, 0);
OFFSET_ASSERT(btlSkillOutputWork_tag, pData, 24);

extern "C" {
s64 btlActionCheckSkillResult(btlSkillInputWork_tag *a0, btlSkillOutputWork_tag *a1);
void btlAiMakeCorrespondListStart(btlAiCorrespondOwner_tag *a0, btlAISelectAnchor_tag *a1, u16 a2);
void btlAiSelectSkillTarget(btlAiTargetWork_tag *a0);
}

namespace btl { namespace ai { namespace Base { s64 IsSkipped(); } } }
