/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10151e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade__TradeCancelCB_10151e00.h"
#include "CTkTrade_TradeCancel_10151340.h"

uint32_t CTkTrade__TradeCancelCB(unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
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
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        *out_edx = in_edx;
        t1 = (XI_GLOBAL(uint32_t, 0x10578484u));
        { xi_st32(pnx_sp0 + (-4), (uint32_t)(0u)); t2 = CTkTrade_TradeCancel(XI_CAST(unsigned char *, t1), (*out_eax), (pnx_sp0_src - 0x8u), &pnx_callee_eax); }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    *out_eax = eax;
    t5 = pnx_gcall_at((pnx_sp0_src - 0x0u), 0x100dc130u, 0x0u, 0u, 0u, 0u, 0u);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578484u)) + 0x28u), (uint32_t)(t5));
    t6 = (XI_GLOBAL(uint32_t, 0x10578484u));
    xi_st32(XI_PTR(unsigned char *, t6 + 0x24u), (uint32_t)(0u));
    *out_edx = t6;
    return t5;
}
