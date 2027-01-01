/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwFontSubA_wraps_assign_next_row_index_a_10135ba0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "FFwFont_menu_mcresed_10134e70.h"

uint32_t FFwFontSubA_wraps_assign_next_row_index_a(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x1cu));
    if (t1 != 1u) goto L_10135bc6;
    t2 = (XI_GLOBAL(uint32_t, 0x105781c8u));
    xi_st8(XI_PTR(unsigned char *, t2 + 4u), (uint8_t)(0u));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u)) + 8u));
    CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t3, 0u, t3, out_edx);
    return (*out_eax);
L_10135bc6: ;
    { pnx_callee_eax = in_eax; *out_ecx = (uint32_t)(uintptr_t)(param_1); *out_edx = in_edx; *out_eax = (FFwFont_menu_mcresed((pnx_sp0_src - 0x0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    return (*out_eax);
}
