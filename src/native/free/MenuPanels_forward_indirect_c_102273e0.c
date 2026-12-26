/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102273e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_forward_indirect_c_102273e0.h"
#include "DmsgTextSubE_wraps_dtor_10258860.h"

void MenuPanels_forward_indirect_c(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = 0x10667178u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    pnx_tail_10258860_102273e0((uint32_t)(uintptr_t)(XI_CAST(uint32_t *, 0x10667178u)), (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_ecx), (uint32_t)(uintptr_t)(out_edx), (uint32_t)(uintptr_t)(&pnx_callee_esi));
    return;
      return;
/* COW_LIFTED END */
}
