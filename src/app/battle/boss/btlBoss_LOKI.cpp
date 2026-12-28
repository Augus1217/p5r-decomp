#include "include_asm.h"
#include "app/battle/boss/btlBoss_LOKI.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/battle/gfw/src/core/gfwEffect.h"
#include "app/battle/boss/btlBoss.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN3btl4boss4LOKI4LoadEPNS_7PackageE);
#ifdef NON_MATCHING
// 17/42 words differ
bool btl::boss::LOKI::IsReady()
{
    if (m_pTexture && !(gfdTextureCheckPrepared((gfdTexture *)m_pTexture) & 1)) {
        return false;
    }
    if (m_pEffect && !gfwEffectIsReady((gfw::Effect *)m_pEffect)) {
        return false;
    }
    if (m_pEffectLoopB && !gfwEffectIsReady((gfw::Effect *)m_pEffectLoopB)) {
        return false;
    }
    if (m_pEffectObj && !gfwEffectIsReady((gfw::Effect *)m_pEffectObj)) {
        return false;
    }
    if (m_pEffectSlot && !gfwEffectIsReady((gfw::Effect *)m_pEffectSlot)) {
        return false;
    }
    if (m_pEffectHead && !gfwEffectIsReady((gfw::Effect *)m_pEffectHead)) {
        return false;
    }
    if (m_pEffectTail && !gfwEffectIsReady((gfw::Effect *)m_pEffectTail)) {
        return false;
    }
    return btlBossIsActive();
}

#else
#ifdef NON_MATCHING
// 18/59 words differ
bool btl::boss::LOKI::IsReady()
{
    if (m_pTexture && !(gfdTextureCheckPrepared((gfdTexture *)m_pTexture) & 1)) {
        return false;
    }
    if (m_pEffect && !gfwEffectIsReady((gfw::Effect *)m_pEffect)) {
        return false;
    }
    if (m_pEffectLoopB && !gfwEffectIsReady((gfw::Effect *)m_pEffectLoopB)) {
        return false;
    }
    if (m_pEffectObj && !gfwEffectIsReady((gfw::Effect *)m_pEffectObj)) {
        return false;
    }
    if (m_pEffectSlot && !gfwEffectIsReady((gfw::Effect *)m_pEffectSlot)) {
        return false;
    }
    if (m_pEffectHead && !gfwEffectIsReady((gfw::Effect *)m_pEffectHead)) {
        return false;
    }
    if (m_pEffectTail && !gfwEffectIsReady((gfw::Effect *)m_pEffectTail)) {
        return false;
    }
    return btlBossIsActive();
}

#else
#ifdef NON_MATCHING
// 18/59 words differ
bool btl::boss::LOKI::IsReady()
{
    if (m_pTexture != 0 && !gfdTextureCheckPrepared((gfdTexture *)m_pTexture))
    {
        return false;
    }
    if (m_pEffect != 0 && !gfwEffectIsReady((gfw::Effect *)m_pEffect))
    {
        return false;
    }
    if (m_pEffectLoopB != 0 && !gfwEffectIsReady((gfw::Effect *)m_pEffectLoopB))
    {
        return false;
    }
    if (m_pEffectObj != 0 && !gfwEffectIsReady((gfw::Effect *)m_pEffectObj))
    {
        return false;
    }
    if (m_pEffectSlot != 0 && !gfwEffectIsReady((gfw::Effect *)m_pEffectSlot))
    {
        return false;
    }
    if (m_pEffectHead != 0 && !gfwEffectIsReady((gfw::Effect *)m_pEffectHead))
    {
        return false;
    }
    if (m_pEffectTail != 0 && !gfwEffectIsReady((gfw::Effect *)m_pEffectTail))
    {
        return false;
    }
    return btlBossIsActive();
}

#else
#ifdef NON_MATCHING
// 15/40 words differ
bool btl::boss::LOKI::IsReady()
{
    if (m_pTexture != 0 && !gfdTextureCheckPrepared(reinterpret_cast<gfdTexture *>(m_pTexture))) {
        return false;
    }
    if (m_pEffect != 0 && !gfwEffectIsReady(reinterpret_cast<gfw::Effect *>(m_pEffect))) {
        return false;
    }
    if (m_pEffectLoopB != 0 && !gfwEffectIsReady(reinterpret_cast<gfw::Effect *>(m_pEffectLoopB))) {
        return false;
    }
    if (m_pEffectObj != 0 && !gfwEffectIsReady(reinterpret_cast<gfw::Effect *>(m_pEffectObj))) {
        return false;
    }
    if (m_pEffectSlot != 0 && !gfwEffectIsReady(reinterpret_cast<gfw::Effect *>(m_pEffectSlot))) {
        return false;
    }
    if (m_pEffectHead != 0 && !gfwEffectIsReady(reinterpret_cast<gfw::Effect *>(m_pEffectHead))) {
        return false;
    }
    if (m_pEffectTail != 0 && !gfwEffectIsReady(reinterpret_cast<gfw::Effect *>(m_pEffectTail))) {
        return false;
    }
    return btlBossIsActive();
}

