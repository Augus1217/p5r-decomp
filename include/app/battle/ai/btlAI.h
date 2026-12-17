#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlPackage_types.h"
#include "app/battle/btlSoundBoss.h"

#ifdef __cplusplus
namespace btl { 
/// Size 0x20.
union AI_8_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::AI_8_u, 32);
OFFSET_ASSERT(btl::AI_8_u, b, 0);
OFFSET_ASSERT(btl::AI_8_u, q, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x4.
union AI_AA_u
{
    u8 b[4]; ///< 0x0
    s16 h[2]; ///< 0x0
};
}
SIZE_ASSERT(btl::AI_AA_u, 4);
OFFSET_ASSERT(btl::AI_AA_u, b, 0);
OFFSET_ASSERT(btl::AI_AA_u, h, 0);
#endif

#ifdef __cplusplus
namespace btl { 
/// Size 0x160.
class AI
{
public:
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
    btl::AI_8_u m_spAction; ///< 0x8
    u8 m_bFuture; ///< 0x28
    s8 m_bReset; ///< 0x29
    u8 m_unk2a[2]; ///< 0x2A
    s32 m_State; ///< 0x2C
    btl::AI::Command m_Command; ///< 0x30
    s32 m_Weapon; ///< 0x34
    gfw::PointerList<>m_TargetList; ///< 0x38
    s32 m_ID; ///< 0x58
    s32 m_Flags; ///< 0x5C
    s32 m_PersonaID; ///< 0x60
    u8 m_unk64[4]; ///< 0x64
    btl::Package *m_pPackage; ///< 0x68
    gfw::PointerList<>m_ChaserList; ///< 0x70
    s32 m_ChaserID; ///< 0x90
    s32 m_MessageID; ///< 0x94
    s16 m_ReinforcementID[8]; ///< 0x98
    s16 m_ReinforcementCount; ///< 0xA8
    btl::AI_AA_u m_TalkParam; ///< 0xAA
    u8 m_unkae[2]; ///< 0xAE
    u8 m_memory[12]; ///< 0xB0
    s32 m_WorkParam[32]; ///< 0xBC
    u8 m_unk13c[4]; ///< 0x13C
    void *m_pScriptTaskID; ///< 0x140
    PAK_FILE *m_pFile; ///< 0x148
    void *m_pScrResource; ///< 0x150
    void *m_pFileName; ///< 0x158

    virtual ~AI();
    virtual s64 GetType() const = 0;
    virtual bool IsSkipped();
    virtual void Start(btl::Package *pkg, char future);
    virtual void Cancel(btl::Package *pkg);
    virtual void Clear();
    virtual void Update(btl::Package *pkg) = 0;
    virtual s64 IsLoaded() const;
    AI();
    static u32 GetRand();
    static s64 GetRand(unsigned int a1);
    static btl::AI *Create(datUnit *pWork);
    s64 MakeCorrespondList(gfw::PointerList<gfw::SmartPointer<btl::Action> >&a0, btl::Package const*a1, gfw::SmartPointer<btl::Action> a2, unsigned char a3, unsigned char a4, unsigned int a5, char a6);
    static s64 MakeCorrespondList(gfw::PointerList<gfw::SmartPointer<btl::Action> >&a0, btl::Package const*a1, gfw::SmartPointer<btl::Action> a2, btl::AI::Command a3, unsigned int a4, char a5, char a6);
};
}
SIZE_ASSERT(btl::AI, 352);
OFFSET_ASSERT(btl::AI, m_spAction, 8);
OFFSET_ASSERT(btl::AI, m_bFuture, 40);
OFFSET_ASSERT(btl::AI, m_bReset, 41);
OFFSET_ASSERT(btl::AI, m_unk2a, 42);
OFFSET_ASSERT(btl::AI, m_State, 44);
OFFSET_ASSERT(btl::AI, m_Command, 48);
OFFSET_ASSERT(btl::AI, m_Weapon, 52);
OFFSET_ASSERT(btl::AI, m_TargetList, 56);
OFFSET_ASSERT(btl::AI, m_ID, 88);
OFFSET_ASSERT(btl::AI, m_Flags, 92);
OFFSET_ASSERT(btl::AI, m_PersonaID, 96);
OFFSET_ASSERT(btl::AI, m_unk64, 100);
OFFSET_ASSERT(btl::AI, m_pPackage, 104);
OFFSET_ASSERT(btl::AI, m_ChaserList, 112);
OFFSET_ASSERT(btl::AI, m_ChaserID, 144);
OFFSET_ASSERT(btl::AI, m_MessageID, 148);
OFFSET_ASSERT(btl::AI, m_ReinforcementID, 152);
OFFSET_ASSERT(btl::AI, m_ReinforcementCount, 168);
OFFSET_ASSERT(btl::AI, m_TalkParam, 170);
OFFSET_ASSERT(btl::AI, m_unkae, 174);
OFFSET_ASSERT(btl::AI, m_memory, 176);
OFFSET_ASSERT(btl::AI, m_WorkParam, 188);
OFFSET_ASSERT(btl::AI, m_unk13c, 316);
OFFSET_ASSERT(btl::AI, m_pScriptTaskID, 320);
OFFSET_ASSERT(btl::AI, m_pFile, 328);
OFFSET_ASSERT(btl::AI, m_pScrResource, 336);
OFFSET_ASSERT(btl::AI, m_pFileName, 344);
#endif

