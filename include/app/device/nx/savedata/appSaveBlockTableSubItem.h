#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appDeviceSlotWideApp
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_Count; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(void *a0, u64 a1);
    virtual s64 GetValue();
    virtual u64 GetRecordSize();
    virtual bool HasEntry();
    virtual bool HasSecondEntry();
    virtual s64 SwapEndian();
};
SIZE_ASSERT(appDeviceSlotWideApp, 24);
OFFSET_ASSERT(appDeviceSlotWideApp, m_pBuffer, 8);
OFFSET_ASSERT(appDeviceSlotWideApp, m_Count, 16);
OFFSET_ASSERT(appDeviceSlotWideApp, m_unk14, 20);

/// Size 0xF38.
class appSaveBlockTableSub
{
public:
    s32 m_unk8; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s64 field_10[194]; ///< 0x10
    s64 m_pListHead; ///< 0x620
    s64 m_Count; ///< 0x628
    s32 m_unk630; ///< 0x630
    u8 m_unk634[4]; ///< 0x634
    void *m_pFnRelease; ///< 0x638
    u8 m_unk640[16]; ///< 0x640
    s64 m_pFnFree; ///< 0x650
    u8 m_unk658[16]; ///< 0x658
    s64 m_pFnInit; ///< 0x668
    u8 m_unk670[16]; ///< 0x670
    s64 m_pFnUpdate; ///< 0x680
    u8 m_unk688[16]; ///< 0x688
    s64 m_pFnDraw; ///< 0x698
    u8 m_unk6a0[16]; ///< 0x6A0
    s64 m_pFnSave; ///< 0x6B0
    u8 m_unk6b8[16]; ///< 0x6B8
    s64 m_pFnLoad; ///< 0x6C8
    u8 m_unk6d0[16]; ///< 0x6D0
    s64 m_pFnReset; ///< 0x6E0
    u8 m_unk6e8[16]; ///< 0x6E8
    s64 m_pFnClear; ///< 0x6F8
    u8 m_unk700[16]; ///< 0x700
    s64 m_pFnSetup; ///< 0x710
    u8 m_unk718[24]; ///< 0x718
    s64 m_Pending; ///< 0x730
    u8 m_unk738[16]; ///< 0x738
    s64 m_Dirty; ///< 0x748
    u8 m_unk750[16]; ///< 0x750
    s64 m_Ready; ///< 0x760
    u8 m_unk768[16]; ///< 0x768
    s64 m_Busy; ///< 0x778
    u8 m_unk780[16]; ///< 0x780
    s64 m_Locked; ///< 0x790
    u8 m_unk798[16]; ///< 0x798
    s64 m_Active; ///< 0x7A8
    u8 m_unk7b0[16]; ///< 0x7B0
    s64 m_Visible; ///< 0x7C0
    u8 m_unk7c8[16]; ///< 0x7C8
    s64 m_Enabled; ///< 0x7D8
    u8 m_unk7e0[16]; ///< 0x7E0
    s64 m_Opened; ///< 0x7F0
    u8 m_unk7f8[16]; ///< 0x7F8
    s64 m_Closed; ///< 0x808
    u8 m_unk810[16]; ///< 0x810
    s64 m_Failed; ///< 0x820
    u8 m_unk828[16]; ///< 0x828
    s64 m_Done; ///< 0x838
    u8 m_unk840[16]; ///< 0x840
    s64 m_Stopped; ///< 0x850
    u8 m_unk858[16]; ///< 0x858
    s64 m_Paused; ///< 0x868
    u8 m_unk870[16]; ///< 0x870
    s64 m_Looped; ///< 0x880
    u8 m_unk888[16]; ///< 0x888
    s64 m_Hidden; ///< 0x898
    u8 m_unk8a0[16]; ///< 0x8A0
    s64 m_Queued; ///< 0x8B0
    u8 m_unk8b8[16]; ///< 0x8B8
    s64 m_Cancelled; ///< 0x8C8
    u8 m_unk8d0[16]; ///< 0x8D0
    s64 m_Flushed; ///< 0x8E0
    u8 m_unk8e8[16]; ///< 0x8E8
    s64 m_Synced; ///< 0x8F8
    u8 m_unk900[16]; ///< 0x900
    s64 m_Saved; ///< 0x910
    u8 m_unk918[16]; ///< 0x918
    s64 m_Loaded; ///< 0x928
    u8 m_unk930[16]; ///< 0x930
    s64 m_Verified; ///< 0x940
    u8 m_unk948[16]; ///< 0x948
    s64 m_Changed; ///< 0x958
    u8 m_unk960[16]; ///< 0x960
    s64 m_Pinned; ///< 0x970
    u8 m_unk978[16]; ///< 0x978
    s64 m_Captured; ///< 0x988
    u8 m_unk990[16]; ///< 0x990
    s64 m_Released; ///< 0x9A0
    u8 m_unk9a8[16]; ///< 0x9A8
    s64 m_Mounted; ///< 0x9B8
    u8 m_unk9c0[16]; ///< 0x9C0
    s64 m_Attached; ///< 0x9D0
    u8 m_unk9d8[16]; ///< 0x9D8
    s64 m_Shown; ///< 0x9E8
    u8 m_unk9f0[16]; ///< 0x9F0
    s64 m_Scrolled; ///< 0xA00
    u8 m_unka08[16]; ///< 0xA08
    s64 m_Selected; ///< 0xA18
    u8 m_unka20[16]; ///< 0xA20
    s64 m_Focused; ///< 0xA30
    u8 m_unka38[16]; ///< 0xA38
    s64 m_Confirmed; ///< 0xA48
    u8 m_unka50[16]; ///< 0xA50
    s64 m_Rejected; ///< 0xA60
    u8 m_unka68[16]; ///< 0xA68
    s64 m_Retried; ///< 0xA78
    u8 m_unka80[16]; ///< 0xA80
    s64 m_Timed; ///< 0xA90
    u8 m_unka98[8]; ///< 0xA98
    void *m_pFnFinish; ///< 0xAA0
    u8 m_unkaa8[16]; ///< 0xAA8
    s64 m_pFnPause; ///< 0xAB8
    u8 m_unkac0[16]; ///< 0xAC0
    s64 m_pFnResume; ///< 0xAD0
    u8 m_unkad8[16]; ///< 0xAD8
    s64 m_pFnStop; ///< 0xAE8
    u8 m_unkaf0[16]; ///< 0xAF0
    s64 m_pFnStart; ///< 0xB00
    u8 m_unkb08[16]; ///< 0xB08
    s64 m_pFnTick; ///< 0xB18
    u8 m_unkb20[16]; ///< 0xB20
    s64 m_pFnEvent; ///< 0xB30
    u8 m_unkb38[16]; ///< 0xB38
    s64 m_pFnInput; ///< 0xB48
    u8 m_unkb50[16]; ///< 0xB50
    s64 m_pFnRender; ///< 0xB60
    u8 m_unkb68[16]; ///< 0xB68
    s64 m_pFnQuery; ///< 0xB78
    u8 m_unkb80[24]; ///< 0xB80
    s64 m_Priority; ///< 0xB98
    u8 m_unkba0[16]; ///< 0xBA0
    s64 m_Slot; ///< 0xBB0
    u8 m_unkbb8[16]; ///< 0xBB8
    s64 m_Mode; ///< 0xBC8
    u8 m_unkbd0[16]; ///< 0xBD0
    s64 m_Phase; ///< 0xBE0
    u8 m_unkbe8[16]; ///< 0xBE8
    s64 m_Stage; ///< 0xBF8
    u8 m_unkc00[16]; ///< 0xC00
    s64 m_Step; ///< 0xC10
    u8 m_unkc18[16]; ///< 0xC18
    s64 m_Timer; ///< 0xC28
    u8 m_unkc30[16]; ///< 0xC30
    s64 m_Elapsed; ///< 0xC40
    u8 m_unkc48[16]; ///< 0xC48
    s64 m_Delay; ///< 0xC58
    u8 m_unkc60[16]; ///< 0xC60
    s64 m_Lifetime; ///< 0xC70
    u8 m_unkc78[16]; ///< 0xC78
    s64 m_Cookie; ///< 0xC88
    u8 m_unkc90[16]; ///< 0xC90
    s64 m_Key; ///< 0xCA0
    u8 m_unkca8[16]; ///< 0xCA8
    s64 m_Tag; ///< 0xCB8
    u8 m_unkcc0[16]; ///< 0xCC0
    s64 m_Owner; ///< 0xCD0
    u8 m_unkcd8[16]; ///< 0xCD8
    s64 m_Handle; ///< 0xCE8
    u8 m_unkcf0[16]; ///< 0xCF0
    s64 m_Result; ///< 0xD00
    u8 m_unkd08[16]; ///< 0xD08
    s64 m_Status; ///< 0xD18
    u8 m_unkd20[16]; ///< 0xD20
    s64 m_Error; ///< 0xD30
    u8 m_unkd38[16]; ///< 0xD38
    s64 m_Total; ///< 0xD48
    u8 m_unkd50[16]; ///< 0xD50
    s64 m_Limit; ///< 0xD60
    u8 m_unkd68[16]; ///< 0xD68
    s64 m_Offset; ///< 0xD78
    u8 m_unkd80[16]; ///< 0xD80
    s64 m_Length; ///< 0xD90
    u8 m_unkd98[16]; ///< 0xD98
    s64 m_Capacity; ///< 0xDA8
    u8 m_unkdb0[16]; ///< 0xDB0
    s64 m_Used; ///< 0xDC0
    u8 m_unkdc8[16]; ///< 0xDC8
    s64 m_Flags; ///< 0xDD8
    u8 m_unkde0[16]; ///< 0xDE0
    s64 m_Mask; ///< 0xDF0
    u8 m_unkdf8[16]; ///< 0xDF8
    s64 m_Hash; ///< 0xE08
    u8 m_unke10[16]; ///< 0xE10
    s64 m_Seed; ///< 0xE20
    u8 m_unke28[16]; ///< 0xE28
    s64 m_Rng; ///< 0xE38
    u8 m_unke40[16]; ///< 0xE40
    s64 m_Score; ///< 0xE50
    u8 m_unke58[16]; ///< 0xE58
    s64 m_Rank; ///< 0xE68
    u8 m_unke70[16]; ///< 0xE70
    s64 m_Level; ///< 0xE80
    u8 m_unke88[16]; ///< 0xE88
    s64 m_Grade; ///< 0xE98
    u8 m_unkea0[16]; ///< 0xEA0
    s64 m_Mark; ///< 0xEB0
    u8 m_unkeb8[16]; ///< 0xEB8
    s64 m_Route; ///< 0xEC8
    u8 m_unked0[16]; ///< 0xED0
    s64 m_Choice; ///< 0xEE0
    u8 m_unkee8[16]; ///< 0xEE8
    s64 m_Sort; ///< 0xEF8
    u8 m_unkf00[8]; ///< 0xF00
    s64 m_unkf08; ///< 0xF08
    s64 m_Group; ///< 0xF10
    s32 m_unkf18; ///< 0xF18
    u8 m_unkf1c[4]; ///< 0xF1C
    s64 m_unkf20; ///< 0xF20
    s64 m_Extra; ///< 0xF28
    s32 m_unkf30; ///< 0xF30
    u8 m_unkf34[4]; ///< 0xF34

