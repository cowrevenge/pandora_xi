/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101784e0 */
#define XI_TYPED
#include "KO_fn_101784e0_101784e0.h"

void KO_fn_101784e0(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)(&g_10632040);
    eax = 0u;
    ecx = 0x1c00u;
    while (ecx)
    {
        ((struct o_101784e0_v1 *)edi)->a_0[0].f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    eax = (uintptr_t)(((struct o_1063208c *)&g_10632040.a_0[0].p_4c));
L_101784fb:;
    ((uint32_t *)eax)[-17] = 3u;
    ((uint32_t *)eax)[-1] = 0u;
    *((uint32_t *)eax) = 0x3f800000u;
    ((uint32_t *)eax)[1] = 0u;
    if ((uintptr_t)(((uint32_t *)eax) + (28)) < (uintptr_t)(&g_1063908c))
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (28));
        goto L_101784fb;
    }
    edi = (uintptr_t)(&g_1065c4d8);
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    {
        *out_eax = (uint32_t)eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_fn_101784e0(a0, a1, a2, a3) KO_fn_101784e0((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
