#pragma once

#include "types.h"
#include "forward.h"

class btlFieldBuilder
{
public:
    // layout unknown: no IDB struct
    void EnsureSlot();
    void EnsureSlotAlt();
    void SpawnFlagged();
    void ApplyPackage();
    void CreateMarkedAlt();
    void Nop();
    void AddEnemyNode();
    void AddRandNode();
    void AddUniqueNode();
    void AddModeNode();
    void Idle();
    void Pause();
    void Resume();
    void Cancel();
    void Finish();
    void Skip();
    void Commit();
    void Clear();
    void AddPairNode();
    void AddDuoNode();
    void AddOnceNode();
    void AddTripleNode();
    void NewNode();
    void SelectFormation();
    void AddCoinNode();
    void RunActions();
    void AddChoiceNode();
    void AddPickNode();
    void AddStepNode();
    void ResetAddNode();
    void Hold();
    void Wait();
    void Flush();
    void ResetAddTripleNode();
    void ResetAddNodeSet();
    void ResetAddNodeKind();
    void PushSupportMsg();
    void PushSupportMsgAlt();
    void AddFlagNode();
    void ResetAddNodeRand();
};