#else
#ifdef NON_MATCHING
// 15/40 words differ
bool btl::boss::LOKI::IsReady()
{
    if (m_pTexture && !gfdTextureCheckPrepared((gfdTexture *)m_pTexture)) {
        return false;
    }
    if (m_pEffect && !gfwEffectIsReady((gfw::Effect *)m_pEffect)) {
        return false;
    }
    if (m_pEffectLoopB && !gfwEffectIsReady((gfw::Effect *)m_pEffectLoopB)) {
        return false;
    }
    if (m_pEffectObj && !gfwEffectIsReady((gfw::Effect *)m_pEffectObj)) {
        return false;
    }
    if (m_pEffectSlot && !gfwEffectIsReady((gfw::Effect *)m_pEffectSlot)) {
        return false;
    }
    if (m_pEffectHead && !gfwEffectIsReady((gfw::Effect *)m_pEffectHead)) {
        return false;
    }
    if (m_pEffectTail && !gfwEffectIsReady((gfw::Effect *)m_pEffectTail)) {
        return false;
    }
    return btlBossIsActive();
}

#else
#ifdef NON_MATCHING
// 15/40 words differ
bool btl::boss::LOKI::IsReady()
{
    if (m_pTexture && !(gfdTextureCheckPrepared((gfdTexture *)m_pTexture) & 1)) {
        return false;
    }
    if (m_pEffect && !gfwEffectIsReady((gfw::Effect *)m_pEffect)) {
        return false;
    }
    if (m_pEffectLoopB && !gfwEffectIsReady((gfw::Effect *)m_pEffectLoopB)) {
        return false;
    }
    if (m_pEffectObj && !gfwEffectIsReady((gfw::Effect *)m_pEffectObj)) {
        return false;
    }
    if (m_pEffectSlot && !gfwEffectIsReady((gfw::Effect *)m_pEffectSlot)) {
        return false;
    }
    if (m_pEffectHead && !gfwEffectIsReady((gfw::Effect *)m_pEffectHead)) {
        return false;
    }
    if (m_pEffectTail && !gfwEffectIsReady((gfw::Effect *)m_pEffectTail)) {
        return false;
    }
    return btlBossIsActive();
}
#else
INCLUDE_ASM(_ZN3btl4boss4LOKI7IsReadyEv);
#endif

#endif

#endif

#endif

#endif

#endif

void btl::boss::LOKI::Initialize(btl::Package *pkg)
{
    btl::Boss::Initialize(pkg);
    datSetFlag(805306520, 0);
    datSetFlag(805306521, 0);
    m_isActive = 1;
    m_isLooping = 1;
    m_Timer = 0.0f;
    m_Speed = 0.0f;
}

void btl::boss::LOKI::CreateFormationFilename(btl::Package *pkg)
{
    if (m_pTexture) {
        gfdTextureReleaseInside((gfdName *)m_pTexture);
        m_pTexture = 0;
    }
    btl::Boss::CreateFormationFilename(pkg);
}

INCLUDE_ASM(_ZN3btl4boss4LOKI9SortOrderEPNS_7PackageEP19btlBossUnitList_tag);
#ifdef NON_MATCHING
// 13/29 words differ
btlBossBANKActionList::~btlBossBANKActionList()
{
    btlBossUnitNode *pNode = m_pHead;
    if (pNode) {
        btlBossUnitNode *pNext = pNode->pNext;
        btlBossBANKActionList::DeleteNode(pNode);
        while (pNext) {
            btlBossUnitNode *pFollow = pNext->pNext;
            DeleteNode(pNext);
            pNext = pFollow;
        }
    }
    m_Count = 0;
    m_pTail = nullptr;
    m_pHead = nullptr;
}

#else
#ifdef NON_MATCHING
// 13/29 words differ
btlBossBANKActionList::~btlBossBANKActionList()
{
    btlBossBANKActionList *pList = this;
    btlBossUnitNode *pNode = m_pHead;
    if (pNode) {
        btlBossUnitNode *pNext = pNode->pNext;
        btlBossBANKActionList::DeleteNode(pNode);
        while (pNext) {
            btlBossUnitNode *pFollow = pNext->pNext;
            pList->DeleteNode(pNext);
            pNext = pFollow;
        }
    }
    m_Count = 0;
    m_pTail = nullptr;
    m_pHead = nullptr;
}
#else
INCLUDE_ASM(_ZN21btlBossBANKActionListD1Ev);
#endif

#endif

void btl::boss::LOKI::PhaseBeginning()
{
    if (m_pTexture) {
        gfdTextureReleaseInside((gfdName *)m_pTexture);
        m_pTexture = 0;
    }
}

INCLUDE_ASM(_ZN3btl4boss4LOKI13ActionPrepareElP21btlBossActionData_tag);
INCLUDE_ASM(_ZN3btl4boss4LOKI13ActionAIStartEPNS_7PackageEP21btlBossActionData_tag);
INCLUDE_ASM(_ZN3btl4boss4LOKI13ActionEndTurnEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss4LOKI16TryActionEndTurnEv);
INCLUDE_ASM(_ZN3btl4boss4LOKI31IsChangeSkillExtensionAnimationEv);
INCLUDE_ASM(_ZN3btl4boss4LOKI10IsMainUnitEP24btlBossMainUnitQuery_tag);
INCLUDE_ASM(_ZN3btl4boss4LOKI19ConsumeMainUnitFlagEP28btlBossMainUnitFlagQuery_tag);
INCLUDE_ASM(_ZN3btl4boss4LOKI16GetUnitReplaceIdElP25btlBossReplaceIdQuery_tag);
INCLUDE_ASM(_ZN3btl4boss4LOKI16GetFormationDataEPvlst);
INCLUDE_ASM(_ZN3btl4boss4LOKI22PlayInfoSupportCommandEPNS_7PackageEP27btlBossInfoSupportQuery_tag);
INCLUDE_ASM(_ZN3btl4boss4LOKI17GetLoopEffectListEP21btlBossActionData_tagPm);
INCLUDE_ASM(_ZN3btl4boss4LOKI18GetLoopEffectListBEP21btlBossActionData_tagPm);
