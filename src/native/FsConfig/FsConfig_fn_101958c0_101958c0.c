/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101958c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_fn_101958c0_101958c0.h"

void FsConfig_fn_101958c0(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t pcVar2;
    uint32_t pcVar3;
    _Bool bVar4;
      
      iVar1 = 9;
      bVar4 = 1;
      pcVar2 = param_1;
      pcVar3 = 0x1037997cu;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0)) == xi_ld8(XI_PTR(unsigned char *, pcVar3) + (0));
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar4);
      if (bVar4) {
        *out_eax = (uint32_t)(1); return;
      }
      iVar1 = 9;
      bVar4 = 1;
      pcVar2 = 0x10379970u;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = xi_ld8(XI_PTR(unsigned char *, param_1) + (0)) == xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        param_1 = param_1 + 1;
        pcVar2 = pcVar2 + 1;
      } while (bVar4);
      *out_eax = (uint32_t)((uint32_t)bVar4 * 2 + -1); return;
/* COW_LIFTED END */
}
