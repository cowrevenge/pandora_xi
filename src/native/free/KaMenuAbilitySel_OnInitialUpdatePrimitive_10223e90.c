/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10223e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_OnInitialUpdatePrimitive_10223e90.h"
#include "menu_abisortw_fn_10221ef0_10221ef0.h"

void KaMenuAbilitySel_OnInitialUpdatePrimitive(uint32_t param_1, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (134), (uint8_t)(0));
    pnx_tail_10221ef0_10223e90((uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(XI_CAST(struct menu_abisortw *, 0u)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_ecx), (uint32_t)(uintptr_t)(&pnx_callee_edx), (uint32_t)(uintptr_t)(&pnx_callee_esi));
    return;
      return;
/* COW_LIFTED END */
}
