/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a69f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MacroBookOptionsMenu_format_title_once_101a69f0.h"
#include "menu_mcrselop_fn_101a6510_101a6510.h"

void MacroBookOptionsMenu_format_title_once(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (108)) == '\0') {
        xi_st8(XI_PTR(unsigned char *, param_1) + (108), (uint8_t)(1));
        *out_eax = (menu_mcrselop_fn_101a6510(XI_CAST(struct menu_mcrselop *, param_1), xi_ld32(XI_PTR(unsigned char *, param_1) + (104)), 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
        return;
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (108), (uint8_t)((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (108)) + -1));
      *out_eax = (menu_mcrselop_fn_101a6510(XI_CAST(struct menu_mcrselop *, (*out_ecx)), xi_ld32(XI_PTR(unsigned char *, param_1) + (104)), 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
