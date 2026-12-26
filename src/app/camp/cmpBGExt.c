#include "include_asm.h"
#include "app/camp/cmpBGExt.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/camp/cmpSprite.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(cmpBGDrawChapTexCentering);
#ifdef NON_MATCHING
// 10/30 words differ
void cmpSprDestroyDelayed(sprWork_s *a_hSprite)
{
    if (a_hSprite == NULL) {
        return;
    }
    if (sprMainCheckHandleReady(a_hSprite)) {
        sprDestroyHandle__(a_hSprite);
    } else {
        gfdTaskStartCore(NULL, "SHD_DRAW_2D_SPR_DEL", 14, 0, 0, 0, (s32 (*)(gfdTask *, f32))cmpSpriteHandleTaskUpdate, NULL, NULL, a_hSprite, NULL);
    }
}

#else
#ifdef NON_MATCHING
// 2/32 words differ
void cmpSprDestroyDelayed(sprWork_s *a_hSprite)
{
    if (a_hSprite != NULL) {
        if (sprMainCheckHandleReady(a_hSprite)) {
            sprDestroyHandle__(a_hSprite);
        } else {
            gfdTaskStartCore(NULL, "SHD_DRAW_2D_SPR_DEL", 14, 0, 0, 0, (s32 (*)(gfdTask *, f32))cmpSpriteHandleTaskUpdate, NULL, NULL, a_hSprite, NULL);
        }
    }
}
#else
INCLUDE_ASM(cmpSprDestroyDelayed);
#endif

#endif
