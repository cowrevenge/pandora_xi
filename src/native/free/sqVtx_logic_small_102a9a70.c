/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a9a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqVtx_logic_small_102a9a70.h"

void sqVtx_logic_small(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = param_1;
*out_ecx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x54 + param_2 * 4));
      xi_st32(XI_PTR(unsigned char *, param_1 + 0x54 + param_2 * 4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1 + 0x54 + param_3 * 4))));
      xi_st32(XI_PTR(unsigned char *, param_1 + 0x54 + param_3 * 4), (uint32_t)(uVar1));
      return;
/* COW_LIFTED END */
}
