/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10151e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade__TradeCancelCB_10151e00.h"
#include "CTkTrade_TradeCancel_10151340.h"

void CTkTrade__TradeCancelCB(unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        *out_edx = in_edx;
        t1 = (XI_GLOBAL(uint32_t, 0x10578484u));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t2 = CTkTrade_TradeCancel(XI_CAST(unsigned char *, t1), eax, &pnx_callee_eax);
        t3 = in_ecx;
        t4 = machine_edx;
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = ((uint32_t (*)(void))(uintptr_t)0x100dc130u)();
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578484u))) + (40), (uint32_t)(t5));
    t6 = (XI_GLOBAL(uint32_t, 0x10578484u));
    xi_st32(XI_PTR(unsigned char *, t6) + (36), (uint32_t)(0u));
    *out_edx = t6;
    return;
}
