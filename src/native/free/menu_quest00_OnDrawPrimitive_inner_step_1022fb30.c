/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022fb30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_quest00_OnDrawPrimitive_inner_step_1022fb30.h"
#include "MenuPanelsSubC_wraps_menu_button_draw_text_shadow_1022f5c0.h"
#include "menu_abisortw_fn_10221f50_10221f50.h"

uint32_t menu_quest00_OnDrawPrimitive_inner_step(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (100)) == 0) {
        *out_eax = (MenuPanelsSubC_wraps_menu_button_draw_text_shadow(XI_CAST(unsigned char *, param_1), xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) + 0xc4, in_edi, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
        return 0;
      }
      return (menu_abisortw_fn_10221f50(0u, XI_CAST(struct menu_abisortw *, 0u), (*out_ecx), in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, pnx_esp, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
