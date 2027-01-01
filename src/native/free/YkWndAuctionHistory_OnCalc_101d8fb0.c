/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d8fb0 */
#define XI_TYPED
#include "YkWndAuctionHistory_OnCalc_101d8fb0.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkItemInfo_Open_1013e3b0.h"

uintptr_t YkWndAuctionHistory_OnCalc(struct o_101d8fb0_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (((struct o_100ae3f0_v552 *)g_10578204)->f_8 != 0)
    {
        eax = ((struct o_100ae3f0_v552 *)g_10578204)->f_8;
        ecx = g_10578204;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_100ae3f0_v552 *)g_10578204)->f_8;
        ecx = g_10578204;
        {
            *out_edx = in_edx;
            t1 = (XI_AT(-24) CTkItemInfo_Open((struct o_1013e3b0_0 *)ecx, 0u, 0u, 1u, 0u, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_edx));
        }
        t2 = (*out_edx);
        eax = t1;
        ecx = g_10578204;
        edx = t2;
    }
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
        t3 = (((uint32_t)eax) & 0xffff0000u) | self->f_898;
        *out_edx = edx;
        t4 = CTkItemInfo_CTkItemInfo_open_or_reset((struct o_1013e260_0 *)((struct o_10142830_v70 *)ecx), 0u, t3, 0u, 0u, t3, (*out_edx), &pnx_callee_eax);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionHistory_OnCalc(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndAuctionHistory_OnCalc((struct o_101d8fb0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
