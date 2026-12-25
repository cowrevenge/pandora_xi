/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d98f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_call_atexit_stub_g_stub_100d98f0.h"
#include "call_atexit_stub_g_100d9910.h"
#include "forward_to_call_atexit_stub_g_stub_forward_helper_100d9900.h"

void forward_to_call_atexit_stub_g_stub(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (forward_to_call_atexit_stub_g_stub_forward_helper((*out_eax), &pnx_callee_edx), 0u);
    pnx_tail_100d9910_100d98f0((uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
