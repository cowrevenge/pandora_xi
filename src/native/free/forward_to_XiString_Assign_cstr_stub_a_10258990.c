/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_XiString_Assign_cstr_stub_a_10258990.h"
#include "XiString_Assign_cstr_1018d430.h"

void forward_to_XiString_Assign_cstr_stub_a(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (XiString_Assign_cstr((*out_ecx), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    return;
      return;
/* COW_LIFTED END */
}
