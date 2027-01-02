/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4060 */
#define XI_TYPED
#include "MakeGmQuery_100a4060.h"
#include "CTkMenuMng_CreateGMTellWindow_1015eac0.h"
#include "CTkMenuMng_DestroyGMTellWindow_1015eb70.h"

void MakeGmQuery(uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (g_10487f14 == 0)
    {
        eax = g_10487f14;
        edx = in_edx;
    }
    else
    {
        eax = g_10487f14;
        *out_eax = eax;
        *out_edx = in_edx;
        {
            l_4.f_0 = eax;
            reg_ecx = (uintptr_t)(&g_10621838);
            (XI_AT(-8) CTkMenuMng_DestroyGMTellWindow(&reg_ecx));
            t1 = 0u;
        }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        g_10487f14 = 0u;
    }
    *out_eax = eax;
    t3 = (XI_AT(-4) CTkMenuMng_CreateGMTellWindow((struct o_1015e350_1 *)(&g_10621838), (*out_eax), reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, out_edx));
    eax = t3;
    g_10487f14 = eax;
    g_10487f0c = 1u;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define MakeGmQuery(a0, a1, a2) (XI_SP(a0) MakeGmQuery((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
