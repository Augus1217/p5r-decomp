#include "include_asm.h"
#include "app/battle/gfw/src/core/gfwTexture.h"

INCLUDE_ASM(_ZN3gfw7TextureD1Ev); // void gfw::Texture::~Texture(gfw::Texture *)
INCLUDE_ASM(_ZN3gfw7TextureD0Ev); // void gfw::Texture::~Texture(gfwTextureObject_tag *)
INCLUDE_ASM(gfwTextureCreate); // __int64 gfwTextureCreate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
INCLUDE_ASM(_ZN3gfw7Texture6CreateEjjj); // __int64 gfw::Texture::Create(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
INCLUDE_ASM(_ZNK3gfw7Texture7IsReadyEv); // char gfw::Texture::IsReady(gfw::Texture *this)
INCLUDE_ASM(_ZN3gfw7Texture9SetFilterEhh); // void gfw::Texture::SetFilter(gfw::Texture *this, unsigned __int8 min, unsigned __int8 mag)
INCLUDE_ASM(_ZN3gfw7Texture7SetWrapEhh); // void gfw::Texture::SetWrap(gfw::Texture *this, unsigned __int8 s, unsigned __int8 t)
INCLUDE_ASM(btlActorSetName); // void btlActorSetName(btlSmartPointerNode_tag *, char *)
