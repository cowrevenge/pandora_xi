/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e4440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_YkWndClinkItem_OnKey_101e4440.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YmSePlayWindowSelect_10037e90.h"

uint32_t YkWndClinkItem_YkWndClinkItem_OnKey(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((uint16_t)arg1 != 8u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663554u))) + (8));
        *out_eax = (XI_GLOBAL(uint32_t, 0x10663554u));
        t2 = (XI_GLOBAL(uint32_t, 0x10663554u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, in_edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        *out_edx = t5;
        t6 = (YmSePlayWindowSelect(XI_CAST(unsigned char *, t4), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
