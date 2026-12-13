/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10151340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_TradeCancel_10151340.h"
#include "gcItemTradeCancellSet_100eba10.h"

uint32_t CTkTrade_TradeCancel(unsigned char *self, uint32_t in_eax, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = gcItemTradeCancellSet(0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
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
