/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10029c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_fn_10029c90_10029c90.h"
#include "KzOSM_fn_10029bb0_10029bb0.h"

void KzOSM_fn_10029c90(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (KzOSM_fn_10029bb0(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st32(XI_PTR(unsigned char *, *out_edx) + (0), (uint32_t)(0x1032a6e0u));
      xi_st32(XI_PTR(unsigned char *, (*out_edx)) + (4), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, (*out_edx)) + (8), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, (*out_edx)) + (12), (uint32_t)(0));
      *out_eax = (uint32_t)((*out_edx)); return;
/* COW_LIFTED END */
}
