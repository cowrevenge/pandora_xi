/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a56f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_XiControlActor_forward_to_atexit_with_XiControlActor_set_timer_const_on_static_object_100a56f0.h"
#include "XiControlActor_XiControlActor_construct_static_XiControlActor_compute_100a5700.h"
#include "XiControlActor_fn_100a5710_100a5710.h"

void XiControlActor_XiControlActor_forward_to_atexit_with_XiControlActor_set_timer_const_on_static_object(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (XiControlActor_XiControlActor_construct_static_XiControlActor_compute((*out_eax), &pnx_callee_edx), 0u);
    pnx_tail_100a5710_100a56f0((uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
