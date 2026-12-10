/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10045c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ElemFog_GetFlaggedMatrix_10045c50.h"

void ElemFog_GetFlaggedMatrix(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 268u)));
      if ((uVar1 >> 3 & 1) != 0) {
        *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0x810); return;
      }
      iVar4 = (uVar1 >> 0xd & 1) + (uVar1 >> 0xe & 1) * 2;
      uVar2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa10 + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1));
      iVar3 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
      if (iVar4 == 1) {
        iVar4 = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xd10;
      }
      else if (iVar4 == 2) {
        iVar4 = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xd50;
      }
      else if (iVar4 == 3) {
        iVar4 = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xc10;
      }
      else {
        iVar4 = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xb90;
      }
      iVar5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + -1;
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704), (uint32_t)(iVar5));
      xi_st32(XI_PTR(unsigned char *, iVar3 + 0xa10 + iVar5 * 4), (uint32_t)(uVar2));
      *out_eax = (uint32_t)(iVar4); return;
/* COW_LIFTED END */
}
