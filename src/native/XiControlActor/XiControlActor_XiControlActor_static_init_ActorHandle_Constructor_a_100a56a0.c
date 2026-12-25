/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a56a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_XiControlActor_static_init_ActorHandle_Constructor_a_100a56a0.h"
#include "XiControlActor_XiControlActor_call_atexit_a_100a56c0.h"
#include "XiControlActor_fn_100a56b0_100a56b0.h"

void XiControlActor_XiControlActor_static_init_ActorHandle_Constructor_a(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (XiControlActor_fn_100a56b0((*out_eax), &pnx_callee_edx), 0u);
    pnx_tail_100a56c0_100a56a0((uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
