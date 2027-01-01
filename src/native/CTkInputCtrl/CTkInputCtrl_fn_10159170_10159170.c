/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159170 */
#define XI_TYPED
#include "CTkInputCtrl_fn_10159170_10159170.h"
#include "gcConfGmLevelGet_101cc350.h"

uintptr_t CTkInputCtrl_fn_10159170(struct o_10159170_0 *param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in0_edi = (uint32_t)(*out_edi);
    uint32_t in_edi = in0_edi;
    uint32_t in0_ebp = (uint32_t)(*out_ebp);
    uint32_t in_ebp = in0_ebp;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t1;
    if (g_103720c0 == 0u)
    {
        eax = in_eax;
        ecx = g_103720c0;
        esi = 0u;
        edi = 0u;
    }
    else
    {
        ecx = g_103720c0;
        eax = (uintptr_t)(&g_103720c8);
        esi = 0u;
        edi = 0u;
    L_1015918c:;
        if (((uint32_t)param_2 & ecx) != 0u)
        {
            esi = (uint32_t)esi | ((uint32_t *)eax)[-1];
            edi = (uint32_t)edi | (*((uint32_t *)eax));
        }
        if (((uint32_t *)eax)[1] != 0u)
        {
            ecx = ((uint32_t *)eax)[1];
            eax = (uintptr_t)(((uint32_t *)eax) + (3));
            goto L_1015918c;
        }
        ecx = ((uint32_t *)eax)[1];
        eax = (uintptr_t)(((uint32_t *)eax) + (3));
    }
    t1 = gcConfGmLevelGet(0u, 0u, eax, out_ecx, out_edx);
    eax = t1;
    param_1->f_64 = edi;
    if (((uint8_t)eax) != 0u)
    {
        if (((uint32_t)param_2 & 4u) != 0u)
        {
            esi = (uint32_t)esi | 8u;
        }
    }
    param_1->f_60 = esi;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_10159170(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)CTkInputCtrl_fn_10159170((struct o_10159170_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
