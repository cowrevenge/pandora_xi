/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwFontSubA_wraps_assign_next_row_index_10135bd0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YmSePlayWindowSelect_10037e90.h"

void FFwFontSubA_wraps_assign_next_row_index(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) != 2u) goto L_10135bf7;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(1u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u)) + 8u));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10663740u));
    t2 = (XI_GLOBAL(uint32_t, 0x10663740u));
    t3 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, in_edx, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    *out_eax = YmSePlayWindowSelect(XI_CAST(unsigned char *, t4), t5, reg_esi, (pnx_sp0_src - 0x0u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    return;
L_10135bf7: ;
    return;
}
