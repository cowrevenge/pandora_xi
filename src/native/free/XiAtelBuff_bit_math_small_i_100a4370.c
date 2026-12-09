/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a4370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_bit_math_small_i_100a4370.h"

void XiAtelBuff_bit_math_small_i(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint16_t uVar2;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)));
      uVar2 = 0;
      if ((iVar1 != 0) && (xi_ld16(XI_PTR(unsigned char *, iVar1) + (4)) != 0)) {
        uVar2 = xi_ld16(XI_PTR(unsigned char *, iVar1) + (718));
      }
      *out_eax = (uint32_t)(uVar2); return;
/* COW_LIFTED END */
}
