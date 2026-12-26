/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10325ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_shl_12_10325ec0_10325ec0.h"

void free_shl_12_10325ec0(uint32_t param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = param_1;
*out_ecx = in_esi;
*out_eax = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    uVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (0));
      uVar2 = xi_ld32(XI_PTR(unsigned char *, param_1) + (4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(uVar1 * 2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(uVar2 * 2 | uVar1 >> 0x1f));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) << 1 | uVar2 >> 0x1f));
      return;
/* COW_LIFTED END */
}