/// Size 0x18.
typedef struct btlAITargetArgData_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pSlot; ///< 0x10
} btlAITargetArgData;
SIZE_ASSERT(btlAITargetArgData, 24);
OFFSET_ASSERT(btlAITargetArgData, unk0, 0);
OFFSET_ASSERT(btlAITargetArgData, pSlot, 16);

/// Size 0x20.
typedef struct btlAITargetParam_tag
{
    s64 pVtbl; ///< 0x0
    btlAITargetArgData *pArgData; ///< 0x8
    s64 pCorrespondHead; ///< 0x10
    s64 pCorrespondTail; ///< 0x18
} btlAITargetParam;
SIZE_ASSERT(btlAITargetParam, 32);
OFFSET_ASSERT(btlAITargetParam, pVtbl, 0);
OFFSET_ASSERT(btlAITargetParam, pArgData, 8);
OFFSET_ASSERT(btlAITargetParam, pCorrespondHead, 16);
OFFSET_ASSERT(btlAITargetParam, pCorrespondTail, 24);

/// Size 0x10.
typedef struct btlAiAffinityNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlAiAffinityNode;
SIZE_ASSERT(btlAiAffinityNode, 16);
OFFSET_ASSERT(btlAiAffinityNode, pVtbl, 0);
OFFSET_ASSERT(btlAiAffinityNode, pNext, 8);

/// Size 0x10.
typedef struct btlAiCorrespondLink_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlAiCorrespondLink;
SIZE_ASSERT(btlAiCorrespondLink, 16);
OFFSET_ASSERT(btlAiCorrespondLink, pVtbl, 0);
OFFSET_ASSERT(btlAiCorrespondLink, pPrev, 8);

/// Size 0xB0.
typedef struct btlAiCorrespondOwner_tag
{
    u8 header[24]; ///< 0x0
    btlAiCorrespondLink *pCorrespondHead; ///< 0x18
    s64 pCorrespondTail; ///< 0x20
    u8 pTarget[8]; ///< 0x28
    s32 state; ///< 0x30
    u8 statePad[4]; ///< 0x34
    btlAiCorrespondWork *workData; ///< 0x38
    s64 pWorkA; ///< 0x40
    s64 pWorkB; ///< 0x48
    s32 workCount; ///< 0x50
    u8 workIndex[4]; ///< 0x54
    s32 pPackage; ///< 0x58
    u8 packagePad[12]; ///< 0x5C
    s64 pOwnerPackage; ///< 0x68
    u8 pCleanup[62]; ///< 0x70
    u8 pad_ae[2]; ///< 0xAE
} btlAiCorrespondOwner;
SIZE_ASSERT(btlAiCorrespondOwner, 176);
OFFSET_ASSERT(btlAiCorrespondOwner, header, 0);
OFFSET_ASSERT(btlAiCorrespondOwner, pCorrespondHead, 24);
OFFSET_ASSERT(btlAiCorrespondOwner, pCorrespondTail, 32);
OFFSET_ASSERT(btlAiCorrespondOwner, pTarget, 40);
OFFSET_ASSERT(btlAiCorrespondOwner, state, 48);
OFFSET_ASSERT(btlAiCorrespondOwner, statePad, 52);
OFFSET_ASSERT(btlAiCorrespondOwner, workData, 56);
OFFSET_ASSERT(btlAiCorrespondOwner, pWorkA, 64);
OFFSET_ASSERT(btlAiCorrespondOwner, pWorkB, 72);
OFFSET_ASSERT(btlAiCorrespondOwner, workCount, 80);
OFFSET_ASSERT(btlAiCorrespondOwner, workIndex, 84);
OFFSET_ASSERT(btlAiCorrespondOwner, pPackage, 88);
OFFSET_ASSERT(btlAiCorrespondOwner, packagePad, 92);
OFFSET_ASSERT(btlAiCorrespondOwner, pOwnerPackage, 104);
OFFSET_ASSERT(btlAiCorrespondOwner, pCleanup, 112);

