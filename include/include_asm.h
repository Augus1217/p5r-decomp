#ifndef INCLUDE_ASM_H
#define INCLUDE_ASM_H

/* A function not yet in C, from asm/nonmatchings/<unit>/ (ASM_DIR, set per unit by build.ninja). The file
   puts the function in its own .text.<name> section, which the link places at the original address. */
#define INCLUDE_ASM(NAME) __asm__(".include \"" ASM_DIR "/" #NAME ".s\"\n.text\n")

#endif
