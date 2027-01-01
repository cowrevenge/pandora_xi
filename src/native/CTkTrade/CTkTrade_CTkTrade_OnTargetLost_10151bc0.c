/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10151bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_CTkTrade_OnTargetLost_10151bc0.h"
#include "CTkTrade_RequestExitTradeMode_10151d90.h"
#include "CTkTrade_TradeCancel_10151340.h"

uint32_t CTkTrade_CTkTrade_OnTargetLost(uint32_t *param_1, uint32_t esi, uint32_t in_ecx, uint32_t pnx_sp0_src, uint32_t arg_0x0, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x70u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x70u));
        goto L_10151bd1;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x78u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x78u));
        goto L_10151be2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x78u));
L_10151bd1: ;
    *out_eax = eax;
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(0u)); t1 = CTkTrade_TradeCancel(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(param_1)), (*out_eax), (pnx_sp0_src - 0xcu), &pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_esi = esi;
    *out_edx = edx;
    return CTkTrade_RequestExitTradeMode(edx, (pnx_sp0_src - 0x0u), out_edx);
L_10151be2: ;
    *out_esi = esi;
    return eax;
}
