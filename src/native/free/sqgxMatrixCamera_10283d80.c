/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10283d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxMatrixCamera_10283d80.h"
#include "M4fInverse_1027f100.h"
#include "M4fTranspose_1027f090.h"

void sqgxMatrixCamera(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (M4fTranspose(XI_CAST(uint32_t *, (*out_ecx)), XI_CAST(uint32_t *, in_eax)), 0u);
      M4fInverse(XI_CAST(unsigned char *, (*out_ecx)), (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x208, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x188, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0xcu), (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x188, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      XI_GLOBAL(uint32_t, 0x109a2730u) = (uint32_t)(1);
;
      return;
/* COW_LIFTED END */
}