    virtual s64 NullFunc();
    virtual s64 dtor_del();
    virtual s64 Reset();
    virtual s64 GetCount();
    virtual s64 GetEntry(s64 a0);
    virtual s64 FindEntry(s64 a0);
    appSaveBlockTableSub();
    ~appSaveBlockTableSub();
};
SIZE_ASSERT(appSaveBlockTableSub, 3896);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk8, 8);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkc, 12);
OFFSET_ASSERT(appSaveBlockTableSub, field_10, 16);
OFFSET_ASSERT(appSaveBlockTableSub, m_pListHead, 1568);
OFFSET_ASSERT(appSaveBlockTableSub, m_Count, 1576);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk630, 1584);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk634, 1588);
OFFSET_ASSERT(appSaveBlockTableSub, m_pFnRelease, 1592);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk640, 1600);
OFFSET_ASSERT(appSaveBlockTableSub, m_pFnFree, 1616);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk658, 1624);
OFFSET_ASSERT(appSaveBlockTableSub, m_pFnInit, 1640);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk670, 1648);
OFFSET_ASSERT(appSaveBlockTableSub, m_pFnUpdate, 1664);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk688, 1672);
OFFSET_ASSERT(appSaveBlockTableSub, m_pFnDraw, 1688);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk6a0, 1696);
OFFSET_ASSERT(appSaveBlockTableSub, m_pFnSave, 1712);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk6b8, 1720);
OFFSET_ASSERT(appSaveBlockTableSub, m_pFnLoad, 1736);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk6d0, 1744);
OFFSET_ASSERT(appSaveBlockTableSub, m_pFnReset, 1760);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk6e8, 1768);
OFFSET_ASSERT(appSaveBlockTableSub, m_pFnClear, 1784);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk700, 1792);
OFFSET_ASSERT(appSaveBlockTableSub, m_pFnSetup, 1808);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk718, 1816);
OFFSET_ASSERT(appSaveBlockTableSub, m_Pending, 1840);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk738, 1848);
OFFSET_ASSERT(appSaveBlockTableSub, m_Dirty, 1864);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk750, 1872);
OFFSET_ASSERT(appSaveBlockTableSub, m_Ready, 1888);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk768, 1896);
OFFSET_ASSERT(appSaveBlockTableSub, m_Busy, 1912);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk780, 1920);
OFFSET_ASSERT(appSaveBlockTableSub, m_Locked, 1936);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk798, 1944);
OFFSET_ASSERT(appSaveBlockTableSub, m_Active, 1960);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk7b0, 1968);
OFFSET_ASSERT(appSaveBlockTableSub, m_Visible, 1984);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk7c8, 1992);
OFFSET_ASSERT(appSaveBlockTableSub, m_Enabled, 2008);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk7e0, 2016);
OFFSET_ASSERT(appSaveBlockTableSub, m_Opened, 2032);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk7f8, 2040);
OFFSET_ASSERT(appSaveBlockTableSub, m_Closed, 2056);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk810, 2064);
OFFSET_ASSERT(appSaveBlockTableSub, m_Failed, 2080);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk828, 2088);
OFFSET_ASSERT(appSaveBlockTableSub, m_Done, 2104);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk840, 2112);
OFFSET_ASSERT(appSaveBlockTableSub, m_Stopped, 2128);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk858, 2136);
OFFSET_ASSERT(appSaveBlockTableSub, m_Paused, 2152);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk870, 2160);
OFFSET_ASSERT(appSaveBlockTableSub, m_Looped, 2176);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk888, 2184);
OFFSET_ASSERT(appSaveBlockTableSub, m_Hidden, 2200);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk8a0, 2208);
OFFSET_ASSERT(appSaveBlockTableSub, m_Queued, 2224);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk8b8, 2232);
OFFSET_ASSERT(appSaveBlockTableSub, m_Cancelled, 2248);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk8d0, 2256);
OFFSET_ASSERT(appSaveBlockTableSub, m_Flushed, 2272);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk8e8, 2280);
OFFSET_ASSERT(appSaveBlockTableSub, m_Synced, 2296);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk900, 2304);
OFFSET_ASSERT(appSaveBlockTableSub, m_Saved, 2320);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk918, 2328);
OFFSET_ASSERT(appSaveBlockTableSub, m_Loaded, 2344);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk930, 2352);
OFFSET_ASSERT(appSaveBlockTableSub, m_Verified, 2368);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk948, 2376);
OFFSET_ASSERT(appSaveBlockTableSub, m_Changed, 2392);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk960, 2400);
OFFSET_ASSERT(appSaveBlockTableSub, m_Pinned, 2416);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk978, 2424);
OFFSET_ASSERT(appSaveBlockTableSub, m_Captured, 2440);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk990, 2448);
OFFSET_ASSERT(appSaveBlockTableSub, m_Released, 2464);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk9a8, 2472);
OFFSET_ASSERT(appSaveBlockTableSub, m_Mounted, 2488);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk9c0, 2496);
OFFSET_ASSERT(appSaveBlockTableSub, m_Attached, 2512);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk9d8, 2520);
OFFSET_ASSERT(appSaveBlockTableSub, m_Shown, 2536);
OFFSET_ASSERT(appSaveBlockTableSub, m_unk9f0, 2544);
OFFSET_ASSERT(appSaveBlockTableSub, m_Scrolled, 2560);
OFFSET_ASSERT(appSaveBlockTableSub, m_unka08, 2568);
OFFSET_ASSERT(appSaveBlockTableSub, m_Selected, 2584);
OFFSET_ASSERT(appSaveBlockTableSub, m_unka20, 2592);
OFFSET_ASSERT(appSaveBlockTableSub, m_Focused, 2608);
OFFSET_ASSERT(appSaveBlockTableSub, m_unka38, 2616);
OFFSET_ASSERT(appSaveBlockTableSub, m_Confirmed, 2632);
OFFSET_ASSERT(appSaveBlockTableSub, m_unka50, 2640);
OFFSET_ASSERT(appSaveBlockTableSub, m_Rejected, 2656);
OFFSET_ASSERT(appSaveBlockTableSub, m_unka68, 2664);
OFFSET_ASSERT(appSaveBlockTableSub, m_Retried, 2680);
OFFSET_ASSERT(appSaveBlockTableSub, m_unka80, 2688);
OFFSET_ASSERT(appSaveBlockTableSub, m_Timed, 2704);
OFFSET_ASSERT(appSaveBlockTableSub, m_unka98, 2712);
OFFSET_ASSERT(appSaveBlockTableSub, m_pFnFinish, 2720);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkaa8, 2728);
OFFSET_ASSERT(appSaveBlockTableSub, m_pFnPause, 2744);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkac0, 2752);
OFFSET_ASSERT(appSaveBlockTableSub, m_pFnResume, 2768);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkad8, 2776);
OFFSET_ASSERT(appSaveBlockTableSub, m_pFnStop, 2792);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkaf0, 2800);
OFFSET_ASSERT(appSaveBlockTableSub, m_pFnStart, 2816);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkb08, 2824);
OFFSET_ASSERT(appSaveBlockTableSub, m_pFnTick, 2840);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkb20, 2848);
OFFSET_ASSERT(appSaveBlockTableSub, m_pFnEvent, 2864);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkb38, 2872);
OFFSET_ASSERT(appSaveBlockTableSub, m_pFnInput, 2888);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkb50, 2896);
OFFSET_ASSERT(appSaveBlockTableSub, m_pFnRender, 2912);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkb68, 2920);
OFFSET_ASSERT(appSaveBlockTableSub, m_pFnQuery, 2936);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkb80, 2944);
OFFSET_ASSERT(appSaveBlockTableSub, m_Priority, 2968);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkba0, 2976);
OFFSET_ASSERT(appSaveBlockTableSub, m_Slot, 2992);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkbb8, 3000);
OFFSET_ASSERT(appSaveBlockTableSub, m_Mode, 3016);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkbd0, 3024);
OFFSET_ASSERT(appSaveBlockTableSub, m_Phase, 3040);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkbe8, 3048);
OFFSET_ASSERT(appSaveBlockTableSub, m_Stage, 3064);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkc00, 3072);
OFFSET_ASSERT(appSaveBlockTableSub, m_Step, 3088);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkc18, 3096);
OFFSET_ASSERT(appSaveBlockTableSub, m_Timer, 3112);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkc30, 3120);
OFFSET_ASSERT(appSaveBlockTableSub, m_Elapsed, 3136);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkc48, 3144);
OFFSET_ASSERT(appSaveBlockTableSub, m_Delay, 3160);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkc60, 3168);
OFFSET_ASSERT(appSaveBlockTableSub, m_Lifetime, 3184);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkc78, 3192);
OFFSET_ASSERT(appSaveBlockTableSub, m_Cookie, 3208);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkc90, 3216);
OFFSET_ASSERT(appSaveBlockTableSub, m_Key, 3232);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkca8, 3240);
OFFSET_ASSERT(appSaveBlockTableSub, m_Tag, 3256);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkcc0, 3264);
OFFSET_ASSERT(appSaveBlockTableSub, m_Owner, 3280);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkcd8, 3288);
OFFSET_ASSERT(appSaveBlockTableSub, m_Handle, 3304);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkcf0, 3312);
OFFSET_ASSERT(appSaveBlockTableSub, m_Result, 3328);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkd08, 3336);
OFFSET_ASSERT(appSaveBlockTableSub, m_Status, 3352);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkd20, 3360);
OFFSET_ASSERT(appSaveBlockTableSub, m_Error, 3376);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkd38, 3384);
OFFSET_ASSERT(appSaveBlockTableSub, m_Total, 3400);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkd50, 3408);
OFFSET_ASSERT(appSaveBlockTableSub, m_Limit, 3424);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkd68, 3432);
OFFSET_ASSERT(appSaveBlockTableSub, m_Offset, 3448);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkd80, 3456);
OFFSET_ASSERT(appSaveBlockTableSub, m_Length, 3472);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkd98, 3480);
OFFSET_ASSERT(appSaveBlockTableSub, m_Capacity, 3496);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkdb0, 3504);
OFFSET_ASSERT(appSaveBlockTableSub, m_Used, 3520);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkdc8, 3528);
OFFSET_ASSERT(appSaveBlockTableSub, m_Flags, 3544);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkde0, 3552);
OFFSET_ASSERT(appSaveBlockTableSub, m_Mask, 3568);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkdf8, 3576);
OFFSET_ASSERT(appSaveBlockTableSub, m_Hash, 3592);
OFFSET_ASSERT(appSaveBlockTableSub, m_unke10, 3600);
OFFSET_ASSERT(appSaveBlockTableSub, m_Seed, 3616);
OFFSET_ASSERT(appSaveBlockTableSub, m_unke28, 3624);
OFFSET_ASSERT(appSaveBlockTableSub, m_Rng, 3640);
OFFSET_ASSERT(appSaveBlockTableSub, m_unke40, 3648);
OFFSET_ASSERT(appSaveBlockTableSub, m_Score, 3664);
OFFSET_ASSERT(appSaveBlockTableSub, m_unke58, 3672);
OFFSET_ASSERT(appSaveBlockTableSub, m_Rank, 3688);
OFFSET_ASSERT(appSaveBlockTableSub, m_unke70, 3696);
OFFSET_ASSERT(appSaveBlockTableSub, m_Level, 3712);
OFFSET_ASSERT(appSaveBlockTableSub, m_unke88, 3720);
OFFSET_ASSERT(appSaveBlockTableSub, m_Grade, 3736);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkea0, 3744);
OFFSET_ASSERT(appSaveBlockTableSub, m_Mark, 3760);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkeb8, 3768);
OFFSET_ASSERT(appSaveBlockTableSub, m_Route, 3784);
OFFSET_ASSERT(appSaveBlockTableSub, m_unked0, 3792);
OFFSET_ASSERT(appSaveBlockTableSub, m_Choice, 3808);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkee8, 3816);
OFFSET_ASSERT(appSaveBlockTableSub, m_Sort, 3832);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkf00, 3840);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkf08, 3848);
OFFSET_ASSERT(appSaveBlockTableSub, m_Group, 3856);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkf18, 3864);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkf1c, 3868);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkf20, 3872);
OFFSET_ASSERT(appSaveBlockTableSub, m_Extra, 3880);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkf30, 3888);
OFFSET_ASSERT(appSaveBlockTableSub, m_unkf34, 3892);

