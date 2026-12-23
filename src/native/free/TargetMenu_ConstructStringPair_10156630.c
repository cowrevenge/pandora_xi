/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10156630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_ConstructStringPair_10156630.h"
#include "TargetMenu_InitStringPair_10156660.h"

void TargetMenu_ConstructStringPair(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103351b4u));
      (TargetMenu_InitStringPair(XI_CAST(unsigned char *, (*out_ecx)), param_2, param_3, param_4, 0u, (pnx_esp - 0x10u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
