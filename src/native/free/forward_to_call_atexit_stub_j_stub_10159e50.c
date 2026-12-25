/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_call_atexit_stub_j_stub_10159e50.h"
#include "TargetMenu_Init_wrapper_10159e60.h"
#include "call_atexit_stub_j_10159e80.h"

void forward_to_call_atexit_stub_j_stub(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (TargetMenu_Init_wrapper((*out_eax), (pnx_esp - 0x4u), &pnx_callee_edx, &pnx_callee_esi), 0u);
    pnx_tail_10159e80_10159e50((uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
