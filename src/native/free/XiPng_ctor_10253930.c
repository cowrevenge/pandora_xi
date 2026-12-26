/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiPng_ctor_10253930.h"
#include "XiPng_XiPng_clear_102539e0.h"

void XiPng_ctor(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1033ce54u));
      (XiPng_XiPng_clear(XI_CAST(uint32_t *, param_1)), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
