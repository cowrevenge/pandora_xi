/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10030c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyOsmTask_CYyOsmTask_ctor_alt_10030c60.h"
#include "CYyOsmTask_CYyOsmTask_ctor_alt_inner_step_10030da0.h"

void CYyOsmTask_CYyOsmTask_ctor_alt(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x1032a7f8u);
;
    pnx_tail_10030da0_10030c60((uint32_t)(uintptr_t)(XI_CAST(struct CYyOsmTask *, (*out_ecx))), (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_ecx), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
