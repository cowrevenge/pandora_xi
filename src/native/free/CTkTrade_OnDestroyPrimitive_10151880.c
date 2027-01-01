/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10151880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_OnDestroyPrimitive_10151880.h"
#include "CTkTrade_ClearAllStatus_10151140.h"
#include "CTkTrade_TradeCancel_10151340.h"

uint32_t CTkTrade_OnDestroyPrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
        *out_eax = eax;
        *out_edx = in_edx;
        { xi_st32(pnx_sp0 + (-8), (uint32_t)(0u)); t1 = CTkTrade_TradeCancel(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (pnx_sp0_src - 0xcu), &pnx_callee_eax); }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_eax = eax;
    *out_edx = edx;
    t3 = CTkTrade_ClearAllStatus(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)));
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(0u));
    *out_edx = t4;
    return t3;
}
