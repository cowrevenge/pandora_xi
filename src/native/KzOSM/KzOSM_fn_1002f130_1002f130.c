/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002f130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_fn_1002f130_1002f130.h"
#include "KzOSM_GetAsignElemTab_1002f160.h"

void KzOSM_fn_1002f130(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, 0x1045b690u + param_1 * 4), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, 0x10457554u + param_1 * 4), (uint32_t)(param_3));
      KzOSM_GetAsignElemTab(in_eax, (pnx_esp - 0x8u), &pnx_callee_eax);
      return;
/* COW_LIFTED END */
}
