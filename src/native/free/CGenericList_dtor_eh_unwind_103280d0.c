/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103280d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CGenericList_dtor_eh_unwind_103280d0.h"
#include "CBaseList_CNodeCache_dtor_1026a120.h"

void CGenericList_dtor_eh_unwind(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    pnx_tail_1026a120_103280d0((uint32_t)(uintptr_t)(XI_CAST(uint32_t *, (*out_ecx))), (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_ecx), (uint32_t)(uintptr_t)(out_edx));
    return;
      return;
/* COW_LIFTED END */
}