/// Size 0x468.
class appSaveBlockTableSubItem
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_SlotId; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s64 m_unk18; ///< 0x18
    s64 m_unk20; ///< 0x20
    s32 m_unk28; ///< 0x28
    u8 m_unk2c[4]; ///< 0x2C
    s64 m_unk30; ///< 0x30
    s64 m_unk38; ///< 0x38
    s32 m_unk40; ///< 0x40
    u8 m_unk44[4]; ///< 0x44
    s64 m_unk48; ///< 0x48
    s64 m_unk50; ///< 0x50
    s32 m_unk58; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C
    s64 m_unk60; ///< 0x60
    s64 m_unk68; ///< 0x68
    s32 m_unk70; ///< 0x70
    u8 m_unk74[4]; ///< 0x74
    s64 m_unk78; ///< 0x78
    s64 m_unk80; ///< 0x80
    s32 m_unk88; ///< 0x88
    u8 m_unk8c[4]; ///< 0x8C
    s64 m_unk90; ///< 0x90
    s64 m_unk98; ///< 0x98
    s32 m_unka0; ///< 0xA0
    u8 m_unka4[4]; ///< 0xA4
    s64 m_unka8; ///< 0xA8
    s64 m_unkb0; ///< 0xB0
    s32 m_unkb8; ///< 0xB8
    u8 m_unkbc[4]; ///< 0xBC
    s64 m_unkc0; ///< 0xC0
    s64 m_unkc8; ///< 0xC8
    s32 m_unkd0; ///< 0xD0
    u8 m_unkd4[4]; ///< 0xD4
    s64 m_unkd8; ///< 0xD8
    s64 m_unke0; ///< 0xE0
    s32 m_unke8; ///< 0xE8
    u8 m_unkec[4]; ///< 0xEC
    s64 m_unkf0; ///< 0xF0
    s64 m_unkf8; ///< 0xF8
    s32 m_unk100; ///< 0x100
    u8 m_unk104[4]; ///< 0x104
    s64 m_unk108; ///< 0x108
    s64 m_unk110; ///< 0x110
    s32 m_unk118; ///< 0x118
    u8 m_unk11c[4]; ///< 0x11C
    s64 m_unk120; ///< 0x120
    s64 m_unk128; ///< 0x128
    s32 m_unk130; ///< 0x130
    u8 m_unk134[4]; ///< 0x134
    s64 m_unk138; ///< 0x138
    s64 m_unk140; ///< 0x140
    s32 m_unk148; ///< 0x148
    u8 m_unk14c[4]; ///< 0x14C
    s64 m_unk150; ///< 0x150
    s64 m_unk158; ///< 0x158
    s32 m_unk160; ///< 0x160
    u8 m_unk164[4]; ///< 0x164
    s64 m_unk168; ///< 0x168
    s64 m_unk170; ///< 0x170
    s32 m_unk178; ///< 0x178
    u8 m_unk17c[4]; ///< 0x17C
    s64 m_unk180; ///< 0x180
    s64 m_unk188; ///< 0x188
    s32 m_unk190; ///< 0x190
    u8 m_unk194[4]; ///< 0x194
    s64 m_unk198; ///< 0x198
    s64 m_unk1a0; ///< 0x1A0
    s32 m_unk1a8; ///< 0x1A8
    u8 m_unk1ac[4]; ///< 0x1AC
    s64 m_unk1b0; ///< 0x1B0
    s64 m_unk1b8; ///< 0x1B8
    s32 m_unk1c0; ///< 0x1C0
    u8 m_unk1c4[4]; ///< 0x1C4
    s64 m_unk1c8; ///< 0x1C8
    s64 m_unk1d0; ///< 0x1D0
    s32 m_unk1d8; ///< 0x1D8
    u8 m_unk1dc[4]; ///< 0x1DC
    s64 m_unk1e0; ///< 0x1E0
    s64 m_unk1e8; ///< 0x1E8
    s32 m_unk1f0; ///< 0x1F0
    u8 m_unk1f4[4]; ///< 0x1F4
    s64 m_unk1f8; ///< 0x1F8
    s64 m_unk200; ///< 0x200
    s32 m_unk208; ///< 0x208
    u8 m_unk20c[4]; ///< 0x20C
    s64 m_unk210; ///< 0x210
    s64 m_unk218; ///< 0x218
    s32 m_unk220; ///< 0x220
    u8 m_unk224[4]; ///< 0x224
    s64 m_unk228; ///< 0x228
    s64 m_unk230; ///< 0x230
    s32 m_unk238; ///< 0x238
    u8 m_unk23c[4]; ///< 0x23C
    s64 m_unk240; ///< 0x240
    s64 m_unk248; ///< 0x248
    s32 m_unk250; ///< 0x250
    u8 m_unk254[4]; ///< 0x254
    s64 m_unk258; ///< 0x258
    s64 m_unk260; ///< 0x260
    s32 m_unk268; ///< 0x268
    u8 m_unk26c[4]; ///< 0x26C
    s64 m_unk270; ///< 0x270
    s64 m_unk278; ///< 0x278
    s32 m_unk280; ///< 0x280
    u8 m_unk284[4]; ///< 0x284
    s64 m_unk288; ///< 0x288
    s64 m_unk290; ///< 0x290
    s32 m_unk298; ///< 0x298
    u8 m_unk29c[4]; ///< 0x29C
    s64 m_unk2a0; ///< 0x2A0
    s64 m_unk2a8; ///< 0x2A8
    s32 m_unk2b0; ///< 0x2B0
    u8 m_unk2b4[4]; ///< 0x2B4
    s64 m_unk2b8; ///< 0x2B8
    s64 m_unk2c0; ///< 0x2C0
    s32 m_unk2c8; ///< 0x2C8
    u8 m_unk2cc[4]; ///< 0x2CC
    s64 m_unk2d0; ///< 0x2D0
    s64 m_unk2d8; ///< 0x2D8
    s32 m_unk2e0; ///< 0x2E0
    u8 m_unk2e4[4]; ///< 0x2E4
    s64 m_unk2e8; ///< 0x2E8
    s64 m_unk2f0; ///< 0x2F0
    s32 m_unk2f8; ///< 0x2F8
    u8 m_unk2fc[4]; ///< 0x2FC
    s64 m_unk300; ///< 0x300
    s64 m_unk308; ///< 0x308
    s32 m_unk310; ///< 0x310
    u8 m_unk314[4]; ///< 0x314
    s64 m_unk318; ///< 0x318
    s64 m_unk320; ///< 0x320
    s32 m_unk328; ///< 0x328
    u8 m_unk32c[4]; ///< 0x32C
    s64 m_unk330; ///< 0x330
    s64 m_unk338; ///< 0x338
    s32 m_unk340; ///< 0x340
    u8 m_unk344[4]; ///< 0x344
    s64 m_unk348; ///< 0x348
    s64 m_unk350; ///< 0x350
    s32 m_unk358; ///< 0x358
    u8 m_unk35c[4]; ///< 0x35C
    s64 m_unk360; ///< 0x360
    s64 m_unk368; ///< 0x368
    s32 m_unk370; ///< 0x370
    u8 m_unk374[4]; ///< 0x374
    s64 m_unk378; ///< 0x378
    s64 m_unk380; ///< 0x380
    s32 m_unk388; ///< 0x388
    u8 m_unk38c[4]; ///< 0x38C
    s64 m_unk390; ///< 0x390
    s64 m_unk398; ///< 0x398
    s32 m_unk3a0; ///< 0x3A0
    u8 m_unk3a4[4]; ///< 0x3A4
    s64 m_unk3a8; ///< 0x3A8
    s64 m_unk3b0; ///< 0x3B0
    s32 m_unk3b8; ///< 0x3B8
    u8 m_unk3bc[4]; ///< 0x3BC
    s64 m_unk3c0; ///< 0x3C0
    s64 m_unk3c8; ///< 0x3C8
    s32 m_unk3d0; ///< 0x3D0
    u8 m_unk3d4[4]; ///< 0x3D4
    s64 m_unk3d8; ///< 0x3D8
    s64 m_unk3e0; ///< 0x3E0
    s32 m_unk3e8; ///< 0x3E8
    u8 m_unk3ec[4]; ///< 0x3EC
    s64 m_unk3f0; ///< 0x3F0
    s64 m_unk3f8; ///< 0x3F8
    s32 m_unk400; ///< 0x400
    u8 m_unk404[4]; ///< 0x404
    s64 m_unk408; ///< 0x408
    s64 m_unk410; ///< 0x410
    s32 m_unk418; ///< 0x418
    u8 m_unk41c[4]; ///< 0x41C
    s64 m_unk420; ///< 0x420
    s64 m_unk428; ///< 0x428
    s32 m_unk430; ///< 0x430
    u8 m_unk434[4]; ///< 0x434
    s64 m_unk438; ///< 0x438
    s64 m_unk440; ///< 0x440
    s32 m_unk448; ///< 0x448
    u8 m_unk44c[4]; ///< 0x44C
    s64 m_unk450; ///< 0x450
    s64 m_unk458; ///< 0x458
    s32 m_unk460; ///< 0x460
    u8 m_unk464[4]; ///< 0x464

    virtual s64 ResetTarget();
    virtual s64 SetBuffer(void *a0, u64 a1);
    virtual s64 GetValue();
    virtual u64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 SwapByteOrder();
    appSaveBlockTableSubItem();
};
SIZE_ASSERT(appSaveBlockTableSubItem, 1128);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_pBuffer, 8);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_SlotId, 16);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk14, 20);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk18, 24);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk20, 32);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk28, 40);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk2c, 44);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk30, 48);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk38, 56);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk40, 64);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk44, 68);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk48, 72);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk50, 80);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk58, 88);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk5c, 92);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk60, 96);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk68, 104);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk70, 112);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk74, 116);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk78, 120);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk80, 128);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk88, 136);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk8c, 140);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk90, 144);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk98, 152);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unka0, 160);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unka4, 164);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unka8, 168);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unkb0, 176);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unkb8, 184);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unkbc, 188);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unkc0, 192);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unkc8, 200);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unkd0, 208);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unkd4, 212);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unkd8, 216);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unke0, 224);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unke8, 232);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unkec, 236);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unkf0, 240);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unkf8, 248);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk100, 256);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk104, 260);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk108, 264);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk110, 272);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk118, 280);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk11c, 284);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk120, 288);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk128, 296);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk130, 304);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk134, 308);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk138, 312);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk140, 320);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk148, 328);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk14c, 332);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk150, 336);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk158, 344);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk160, 352);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk164, 356);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk168, 360);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk170, 368);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk178, 376);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk17c, 380);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk180, 384);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk188, 392);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk190, 400);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk194, 404);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk198, 408);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk1a0, 416);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk1a8, 424);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk1ac, 428);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk1b0, 432);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk1b8, 440);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk1c0, 448);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk1c4, 452);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk1c8, 456);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk1d0, 464);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk1d8, 472);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk1dc, 476);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk1e0, 480);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk1e8, 488);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk1f0, 496);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk1f4, 500);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk1f8, 504);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk200, 512);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk208, 520);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk20c, 524);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk210, 528);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk218, 536);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk220, 544);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk224, 548);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk228, 552);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk230, 560);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk238, 568);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk23c, 572);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk240, 576);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk248, 584);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk250, 592);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk254, 596);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk258, 600);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk260, 608);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk268, 616);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk26c, 620);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk270, 624);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk278, 632);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk280, 640);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk284, 644);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk288, 648);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk290, 656);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk298, 664);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk29c, 668);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk2a0, 672);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk2a8, 680);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk2b0, 688);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk2b4, 692);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk2b8, 696);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk2c0, 704);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk2c8, 712);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk2cc, 716);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk2d0, 720);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk2d8, 728);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk2e0, 736);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk2e4, 740);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk2e8, 744);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk2f0, 752);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk2f8, 760);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk2fc, 764);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk300, 768);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk308, 776);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk310, 784);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk314, 788);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk318, 792);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk320, 800);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk328, 808);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk32c, 812);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk330, 816);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk338, 824);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk340, 832);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk344, 836);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk348, 840);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk350, 848);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk358, 856);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk35c, 860);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk360, 864);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk368, 872);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk370, 880);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk374, 884);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk378, 888);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk380, 896);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk388, 904);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk38c, 908);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk390, 912);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk398, 920);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk3a0, 928);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk3a4, 932);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk3a8, 936);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk3b0, 944);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk3b8, 952);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk3bc, 956);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk3c0, 960);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk3c8, 968);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk3d0, 976);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk3d4, 980);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk3d8, 984);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk3e0, 992);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk3e8, 1000);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk3ec, 1004);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk3f0, 1008);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk3f8, 1016);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk400, 1024);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk404, 1028);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk408, 1032);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk410, 1040);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk418, 1048);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk41c, 1052);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk420, 1056);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk428, 1064);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk430, 1072);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk434, 1076);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk438, 1080);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk440, 1088);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk448, 1096);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk44c, 1100);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk450, 1104);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk458, 1112);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk460, 1120);
OFFSET_ASSERT(appSaveBlockTableSubItem, m_unk464, 1124);

