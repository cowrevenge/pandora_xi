/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a5650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_XiControlActor_static_init_ActorHandle_Constructor_100a5650.h"
#include "XiControlActor_XiControlActor_call_atexit_100a5670.h"
#include "XiControlActor_fn_100a5660_100a5660.h"

void XiControlActor_XiControlActor_static_init_ActorHandle_Constructor(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (XiControlActor_fn_100a5660((*out_eax), &pnx_callee_edx), 0u);
    pnx_tail_100a5670_100a5650((uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
