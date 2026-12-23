/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e7ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_OnInitialUpdatePrimitive_101e7ee0.h"
#include "OnDrawCalc_fn_101ee440_101ee440.h"

void YkWndConquestMain_OnInitialUpdatePrimitive(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (134), (uint8_t)(0));
    pnx_tail_101ee440_101e7ee0((uint32_t)(uintptr_t)(XI_CAST(struct OnDrawCalc *, (*out_ecx))), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_st), (uint32_t)(uintptr_t)(&pnx_callee_top), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(&pnx_callee_ecx), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