/// Size 0x20.
typedef struct appSaveBlockTableSubItemHead_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} appSaveBlockTableSubItemHead;
SIZE_ASSERT(appSaveBlockTableSubItemHead, 32);
OFFSET_ASSERT(appSaveBlockTableSubItemHead, unk0, 0);
OFFSET_ASSERT(appSaveBlockTableSubItemHead, unk18, 24);

/// Size 0x468.
typedef struct appSaveBlockTableSubItem_tag
{
    appSaveBlockTableSubItemHead *pHead; ///< 0x0
    s64 link1; ///< 0x8
    s32 state1; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pRef1; ///< 0x18
    s64 link2; ///< 0x20
    s32 state2; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 pRef2; ///< 0x30
    s64 link3; ///< 0x38
    s32 state3; ///< 0x40
    u8 unk44[4]; ///< 0x44
    s64 pRef3; ///< 0x48
    s64 link4; ///< 0x50
    s32 state4; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    s64 pRef4; ///< 0x60
    s64 link5; ///< 0x68
    s32 state5; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s64 pRef5; ///< 0x78
    s64 link6; ///< 0x80
    s32 state6; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    s64 pRef6; ///< 0x90
    s64 link7; ///< 0x98
    s32 state7; ///< 0xA0
    u8 unka4[4]; ///< 0xA4
    s64 pRef7; ///< 0xA8
    s64 link8; ///< 0xB0
    s32 state8; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    s64 pRef8; ///< 0xC0
    s64 link9; ///< 0xC8
    s32 state9; ///< 0xD0
    u8 unkd4[4]; ///< 0xD4
    s64 pRef9; ///< 0xD8
    s64 link10; ///< 0xE0
    s32 state10; ///< 0xE8
    u8 unkec[4]; ///< 0xEC
    s64 pRef10; ///< 0xF0
    s64 link11; ///< 0xF8
    s32 state11; ///< 0x100
    u8 unk104[4]; ///< 0x104
    s64 pRef11; ///< 0x108
    s64 link12; ///< 0x110
    s32 state12; ///< 0x118
    u8 unk11c[4]; ///< 0x11C
    s64 pRef12; ///< 0x120
    s64 link13; ///< 0x128
    s32 state13; ///< 0x130
    u8 unk134[4]; ///< 0x134
    s64 pRef13; ///< 0x138
    s64 link14; ///< 0x140
    s32 state14; ///< 0x148
    u8 unk14c[4]; ///< 0x14C
    s64 pRef14; ///< 0x150
    s64 link15; ///< 0x158
    s32 state15; ///< 0x160
    u8 unk164[4]; ///< 0x164
    s64 pRef15; ///< 0x168
    s64 link16; ///< 0x170
    s32 state16; ///< 0x178
    u8 unk17c[4]; ///< 0x17C
    s64 pRef16; ///< 0x180
    s64 link17; ///< 0x188
    s32 state17; ///< 0x190
    u8 unk194[4]; ///< 0x194
    s64 pRef17; ///< 0x198
    s64 link18; ///< 0x1A0
    s32 state18; ///< 0x1A8
    u8 unk1ac[4]; ///< 0x1AC
    s64 pRef18; ///< 0x1B0
    s64 link19; ///< 0x1B8
    s32 state19; ///< 0x1C0
    u8 unk1c4[4]; ///< 0x1C4
    s64 pRef19; ///< 0x1C8
    s64 link20; ///< 0x1D0
    s32 state20; ///< 0x1D8
    u8 unk1dc[4]; ///< 0x1DC
    s64 pRef20; ///< 0x1E0
    s64 link21; ///< 0x1E8
    s32 state21; ///< 0x1F0
    u8 unk1f4[4]; ///< 0x1F4
    s64 pRef21; ///< 0x1F8
    s64 link22; ///< 0x200
    s32 state22; ///< 0x208
    u8 unk20c[4]; ///< 0x20C
    s64 pRef22; ///< 0x210
    s64 link23; ///< 0x218
    s32 state23; ///< 0x220
    u8 unk224[4]; ///< 0x224
    s64 pRef23; ///< 0x228
    s64 link24; ///< 0x230
    s32 state24; ///< 0x238
    u8 unk23c[4]; ///< 0x23C
    s64 pRef24; ///< 0x240
    s64 link25; ///< 0x248
    s32 state25; ///< 0x250
    u8 unk254[4]; ///< 0x254
    s64 pRef25; ///< 0x258
    s64 link26; ///< 0x260
    s32 state26; ///< 0x268
    u8 unk26c[4]; ///< 0x26C
    s64 pRef26; ///< 0x270
    s64 link27; ///< 0x278
    s32 state27; ///< 0x280
    u8 unk284[4]; ///< 0x284
    s64 pRef27; ///< 0x288
    s64 link28; ///< 0x290
    s32 state28; ///< 0x298
    u8 unk29c[4]; ///< 0x29C
    s64 pRef28; ///< 0x2A0
    s64 link29; ///< 0x2A8
    s32 state29; ///< 0x2B0
    u8 unk2b4[4]; ///< 0x2B4
    s64 pRef29; ///< 0x2B8
    s64 link30; ///< 0x2C0
    s32 state30; ///< 0x2C8
    u8 unk2cc[4]; ///< 0x2CC
    s64 pRef30; ///< 0x2D0
    s64 link31; ///< 0x2D8
    s32 state31; ///< 0x2E0
    u8 unk2e4[4]; ///< 0x2E4
    s64 pRef31; ///< 0x2E8
    s64 link32; ///< 0x2F0
    s32 state32; ///< 0x2F8
    u8 unk2fc[4]; ///< 0x2FC
    s64 pRef32; ///< 0x300
    s64 link33; ///< 0x308
    s32 state33; ///< 0x310
    u8 unk314[4]; ///< 0x314
    s64 pRef33; ///< 0x318
    s64 link34; ///< 0x320
    s32 state34; ///< 0x328
    u8 unk32c[4]; ///< 0x32C
    s64 pRef34; ///< 0x330
    s64 link35; ///< 0x338
    s32 state35; ///< 0x340
    u8 unk344[4]; ///< 0x344
    s64 pRef35; ///< 0x348
    s64 link36; ///< 0x350
    s32 state36; ///< 0x358
    u8 unk35c[4]; ///< 0x35C
    s64 pRef36; ///< 0x360
    s64 link37; ///< 0x368
    s32 state37; ///< 0x370
    u8 unk374[4]; ///< 0x374
    s64 pRef37; ///< 0x378
    s64 link38; ///< 0x380
    s32 state38; ///< 0x388
    u8 unk38c[4]; ///< 0x38C
    s64 pRef38; ///< 0x390
    s64 link39; ///< 0x398
    s32 state39; ///< 0x3A0
    u8 unk3a4[4]; ///< 0x3A4
    s64 pRef39; ///< 0x3A8
    s64 link40; ///< 0x3B0
    s32 state40; ///< 0x3B8
    u8 unk3bc[4]; ///< 0x3BC
    s64 pRef40; ///< 0x3C0
    s64 link41; ///< 0x3C8
    s32 state41; ///< 0x3D0
    u8 unk3d4[4]; ///< 0x3D4
    s64 pRef41; ///< 0x3D8
    s64 link42; ///< 0x3E0
    s32 state42; ///< 0x3E8
    u8 unk3ec[4]; ///< 0x3EC
    s64 pRef42; ///< 0x3F0
    s64 link43; ///< 0x3F8
    s32 state43; ///< 0x400
    u8 unk404[4]; ///< 0x404
    s64 pRef43; ///< 0x408
    s64 link44; ///< 0x410
    s32 state44; ///< 0x418
    u8 unk41c[4]; ///< 0x41C
    s64 pRef44; ///< 0x420
    s64 link45; ///< 0x428
    s32 state45; ///< 0x430
    u8 unk434[4]; ///< 0x434
    s64 pRef45; ///< 0x438
    s64 link46; ///< 0x440
    s32 state46; ///< 0x448
    u8 unk44c[4]; ///< 0x44C
    s64 pRef46; ///< 0x450
    s64 link47; ///< 0x458
    s32 state47; ///< 0x460
    u8 unk464[4]; ///< 0x464
} appSaveBlockTableSubItem_t;
SIZE_ASSERT(appSaveBlockTableSubItem_t, 1128);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pHead, 0);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link1, 8);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state1, 16);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk14, 20);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef1, 24);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link2, 32);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state2, 40);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk2c, 44);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef2, 48);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link3, 56);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state3, 64);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk44, 68);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef3, 72);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link4, 80);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state4, 88);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk5c, 92);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef4, 96);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link5, 104);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state5, 112);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk74, 116);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef5, 120);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link6, 128);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state6, 136);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk8c, 140);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef6, 144);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link7, 152);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state7, 160);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unka4, 164);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef7, 168);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link8, 176);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state8, 184);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unkbc, 188);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef8, 192);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link9, 200);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state9, 208);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unkd4, 212);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef9, 216);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link10, 224);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state10, 232);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unkec, 236);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef10, 240);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link11, 248);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state11, 256);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk104, 260);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef11, 264);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link12, 272);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state12, 280);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk11c, 284);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef12, 288);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link13, 296);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state13, 304);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk134, 308);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef13, 312);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link14, 320);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state14, 328);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk14c, 332);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef14, 336);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link15, 344);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state15, 352);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk164, 356);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef15, 360);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link16, 368);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state16, 376);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk17c, 380);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef16, 384);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link17, 392);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state17, 400);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk194, 404);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef17, 408);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link18, 416);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state18, 424);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk1ac, 428);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef18, 432);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link19, 440);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state19, 448);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk1c4, 452);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef19, 456);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link20, 464);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state20, 472);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk1dc, 476);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef20, 480);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link21, 488);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state21, 496);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk1f4, 500);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef21, 504);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link22, 512);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state22, 520);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk20c, 524);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef22, 528);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link23, 536);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state23, 544);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk224, 548);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef23, 552);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link24, 560);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state24, 568);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk23c, 572);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef24, 576);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link25, 584);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state25, 592);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk254, 596);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef25, 600);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link26, 608);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state26, 616);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk26c, 620);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef26, 624);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link27, 632);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state27, 640);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk284, 644);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef27, 648);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link28, 656);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state28, 664);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk29c, 668);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef28, 672);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link29, 680);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state29, 688);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk2b4, 692);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef29, 696);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link30, 704);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state30, 712);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk2cc, 716);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef30, 720);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link31, 728);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state31, 736);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk2e4, 740);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef31, 744);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link32, 752);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state32, 760);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk2fc, 764);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef32, 768);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link33, 776);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state33, 784);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk314, 788);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef33, 792);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link34, 800);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state34, 808);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk32c, 812);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef34, 816);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link35, 824);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state35, 832);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk344, 836);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef35, 840);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link36, 848);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state36, 856);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk35c, 860);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef36, 864);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link37, 872);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state37, 880);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk374, 884);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef37, 888);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link38, 896);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state38, 904);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk38c, 908);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef38, 912);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link39, 920);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state39, 928);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk3a4, 932);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef39, 936);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link40, 944);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state40, 952);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk3bc, 956);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef40, 960);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link41, 968);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state41, 976);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk3d4, 980);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef41, 984);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link42, 992);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state42, 1000);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk3ec, 1004);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef42, 1008);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link43, 1016);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state43, 1024);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk404, 1028);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef43, 1032);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link44, 1040);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state44, 1048);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk41c, 1052);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef44, 1056);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link45, 1064);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state45, 1072);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk434, 1076);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef45, 1080);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link46, 1088);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state46, 1096);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk44c, 1100);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, pRef46, 1104);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, link47, 1112);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, state47, 1120);
OFFSET_ASSERT(appSaveBlockTableSubItem_t, unk464, 1124);
