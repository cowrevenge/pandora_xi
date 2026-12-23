/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_do_OnDrawPrimitive_inner_step_shared_step_a_wrapper_10231c40.h"
#include "get_do_OnDrawPrimitive_inner_step_shared_step_a_10231840.h"

void get_do_OnDrawPrimitive_inner_step_shared_step_a_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 != 0) {
        (get_do_OnDrawPrimitive_inner_step_shared_step_a(XI_CAST(unsigned char *, (*out_ecx)), param_2, param_3, param_4, 0u, 0u, 0u, (pnx_esp - 0x10u), param_3, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
      }
      return;
/* COW_LIFTED END */
}
