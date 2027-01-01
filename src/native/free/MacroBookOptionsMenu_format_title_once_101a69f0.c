/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a69f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MacroBookOptionsMenu_format_title_once_101a69f0.h"
#include "menu_mcrselop_fn_101a6510_101a6510.h"

void MacroBookOptionsMenu_format_title_once(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld8(XI_PTR(unsigned char *, param_1 + 0x6cu)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, param_1 + 0x6cu));
        goto L_101a6a05;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x68u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x6cu), (uint8_t)(1u));
    (menu_mcrselop_fn_101a6510(XI_CAST(struct menu_mcrselop *, param_1), t1, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    return;
L_101a6a05: ;
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x6cu), (uint8_t)((uint8_t)((uint8_t)eax - 1u)));
    t2 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x68u));
    (menu_mcrselop_fn_101a6510(XI_CAST(struct menu_mcrselop *, param_1), t2, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    return;
}
