/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101515c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_TradeMoneyCallBack_101515c0.h"
#include "CTkTrade_SetTrade_101511a0.h"

void CTkTrade_TradeMoneyCallBack(uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((int32_t)arg1 < 0)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        *out_eax = arg1;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = CTkTrade_SetTrade(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578484u))), 0u, 0xffffu, arg1, in_ebx, (XI_GLOBAL(uint32_t, 0x10578484u)), in_edi, edx, in_esi, in_esi, 0xffffu, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi);
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return;
}
