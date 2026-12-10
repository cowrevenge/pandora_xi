/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDxStatusMng_CMoDxStatusMng_ctor_1006b050.h"
#include "MoDX_SetInvalid_1006ad90.h"

void CMoDxStatusMng_CMoDxStatusMng_ctor(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (MoDX_SetInvalid(XI_CAST(uint32_t *, in_ecx)), 0u);
      xi_st32(XI_PTR(unsigned char *, in_edx) + (0), (uint32_t)(0x1032c10cu));
      *out_eax = (uint32_t)(in_edx); return;
/* COW_LIFTED END */
}
