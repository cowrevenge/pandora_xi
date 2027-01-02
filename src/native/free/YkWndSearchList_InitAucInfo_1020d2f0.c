/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020d2f0 */
#define XI_TYPED
#include "YkWndSearchList_InitAucInfo_1020d2f0.h"
#include "TargetMenu_SetText_10150ce0.h"

uintptr_t YkWndSearchList_InitAucInfo(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (g_1057847c == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_1057847c;
        reg_eax = in_eax;
        *out_edx = in_edx;
        t1 = (uint32_t)(XI_AT(-12) TargetMenu_SetText((struct o_10150cd0_0 *)ecx, 0u, 2u, reg_eax, (*out_edx), reg_esi, out_edx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_InitAucInfo(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndSearchList_InitAucInfo((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
