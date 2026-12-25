/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019f6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "static_init_XiFileBase_ctor_thunk_stub_1019f6a0.h"
#include "XiFileBase_ctor_thunk_1019f6b0.h"
#include "call_atexit_stub_l_1019f6c0.h"

void static_init_XiFileBase_ctor_thunk_stub(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (XiFileBase_ctor_thunk((*out_eax), &pnx_callee_edx), 0u);
    pnx_tail_1019f6c0_1019f6a0((uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
