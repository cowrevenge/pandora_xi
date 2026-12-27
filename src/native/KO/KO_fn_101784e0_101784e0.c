/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101784e0 */
#define XI_TYPED
#include "KO_fn_101784e0_101784e0.h"

void KO_fn_101784e0(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    *out_ecx = 7168u;
    *out_eax = 0u;
    *out_edi = (uintptr_t)(&g_10632040);
    *out_ecx = 64u;
    *out_eax = 0u;
    *out_edx = 0x3u;
    uintptr_t puVar1;
    uint32_t iVar2;
    puVar1 = (uintptr_t)(&g_10632040);
    for (iVar2 = 0x1c00; iVar2 != 0; iVar2 = iVar2 + (-1))
    {
        *((uint32_t *)puVar1) = 0;
        puVar1 = (uintptr_t)(((uint32_t *)puVar1) + (1));
    }
    puVar1 = (uintptr_t)(((struct o_1063208c *)&g_10632040.p_4c));
    do
    {
        ((uint32_t *)puVar1)[-17] = 3;
        ((uint32_t *)puVar1)[-1] = 0;
        *((uint32_t *)puVar1) = 0x3f800000;
        ((uint32_t *)puVar1)[1] = 0;
        puVar1 = (uintptr_t)(((uint32_t *)puVar1) + (28));
    }
    while (puVar1 < (uintptr_t)(&g_1063908c));
    puVar1 = (uintptr_t)(&g_1065c4d8);
    for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + (-1))
    {
        *((uint32_t *)puVar1) = 0;
        puVar1 = (uintptr_t)(((uint32_t *)puVar1) + (1));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_fn_101784e0(a0, a1, a2, a3) KO_fn_101784e0((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
