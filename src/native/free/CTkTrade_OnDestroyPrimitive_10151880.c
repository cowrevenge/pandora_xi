/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10151880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_OnDestroyPrimitive_10151880.h"
#include "CTkTrade_ClearAllStatus_10151140.h"
#include "CTkTrade_TradeCancel_10151340.h"

void CTkTrade_OnDestroyPrimitive(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(self + (112)) == 0u)
    {
        eax = xi_ld32(self + (112));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (112));
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(CTkTrade_TradeCancel((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax));
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (uint32_t)(uintptr_t)((CTkTrade_ClearAllStatus((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t4 = machine_edx;
    xi_st32(self + (40), (uint32_t)(0u));
    *out_edx = t4;
    return;
}
