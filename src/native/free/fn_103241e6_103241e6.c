/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103241e6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_103241e6_103241e6.h"

void fn_103241e6(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_ecx = param_2;
*out_eax = param_1;
*out_edx = 0u;
*out_edx = (uint32_t)(0x0u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t psVar1;
    int iVar2;
    psVar1 = param_1;
      iVar2 = param_2;
      if (param_2 != 0) {
        do {
          if (xi_ld16(XI_PTR(unsigned char *, psVar1) + (0)) == 0) break;
          psVar1 = psVar1 + 2u * (uint32_t)(1);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        if ((iVar2 != 0) && (xi_ld16(XI_PTR(unsigned char *, psVar1) + (0)) == 0)) {
          *out_eax = (uint32_t)(((int)psVar1 - (int)param_1 >> 1) + 1); return;
        }
      }
      *out_eax = (uint32_t)(param_2); return;
/* COW_LIFTED END */
}
