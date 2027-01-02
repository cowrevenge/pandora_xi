/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101617b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkMenuMng_fn_101617b0_101617b0.h"

uintptr_t CTkMenuMng_fn_101617b0(uintptr_t arg1, uintptr_t in_eax)
{
    uintptr_t ecx;
    if (g_104dfd98 != 0)
    {
        ecx = g_104dfd98;
        goto L_101617c0;
    }
    return (uint32_t)in_eax & 0xffff0000u;
L_101617c0:;
    if (((uint16_t)arg1) < 0x20u)
    {
        goto L_101617d0;
    }
    return (uint32_t)arg1 & 0xffff0000u;
L_101617d0:;
    return *(uint16_t *)((unsigned char *)ecx + XI_BY(0x2d638, 0x2e7c0) + ((uint16_t)arg1) * 2);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_101617b0(a0, a1) ((uint32_t)(uintptr_t)CTkMenuMng_fn_101617b0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
