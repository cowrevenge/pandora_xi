/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6fc0 */
#define XI_TYPED
#include "gcFriendCmpDefault_inner_step_100e6fc0.h"

uint32_t gcFriendCmpDefault_inner_step(uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebx, uint32_t in_edx)
{
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    eax = (uint32_t)arg1 + 0xa0u;
    ecx = arg1;
    edx = in_edx;
    ebx = in_ebx;
    esi = (uint32_t)arg2 + 0xa0u;
L_100e6fd6:;
    if (((struct o_100024f0_v25 *)eax)->f_0 != ((struct o_100024f0_v25 *)esi)->f_0)
    {
        cf = ((struct o_100024f0_v25 *)eax)->f_0 < ((struct o_100024f0_v25 *)esi)->f_0;
        goto L_100e6fff;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_0;
    edx = (edx & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_0;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v25 *)esi)->f_0;
    if (((uint8_t)((uint32_t)ecx)) == 0u)
    {
        goto L_100e6ffa;
    }
    if (((struct o_100024f0_v25 *)eax)->f_1 != ((struct o_100024f0_v25 *)esi)->f_1)
    {
        cf = ((struct o_100024f0_v25 *)eax)->f_1 < ((struct o_100024f0_v25 *)esi)->f_1;
        goto L_100e6fff;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_1;
    edx = (edx & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_1;
    ebx = (((uint32_t)ebx) & 0xffffff00u) | ((struct o_100024f0_v25 *)esi)->f_1;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uintptr_t)((((struct o_100024f0_v25 *)eax) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v25 *)esi) + (1)));
        goto L_100e6fd6;
    }
L_100e6ffa:;
    return 0u;
L_100e6fff:;
    return ((-cf) + 1u) - cf;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendCmpDefault_inner_step(a0, a1, a2, a3) gcFriendCmpDefault_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3))
