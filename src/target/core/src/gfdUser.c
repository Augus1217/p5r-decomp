#include "include_asm.h"
#include "target/core/src/gfdUser.h"
#include "target/ps3/src/device/gfdDevice_3.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
typedef struct gfdUserEntryTable gfdUserEntryTable;
struct gfdUserEntryTable
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    u8 connected; ///< 0x10
    u8 state; ///< 0x11
    u8 unk12[7]; ///< 0x12
    u8 unk19[7]; ///< 0x19
    gfdDeviceUserInfo info; ///< 0x20
};

struct gfdUserSecondUser
{
    gfdDeviceUserInfo base; ///< 0x0
};

extern gfdUserEntryTable gfdUser;
extern struct gfdUserSecondUser gfdUserSecondUser;

#ifdef NON_MATCHING
// 19/20 words differ
s64 gfdUserInitialize(gfdDeviceUserConfig *pConfig)
{
    gfdDeviceUserInitialize(pConfig);
    gfdUser.connected = 0;
    gfdUser.unk0 = 0;
    gfdUser.unk8 = 0;
    gfdUser.state = 0;
    gfdDevMemSetZero(&gfdUser.unk19, 0x18);
    gfdUserSecondUser.base.isValid = 0;
    gfdUserSecondUser.base.pData = 0;
    gfdUserSecondUser.base.size = 0;
    gfdDevMemSetZero(&gfdUserSecondUser.base.unk29, 0x18);
    return 0;
}

#else
INCLUDE_ASM(gfdUserInitialize);
#endif

#ifdef NON_MATCHING
// 17/18 words differ
s64 gfdUserRelease(void)
{
    gfdUser.connected = 0;
    gfdUser.unk0 = 0;
    gfdUser.unk8 = 0;
    gfdUser.state = 0;
    gfdDevMemSetZero(&gfdUser.unk19, 0x18);
    gfdUserSecondUser.base.isValid = 0;
    gfdUserSecondUser.base.pData = 0;
    gfdUserSecondUser.base.size = 0;
    gfdDevMemSetZero(&gfdUserSecondUser.base.unk29, 0x18);
    return gfdDeviceUserRelease();
}

#else
INCLUDE_ASM(gfdUserRelease);
#endif

#ifdef NON_MATCHING
// 48/53 words differ
s64 gfdUserUpdate(void)
{
    s64 ret;
    s64 (*pFunc)(s64, void *, s64);
    s64 **pSys;
    ret = gfdDeviceUserUpdate();
    if ((ret & 1) != 0)
    {
        if ((gfdDeviceUserGetInfo(0, &gfdUser.info) & 1) == 0)
        {
            gfdUser.connected = 0;
            gfdUser.unk0 = 0;
            gfdUser.unk8 = 0;
            gfdUser.state = 0;
            gfdDevMemSetZero(&gfdUser.unk19, 0x18);
        }
        ret = gfdDeviceUserGetInfo(1, &gfdUserSecondUser.base);
        if ((ret & 1) == 0)
        {
            gfdUserSecondUser.base.isValid = 0;
            gfdUserSecondUser.base.pData = 0;
            gfdUserSecondUser.base.size = 0;
            gfdDevMemSetZero(&gfdUserSecondUser.base.unk29, 0x18);
        }
        pSys = (s64 **)&appResrcSysBase->gfdUserHookContext;
        if (pSys[0] != 0)
        {
            ret = ((s64 (*)(s64, void *, s64))pSys[0])(0, &gfdUser, pSys[1]);
            if (pSys[0] != 0)
                return ((s64 (*)(s64, void *, s64))pSys[0])(1, &gfdUserSecondUser, pSys[1]);
        }
    }
    return ret;
}

#else
INCLUDE_ASM(gfdUserUpdate);
#endif

INCLUDE_ASM(gfdEntryGetRow);
