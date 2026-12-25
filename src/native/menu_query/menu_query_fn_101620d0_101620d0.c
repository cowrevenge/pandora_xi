/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101620d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_query_fn_101620d0_101620d0.h"
#include "Gfx_SetAdditiveBlend_1011bdc0.h"
#include "font_moji_shape_get_1011bae0.h"

void menu_query_fn_101620d0(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x104e1b90u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (Gfx_SetAdditiveBlend(0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    pnx_tail_1011bae0_101620d0((uint32_t)(uintptr_t)(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1b90u)))), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_eax), (uint32_t)(uintptr_t)(&pnx_callee_edx), (uint32_t)(uintptr_t)(&pnx_callee_esi));
    return;
      return;
/* COW_LIFTED END */
}
