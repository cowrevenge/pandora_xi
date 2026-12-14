/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwFontSubA_wraps_assign_next_row_index_10135bd0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YmSePlayWindowSelect_10037e90.h"

void FFwFontSubA_wraps_assign_next_row_index(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(self + (28)) != 2u) goto L_10135bf7;
    xi_st32(self + (28), (uint32_t)(1u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10663740u));
    t2 = (XI_GLOBAL(uint32_t, 0x10663740u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, in_edx, &pnx_callee_edx), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    *out_edx = t5;
    YmSePlayWindowSelect(XI_CAST(unsigned char *, t4), t4, t5, 0u, t5, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_10135bf7: ;
    return;
}
