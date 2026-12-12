/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e4440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_YkWndClinkItem_OnKey_101e4440.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YmSePlayWindowSelect_10037e90.h"

uint32_t YkWndClinkItem_YkWndClinkItem_OnKey(uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t3 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, in_edx, &pnx_callee_edx), 0u);
        t4 = in_ecx;
        t5 = machine_edx;
        *out_edx = t5;
        t6 = (YmSePlayWindowSelect(XI_CAST(unsigned char *, t4), t4, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
        t7 = machine_edx;
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
