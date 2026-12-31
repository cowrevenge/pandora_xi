/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_EndLine_step_assign_next_row_index_10135270.h"
#include "CTkInspect_do_Rebuild_10134f00.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YmSePlayWindowSelect_10037e90.h"

void CTkInspect_EndLine_step_assign_next_row_index(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld8(self + (4)) != 0u) goto L_101352b9;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781bcu))) + (28)) != 1u) goto L_101352b9;
    eax = (XI_GLOBAL(uint32_t, 0x105781bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkInspect_do_Rebuild(0xffffu, 2u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781bcu))) + (28), (uint32_t)(2u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781bcu))) + (8));
    *out_eax = t1;
    t2 = (XI_GLOBAL(uint32_t, 0x105781bcu));
    t3 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, t2, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    YmSePlayWindowSelect(XI_CAST(unsigned char *, t4), t5, 0u, pnx_esp, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_101352b9: ;
    return;
}
