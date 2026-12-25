/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103149d3.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_103149d3_103149d3.h"
#include "free_getptd_1031a04d_1031a04d.h"

void fn_103149d3(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = free_getptd_1031a04d(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, iVar1) + (20), (uint32_t)(param_1));
      return;
/* COW_LIFTED END */
}
