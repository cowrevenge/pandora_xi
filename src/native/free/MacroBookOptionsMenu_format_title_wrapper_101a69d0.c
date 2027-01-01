/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a69d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MacroBookOptionsMenu_format_title_wrapper_101a69d0.h"
#include "menu_mcrselop_fn_101a6510_101a6510.h"

uint32_t MacroBookOptionsMenu_format_title_wrapper(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    t1 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x6cu));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x6cu), (uint8_t)((uint8_t)(t1 + 1u)));
    if ((uint8_t)(t1 + 1u) < 2u)
    {
        edx = (in_edx & 0xffffff00u) | (uint8_t)(t1 + 1u);
    }
    else
    {
        edx = (in_edx & 0xffffff00u) | (uint8_t)(t1 + 1u);
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x6cu), (uint8_t)(0u));
    }
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x68u));
    (menu_mcrselop_fn_101a6510(XI_CAST(struct menu_mcrselop *, (uint32_t)(uintptr_t)(param_1)), t2, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    return reg_eax;
}
