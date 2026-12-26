/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101784e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_fn_101784e0_101784e0.h"

void KO_fn_101784e0(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
*out_ecx = 7168u;
*out_eax = 0u;
*out_edi = 0x10632040u;
*out_ecx = (uint32_t)(64u);
*out_eax = (uint32_t)(0u);
*out_edx = (uint32_t)(0x3u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    puVar1 = 0x10632040u;
      for (iVar2 = 0x1c00; iVar2 != 0; iVar2 = iVar2 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
        puVar1 = puVar1 + 4u * (uint32_t)(1);
      }
      puVar1 = 0x1063208cu;
      do {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (-68), (uint32_t)(3));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (-4), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0x3f800000));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (4), (uint32_t)(0));
        puVar1 = puVar1 + 4u * (uint32_t)(0x1c);
      } while ((int)puVar1 < 0x1063908c);
      puVar1 = 0x1065c4d8u;
      for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
        puVar1 = puVar1 + 4u * (uint32_t)(1);
      }
      return;
/* COW_LIFTED END */
}
