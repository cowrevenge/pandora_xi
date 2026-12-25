/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100035f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_InitObject_100035f0.h"
#include "Debug_Construct_10003660.h"
#include "Gfx_ResetObject_10003640.h"

void Gfx_InitObject(uint32_t param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (Debug_Construct(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032965cu));
      *out_eax = (Gfx_ResetObject((*out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
