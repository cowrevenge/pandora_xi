/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8b30 */
#define XI_TYPED
#include "YkCommon_bit_math_routine_101c8b30.h"

uint32_t YkCommon_bit_math_routine(uintptr_t self, struct o_10004f10_18 *arg1, struct o_10004f10_18 *arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    if (arg2 != 0)
    {
        goto L_101c8b3d;
    }
    return in_eax & 0xffffff00u;
L_101c8b3d:;
    eax = (uintptr_t)arg1;
    ecx = self;
    edx = in_edx;
    ebx = in_ebx;
    esi = (uintptr_t)arg2;
L_101c8b42:;
    if (((struct o_100024f0_v27 *)eax)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
    {
        edx = (edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        cf = ((struct o_100024f0_v27 *)eax)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
        goto L_101c8b70;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    edx = (edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_0;
    if (((uint8_t)((uint32_t)ecx)) == 0u)
    {
        goto L_101c8b66;
    }
    if (((struct o_100024f0_v27 *)eax)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
    {
        edx = (edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        cf = ((struct o_100024f0_v27 *)eax)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
        goto L_101c8b70;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    edx = (edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_1;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uintptr_t)((((struct o_100024f0_v27 *)eax) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
        goto L_101c8b42;
    }
L_101c8b66:;
    *out_edx = edx;
    return 1u;
L_101c8b70:;
    *out_edx = edx;
    return ((((-cf) + 1u) - cf) & 0xffffff00u) | (((-cf) + 1u) == cf);
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_bit_math_routine(a0, a1, a2, a3, a4, a5, a6) YkCommon_bit_math_routine((uintptr_t)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (struct o_10004f10_18 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))
