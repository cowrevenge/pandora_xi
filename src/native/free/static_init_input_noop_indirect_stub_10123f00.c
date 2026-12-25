/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10123f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "static_init_input_noop_indirect_stub_10123f00.h"
#include "call_atexit_stub_i_10123f20.h"
#include "input_noop_indirect_10123f10.h"

void static_init_input_noop_indirect_stub(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (input_noop_indirect(), 0u);
    pnx_tail_10123f20_10123f00((uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
