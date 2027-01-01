/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10151b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_CTkTrade_OnZoneChange_10151b70.h"
#include "CTkTrade_RequestExitTradeMode_10151d90.h"
#include "CTkTrade_TradeCancel_10151340.h"

uint32_t CTkTrade_CTkTrade_OnZoneChange(struct CTkTrade *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if ((uint8_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
            goto L_10151b89;
        }
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u));
            edx = in_edx;
            goto L_10151bae;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u));
L_10151b89: ;
        *out_eax = eax;
        *out_edx = in_edx;
        { xi_st32(pnx_sp0 + (-8), (uint32_t)(0u)); t1 = CTkTrade_TradeCancel(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (pnx_sp0_src - 0xcu), &pnx_callee_eax); }
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = CTkTrade_RequestExitTradeMode((*out_edx), (pnx_sp0_src - 0x8u), out_edx);
        t4 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu), (uint8_t)(0u));
        eax = t3;
        edx = t4;
    }
L_10151bae: ;
    *out_edx = edx;
    return eax;
}
