/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e71f0 */
#define XI_TYPED
#include "friend_bit_math_routine_a_100e71f0.h"

uint32_t friend_bit_math_routine_a(uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    eax = arg1 + 0xb4u;
    ecx = arg1;
    edx = in_edx;
    ebx = in_ebx;
    esi = arg2 + 0xb4u;
L_100e7206:;
    if (((struct o_100024f0_v25 *)eax)->f_0 != ((struct o_100024f0_v25 *)esi)->f_0)
    {
        edx = (edx & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_0;
        cf = ((struct o_100024f0_v25 *)eax)->f_0 < ((struct o_100024f0_v25 *)esi)->f_0;
        goto L_100e722f;
    }
    ecx = (ecx & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_0;
    edx = (edx & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_0;
    ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v25 *)esi)->f_0;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_100e722a;
    }
    if (((struct o_100024f0_v25 *)eax)->f_1 != ((struct o_100024f0_v25 *)esi)->f_1)
    {
        edx = (edx & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_1;
        cf = ((struct o_100024f0_v25 *)eax)->f_1 < ((struct o_100024f0_v25 *)esi)->f_1;
        goto L_100e722f;
    }
    ecx = (ecx & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_1;
    edx = (edx & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_1;
    ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v25 *)esi)->f_1;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uintptr_t)((((struct o_100024f0_v25 *)eax) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v25 *)esi) + (1)));
        goto L_100e7206;
    }
L_100e722a:;
    *out_edx = edx;
    return 0u;
L_100e722f:;
    *out_edx = edx;
    return ((-cf) + 1u) - cf;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define friend_bit_math_routine_a(a0, a1, a2, a3, a4) friend_bit_math_routine_a((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
