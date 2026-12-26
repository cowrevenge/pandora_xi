/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10325eee.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_shr_12_10325eee_10325eee.h"

void free_shr_12_10325eee(uint32_t param_1, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_esi)
{
*out_eax = param_1;
*out_esi = in_edx;
*out_edi = in_ecx;
*out_eax = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(uVar1 >> 1 | xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) << 0x1f));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) >> 1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) >> 1 | uVar1 << 0x1f));
      return;
/* COW_LIFTED END */
}
