/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010c700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_wraps_fopen_1010c700.h"
#include "fn_1031201e_1031201e.h"

void FDtDataSet_wraps_fopen(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (fn_1031201e(param_2, 0x10361d24u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(uVar1));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
