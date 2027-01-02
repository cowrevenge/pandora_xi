/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6790 */
#define XI_TYPED
#include "gcFriendChrUpdateTimingCheck_100e6790.h"
#include "cow_net_clock_seconds_100dc080.h"

void gcFriendChrUpdateTimingCheck(uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t *out_eax)
{
    uint32_t reg_ebx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    t1 = cow_net_clock_seconds();
    eax = t1;
    if ((uint32_t)eax >= ((uint32_t)((struct o_100e19a0_v0 *)g_104df770)->f_138 + ((struct o_100e19a0_v0 *)g_104df770)->f_13c))
    {
        goto L_100e67b6;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_100e67b6:;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendChrUpdateTimingCheck(a0, a1, a2, a3) gcFriendChrUpdateTimingCheck((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
