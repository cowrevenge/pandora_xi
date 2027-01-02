/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cb860 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkChat_OnDrawPrimitive_shared_step_a_101cb860.h"

uintptr_t CTkChat_OnDrawPrimitive_shared_step_a(uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax)
{
    uintptr_t ecx;
    if (g_104dfd98 != 0)
    {
        ecx = g_104dfd98;
        goto L_101cb86e;
    }
    return (uint32_t)in_eax & 0xffff0000u;
L_101cb86e:;
    return ((((uint32_t)arg2 * 0xbu) + (((uint8_t)arg1) * 0x37bu)) & 0xffff0000u) | (*(uint16_t *)((unsigned char *)ecx + XI_BY(0x9868, 0x98a0) + ((int32_t)((uint32_t)arg2)) * XI_BY(44, 48) + ((uint8_t)arg1) * XI_BY(3564, 3892)));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkChat_OnDrawPrimitive_shared_step_a(a0, a1, a2) ((uint32_t)(uintptr_t)CTkChat_OnDrawPrimitive_shared_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
