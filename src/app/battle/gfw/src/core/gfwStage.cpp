#include "include_asm.h"
#include "app/battle/gfw/src/core/gfwStage.h"

INCLUDE_ASM(_ZN3gfw5StageD1Ev); // appResrcUnit_tag *gfw::Stage::~Stage(gfw::Stage *)
INCLUDE_ASM(_ZN3gfw5StageD0Ev); // void gfw::Stage::~Stage(gfwStageEntry_tag *)
INCLUDE_ASM(_ZN3gfw5Stage6CreateEtt); // gfw::Stage *gfw::Stage::Create(unsigned __int16 major, unsigned __int16 minor)
INCLUDE_ASM(_ZN3gfw5Stage5ApplyEv); // void gfw::Stage::Apply(gfw::Stage *this)
INCLUDE_ASM(_ZNK3gfw5Stage12GetNavHeightERKNS_6Point3EPc); // float gfw::Stage::GetNavHeight(gfw::Stage *this, gfw::Point3 *point, char *pResult)
INCLUDE_ASM(_ZNK3gfw5Stage19GetMatrixByHelperIDERNS_7Matrix4Ej); // char gfw::Stage::GetMatrixByHelperID(gfw::Stage *this, gfw::Matrix4 *mat, unsigned int helperID)
INCLUDE_ASM(gfwStageHelperAttachChild); // void gfwStageHelperAttachChild(gfwStageEntry_tag *, char)
INCLUDE_ASM(_ZN3gfw5Stage6UpdateEf); // void gfw::Stage::Update(bltCollisionWorld *result, long double a2)
