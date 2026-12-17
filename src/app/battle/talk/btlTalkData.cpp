#include "include_asm.h"
#include "app/battle/talk/btlTalkData.h"

INCLUDE_ASM(_ZN3btl10TalkLoaderC1EPNS_7PackageE); // void btl::TalkLoader::TalkLoader(btl::TalkLoader *this, btl::Package *pkg)
INCLUDE_ASM(_ZN3btl10TalkLoaderD1Ev); // void btl::TalkLoader::~TalkLoader(btlTalkLoaderState_tag *)
INCLUDE_ASM(btlTalkDataEntriesRelease); // __int64 btlTalkDataEntriesRelease(btlTalkDataTable_tag *table)
INCLUDE_ASM(_ZN3btl10TalkLoaderD0Ev); // __int64 btl::TalkLoader::~TalkLoader(__int64 a1)
INCLUDE_ASM(_ZN3btl10TalkLoader4LoadEv); // void btl::TalkLoader::Load(btl::TalkLoader *this)
INCLUDE_ASM(_ZN3btl10TalkLoader9LoadEnemyEv); // void btl::TalkLoader::LoadEnemy(btl::TalkLoader *this)
INCLUDE_ASM(_ZN3btl10TalkLoader8IsLoadedEv); // char btl::TalkLoader::IsLoaded(btl::TalkLoader *this)
INCLUDE_ASM(_ZN3btl10TalkLoader16IsCutSceneLoadedEv); // char btl::TalkLoader::IsCutSceneLoaded(btl::TalkLoader *this)
INCLUDE_ASM(_ZN3btl10TalkLoader11GetCutSceneEj); // void btl::TalkLoader::GetCutScene(void *this, btl::TalkLoader *a2, unsigned int a3)
INCLUDE_ASM(btlTalkDataPushTextSource); // __int64 btlTalkDataPushTextSource(__int64 result, struct btlTalkDataSourceList *pList, unsigned int index)
INCLUDE_ASM(_ZN3btl10TalkLoader11SetCutSceneEv); // void btl::TalkLoader::SetCutScene(btl::TalkLoader *this)
