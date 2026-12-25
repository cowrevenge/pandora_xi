/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10151340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_TradeCancel_10151340.h"
#include "gcItemTradeCancellSet_100eba10.h"

uint32_t CTkTrade_TradeCancel(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if (xi_ld32(self + (112)) != 0u) goto L_10151350;
    if (xi_ld32(self + (120)) == 0u)
    {
        eax = in_eax;
        goto L_10151375;
    }
L_10151350: ;
    *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcItemTradeCancellSet(0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        goto L_10151375;
    }
    eax = t1;
    xi_st32(self + (108), (uint32_t)(0u));
    xi_st32(self + (112), (uint32_t)(0u));
    xi_st8(self + (124), (uint8_t)(0u));
    xi_st32(self + (192), (uint32_t)(0u));
    xi_st32(self + (32), (uint32_t)(0u));
    xi_st32(self + (36), (uint32_t)(0u));
    return (eax & 0xffffff00u) | 1u;
L_10151375: ;
    return eax & 0xffffff00u;
    return eax;
}
