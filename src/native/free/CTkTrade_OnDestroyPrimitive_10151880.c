/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10151880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_OnDestroyPrimitive_10151880.h"
#include "CTkTrade_ClearAllStatus_10151140.h"
#include "CTkTrade_TradeCancel_10151340.h"

void CTkTrade_OnDestroyPrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(CTkTrade_TradeCancel((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (pnx_esp - 0x8u), &pnx_callee_eax));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (uint32_t)(uintptr_t)((CTkTrade_ClearAllStatus((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t4 = (*out_edx);
    xi_st32(self + (40), (uint32_t)(0u));
    *out_edx = t4;
    return;
}
