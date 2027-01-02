/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a77c0 */
#define XI_TYPED
#include "macro_do_gcItemMaxSpaceGet_b_inner_step_101a77c0.h"

uintptr_t macro_do_gcItemMaxSpaceGet_b_inner_step(uintptr_t arg4, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    eax = (uint32_t)arg4 + 2u;
    ecx = 0u;
L_101a77d9:;
    if ((*((uint8_t *)((unsigned char *)((struct o_101a77c0_v1 *)eax) - 2))) >> 2u != arg1)
    {
        goto L_101a77ef;
    }
    if ((*((uint8_t *)((unsigned char *)((struct o_101a77c0_v1 *)eax) - 1))) != ((uint8_t)arg2))
    {
        goto L_101a77ef;
    }
    if (((struct o_101a77c0_v1 *)eax)->f_0_2 == ((uint16_t)arg3))
    {
        goto L_101a77fe;
    }
L_101a77ef:;
    if (((int32_t)(ecx + 1u)) < 16)
    {
        eax = eax + 4u;
        ecx = ecx + 1u;
        goto L_101a77d9;
    }
    eax = eax + 4u;
    *out_edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)arg2);
    return (uint32_t)eax & 0xffffff00u;
L_101a77fe:;
    *out_edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)arg2);
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define macro_do_gcItemMaxSpaceGet_b_inner_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)macro_do_gcItemMaxSpaceGet_b_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
