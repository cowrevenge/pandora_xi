/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10002e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_SetAspectIndex_10002e60.h"
#include "Gfx_ApplyAspectScale_10002e80.h"

void Gfx_SetAspectIndex(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    XI_GLOBAL(uint32_t, 0x10456be8u) = (uint32_t)(param_1);
;
    pnx_tail_10002e80_10002e60((uint32_t)(uintptr_t)(XI_CAST(unsigned char *, (*out_ecx))), (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_st), (uint32_t)(uintptr_t)(&pnx_callee_top), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(&pnx_callee_ecx), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
