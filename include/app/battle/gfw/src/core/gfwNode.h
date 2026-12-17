#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldMisc.h"
#include "target/core/src/graphics/gfdNode.h"

namespace gfw { 
struct CameraNode_fields
{
    u8 m_unk8[312];
};
}
SIZE_ASSERT(gfw_CameraNode_fields, 312);
OFFSET_ASSERT(gfw_CameraNode_fields, m_unk8, 0);

namespace gfw { 
struct CameraNode
{
    gfw_CameraNode_fields fields;
    virtual ~CameraNode();
};
}
SIZE_ASSERT(gfw_CameraNode, 320);
OFFSET_ASSERT(gfw_CameraNode, fields, 8);

namespace gfw { 
struct CameraNode_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*vf2)(void);
    s64(*vf3)(void);
    s64(*Scene)(void);
    s64(*vf5)(void);
    s64(*vf6)(void);
    s64(*vf7)(void);
    s64(*Stage)(void);
    s64(*vf9)(void);
    s64(*vf10)(void);
    s64(*vf11)(void);
    s64(*Texture)(void);
    s64(*vf13)(void);
    s64(*vf14)(void);
    s64(*vf15)(void);
    s64(*Fiber)(void);
    s64(*vf17)(void);
    s64(*vf18)(void);
    s64(*vf19)(void);
    s64(*Gui)(void);
    s64(*vf21)(void);
    s64(*vf22)(void);
    s64(*vf23)(void);
    s64(*guiAmmo)(void);
    s64(*vf25)(void);
    s64(*ctor)(void);
    s64(*Update)(void);
    s64(*guiAmmo_Render)(void);
    s64(*guiSystem_Render)(void);
    s64(*vf30)(void);
    s64(*vf31)(void);
    s64(*vf32)(void);
    s64(*vf33)(void);
    s64(*vf34)(void);
    s64(*vf35)(void);
    s64(*vf36)(void);
    s64(*vf37)(void);
    s64(*vf38)(void);
    s64(*vf39)(void);
    s64(*vf40)(void);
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
    s64(*vf54)(void);
    s64(*vf55)(void);
    s64(*vf56)(void);
    s64(*vf57)(void);
    s64(*vf58)(void);
    s64(*vf59)(void);
    s64(*vf60)(void);
    s64(*vf61)(void);
    s64(*vf62)(void);
    s64(*vf63)(void);
    s64(*vf64)(void);
    s64(*vf65)(void);
    s64(*vf66)(void);
    s64(*vf67)(void);
    s64(*vf68)(void);
    s64(*vf69)(void);
    s64(*vf70)(void);
    s64(*vf71)(void);
    s64(*vf72)(void);
    s64(*vf73)(void);
    s64(*vf74)(void);
    s64(*vf75)(void);
    s64(*vf76)(void);
    s64(*vf77)(void);
    s64(*vf78)(void);
    s64(*vf79)(void);
    s64(*vf80)(void);
    s64(*vf81)(void);
    s64(*vf82)(void);
    s64(*vf83)(void);
    s64(*vf84)(void);
    s64(*vf85)(void);
    s64(*vf86)(void);
    s64(*vf87)(void);
    s64(*vf88)(void);
    s64(*vf89)(void);
    s64(*vf90)(void);
    s64(*vf91)(void);
    s64(*vf92)(void);
    s64(*vf93)(void);
    s64(*vf94)(void);
    s64(*vf95)(void);
    s64(*vf96)(void);
    s64(*vf97)(void);
    s64(*vf98)(void);
    s64(*vf99)(void);
    s64(*vf100)(void);
    s64(*vf101)(void);
    s64(*vf102)(void);
    s64(*vf103)(void);
    s64(*vf104)(void);
    s64(*vf105)(void);
    s64(*vf106)(void);
    s64(*vf107)(void);
    s64(*vf108)(void);
    s64(*vf109)(void);
    s64(*vf110)(void);
    s64(*vf111)(void);
    s64(*vf112)(void);
    s64(*vf113)(void);
    s64(*vf114)(void);
    s64(*vf115)(void);
    s64(*vf116)(void);
    s64(*vf117)(void);
    s64(*vf118)(void);
    s64(*vf119)(void);
    s64(*vf120)(void);
    s64(*vf121)(void);
    s64(*vf122)(void);
    s64(*vf123)(void);
    s64(*vf124)(void);
    s64(*vf125)(void);
    s64(*vf126)(void);
    s64(*vf127)(void);
    s64(*vf128)(void);
    s64(*vf129)(btl_Package *, long double);
};
}
SIZE_ASSERT(gfw_CameraNode_vtbl, 1040);
OFFSET_ASSERT(gfw_CameraNode_vtbl, dtor, 0);
OFFSET_ASSERT(gfw_CameraNode_vtbl, dtor_del, 8);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf2, 16);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf3, 24);
OFFSET_ASSERT(gfw_CameraNode_vtbl, Scene, 32);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf5, 40);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf6, 48);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf7, 56);
OFFSET_ASSERT(gfw_CameraNode_vtbl, Stage, 64);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf9, 72);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf10, 80);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf11, 88);
OFFSET_ASSERT(gfw_CameraNode_vtbl, Texture, 96);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf13, 104);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf14, 112);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf15, 120);
OFFSET_ASSERT(gfw_CameraNode_vtbl, Fiber, 128);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf17, 136);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf18, 144);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf19, 152);
OFFSET_ASSERT(gfw_CameraNode_vtbl, Gui, 160);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf21, 168);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf22, 176);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf23, 184);
OFFSET_ASSERT(gfw_CameraNode_vtbl, guiAmmo, 192);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf25, 200);
OFFSET_ASSERT(gfw_CameraNode_vtbl, ctor, 208);
OFFSET_ASSERT(gfw_CameraNode_vtbl, Update, 216);
OFFSET_ASSERT(gfw_CameraNode_vtbl, guiAmmo_Render, 224);
OFFSET_ASSERT(gfw_CameraNode_vtbl, guiSystem_Render, 232);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf30, 240);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf31, 248);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf32, 256);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf33, 264);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf34, 272);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf35, 280);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf36, 288);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf37, 296);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf38, 304);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf39, 312);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf40, 320);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf41, 328);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf42, 336);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf43, 344);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf44, 352);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf45, 360);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf46, 368);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf47, 376);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf48, 384);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf49, 392);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf50, 400);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf51, 408);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf52, 416);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf53, 424);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf54, 432);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf55, 440);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf56, 448);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf57, 456);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf58, 464);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf59, 472);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf60, 480);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf61, 488);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf62, 496);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf63, 504);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf64, 512);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf65, 520);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf66, 528);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf67, 536);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf68, 544);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf69, 552);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf70, 560);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf71, 568);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf72, 576);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf73, 584);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf74, 592);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf75, 600);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf76, 608);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf77, 616);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf78, 624);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf79, 632);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf80, 640);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf81, 648);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf82, 656);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf83, 664);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf84, 672);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf85, 680);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf86, 688);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf87, 696);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf88, 704);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf89, 712);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf90, 720);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf91, 728);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf92, 736);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf93, 744);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf94, 752);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf95, 760);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf96, 768);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf97, 776);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf98, 784);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf99, 792);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf100, 800);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf101, 808);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf102, 816);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf103, 824);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf104, 832);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf105, 840);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf106, 848);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf107, 856);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf108, 864);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf109, 872);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf110, 880);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf111, 888);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf112, 896);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf113, 904);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf114, 912);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf115, 920);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf116, 928);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf117, 936);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf118, 944);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf119, 952);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf120, 960);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf121, 968);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf122, 976);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf123, 984);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf124, 992);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf125, 1000);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf126, 1008);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf127, 1016);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf128, 1024);
OFFSET_ASSERT(gfw_CameraNode_vtbl, vf129, 1032);

namespace gfw { 
struct Node
{
    gfdNode_tag base;
    void Finalize();
    void AttachChild(gfw_Node&node);
    static void DetachChild(gfw_Node&node);
    gfw_Node *GetParent() const;
    s64 GetRoot() const;
    void SetTranslate(gfw_Vec3 const&translate);
    void GetTranslate() const;
    void SetRotate(gfw_Quat const&rotate);
    gfw_Quat GetRotate() const;
    void SetScale(gfw_Vec3 const&scale);
    void GetScale() const;
    f32 GetAverageScale() const;
    void GetLocalTransform() const;
    void EvaluateLocalTransform();
};
}
SIZE_ASSERT(gfw_Node, 304);
OFFSET_ASSERT(gfw_Node, base, 0);

namespace gfw { 
struct Quat
{
    _VmathQuat m_Quat;
};
}
SIZE_ASSERT(gfw_Quat, 16);
OFFSET_ASSERT(gfw_Quat, m_Quat, 0);

struct gfwEffectNode_tag
{
    s64 pData;
};
SIZE_ASSERT(gfwEffectNode_tag, 8);
OFFSET_ASSERT(gfwEffectNode_tag, pData, 0);