/// Size 0x18.
typedef struct btlAiCorrespondWork_tag
{
    u8 pVtbl[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlAiCorrespondWork;
SIZE_ASSERT(btlAiCorrespondWork, 24);
OFFSET_ASSERT(btlAiCorrespondWork, pVtbl, 0);
OFFSET_ASSERT(btlAiCorrespondWork, pNext, 16);

/// Size 0x10.
typedef struct btlAiSkillTargetNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlAiSkillTargetNode;
SIZE_ASSERT(btlAiSkillTargetNode, 16);
OFFSET_ASSERT(btlAiSkillTargetNode, pVtbl, 0);
OFFSET_ASSERT(btlAiSkillTargetNode, pNext, 8);

/// Size 0x10.
typedef struct btlAiSkillWorkSlotData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAiSkillWorkSlotData;
SIZE_ASSERT(btlAiSkillWorkSlotData, 16);
OFFSET_ASSERT(btlAiSkillWorkSlotData, unk0, 0);
OFFSET_ASSERT(btlAiSkillWorkSlotData, unk8, 8);

/// Size 0x20.
typedef struct btlAiSkillWorkSlot_tag
{
    u8 unk0[24]; ///< 0x0
    btlAiSkillWorkSlotData *unk18; ///< 0x18
} btlAiSkillWorkSlot;
SIZE_ASSERT(btlAiSkillWorkSlot, 32);
OFFSET_ASSERT(btlAiSkillWorkSlot, unk0, 0);
OFFSET_ASSERT(btlAiSkillWorkSlot, unk18, 24);

/// Size 0x60.
typedef struct btlAiSkillWork_tag
{
    u8 header[80]; ///< 0x0
    btlAiSkillTargetNode *pTargetNode; ///< 0x50
    btlAiSkillWorkSlot *pSkillNode; ///< 0x58
} btlAiSkillWork;
SIZE_ASSERT(btlAiSkillWork, 96);
OFFSET_ASSERT(btlAiSkillWork, header, 0);
OFFSET_ASSERT(btlAiSkillWork, pTargetNode, 80);
OFFSET_ASSERT(btlAiSkillWork, pSkillNode, 88);

/// Size 0x18.
typedef struct btlAiTargetList_tag
{
    u8 pHead[16]; ///< 0x0
    s64 pTail; ///< 0x10
} btlAiTargetList;
SIZE_ASSERT(btlAiTargetList, 24);
OFFSET_ASSERT(btlAiTargetList, pHead, 0);
OFFSET_ASSERT(btlAiTargetList, pTail, 16);

/// Size 0x10.
typedef struct btlAiTargetWorkEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAiTargetWorkEntry;
SIZE_ASSERT(btlAiTargetWorkEntry, 16);
OFFSET_ASSERT(btlAiTargetWorkEntry, unk0, 0);
OFFSET_ASSERT(btlAiTargetWorkEntry, unk8, 8);

/// Size 0x70.
typedef struct btlAiTargetWork_tag
{
    u8 header[32]; ///< 0x0
    btlAiSkillWork *pSkillWork; ///< 0x20
    u8 listNode[16]; ///< 0x28
    btlAiTargetList *pTargetList; ///< 0x38
    s64 pTargetHead; ///< 0x40
    btlAiAffinityNode *pAffinityList; ///< 0x48
    s32 targetType; ///< 0x50
    u8 targetMask[4]; ///< 0x54
    s32 skillId; ///< 0x58
    u8 skillFlags[4]; ///< 0x5C
    btlAiTargetWorkEntry *pResultList; ///< 0x60
    s64 pPackage; ///< 0x68
} btlAiTargetWork;
SIZE_ASSERT(btlAiTargetWork, 112);
OFFSET_ASSERT(btlAiTargetWork, header, 0);
OFFSET_ASSERT(btlAiTargetWork, pSkillWork, 32);
OFFSET_ASSERT(btlAiTargetWork, listNode, 40);
OFFSET_ASSERT(btlAiTargetWork, pTargetList, 56);
OFFSET_ASSERT(btlAiTargetWork, pTargetHead, 64);
OFFSET_ASSERT(btlAiTargetWork, pAffinityList, 72);
OFFSET_ASSERT(btlAiTargetWork, targetType, 80);
OFFSET_ASSERT(btlAiTargetWork, targetMask, 84);
OFFSET_ASSERT(btlAiTargetWork, skillId, 88);
OFFSET_ASSERT(btlAiTargetWork, skillFlags, 92);
OFFSET_ASSERT(btlAiTargetWork, pResultList, 96);
OFFSET_ASSERT(btlAiTargetWork, pPackage, 104);

#ifdef __cplusplus
/// Size 0x30.
class btlSkillInputData_tag
{
public:
    u8 data[32]; ///< 0x8
    btlSkillInputNode *pListTail; ///< 0x28

    virtual ~btlSkillInputData_tag();
};
SIZE_ASSERT(btlSkillInputData, 48);
OFFSET_ASSERT(btlSkillInputData, data, 8);
OFFSET_ASSERT(btlSkillInputData, pListTail, 40);
#endif

/// Size 0x10.
typedef struct btlSkillInputNode_tag
{
    u8 pVtbl[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlSkillInputNode;
SIZE_ASSERT(btlSkillInputNode, 16);
OFFSET_ASSERT(btlSkillInputNode, pVtbl, 0);
OFFSET_ASSERT(btlSkillInputNode, pNext, 8);

/// Size 0x20.
typedef struct btlSkillInputWork_tag
{
    u8 header[24]; ///< 0x0
#ifdef __cplusplus
    btlSkillInputData *pData; ///< 0x18
#else
    void *pData; ///< 0x18
#endif
} btlSkillInputWork;
SIZE_ASSERT(btlSkillInputWork, 32);
OFFSET_ASSERT(btlSkillInputWork, header, 0);
OFFSET_ASSERT(btlSkillInputWork, pData, 24);

#ifdef __cplusplus
/// Size 0x38.
class btlSkillOutputData_tag
{
public:
    u8 data[32]; ///< 0x8
    btlSkillOutputExtra *pListTail; ///< 0x28
    btlSkillOutputLink *pListHead; ///< 0x30

    virtual ~btlSkillOutputData_tag();
};
SIZE_ASSERT(btlSkillOutputData, 56);
OFFSET_ASSERT(btlSkillOutputData, data, 8);
OFFSET_ASSERT(btlSkillOutputData, pListTail, 40);
OFFSET_ASSERT(btlSkillOutputData, pListHead, 48);
#endif

/// Size 0x10.
typedef struct btlSkillOutputExtra_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlSkillOutputExtra;
SIZE_ASSERT(btlSkillOutputExtra, 16);
OFFSET_ASSERT(btlSkillOutputExtra, unk0, 0);
OFFSET_ASSERT(btlSkillOutputExtra, unk8, 8);

/// Size 0x22.
typedef struct btlSkillOutputLinkPayload_tag
{
    u8 unk0[32]; ///< 0x0
    s16 unk20; ///< 0x20
} btlSkillOutputLinkPayload;
SIZE_ASSERT(btlSkillOutputLinkPayload, 34);
OFFSET_ASSERT(btlSkillOutputLinkPayload, unk0, 0);
OFFSET_ASSERT(btlSkillOutputLinkPayload, unk20, 32);

/// Size 0x10.
typedef struct btlSkillOutputLink_tag
{
    u8 unk0[8]; ///< 0x0
    btlSkillOutputLinkPayload *unk8; ///< 0x8
} btlSkillOutputLink;
SIZE_ASSERT(btlSkillOutputLink, 16);
OFFSET_ASSERT(btlSkillOutputLink, unk0, 0);
OFFSET_ASSERT(btlSkillOutputLink, unk8, 8);

/// Size 0x20.
typedef struct btlSkillOutputWork_tag
{
    u8 header[24]; ///< 0x0
#ifdef __cplusplus
    btlSkillOutputData *pData; ///< 0x18
#else
    void *pData; ///< 0x18
#endif
} btlSkillOutputWork;
SIZE_ASSERT(btlSkillOutputWork, 32);
OFFSET_ASSERT(btlSkillOutputWork, header, 0);
OFFSET_ASSERT(btlSkillOutputWork, pData, 24);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlActionCheckSkillResult(btlSkillInputWork *a0, btlSkillOutputWork *a1);
void btlAiMakeCorrespondListStart(btlAiCorrespondOwner *a0, btlAISelectAnchor *a1, u16 a2);
void btlAiSelectSkillTarget(btlAiTargetWork *a0);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
namespace btl { namespace ai { namespace Base { s64 IsSkipped(); } } }
#endif
