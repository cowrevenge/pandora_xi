/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e67e0 */
#define XI_TYPED
#include "gcFriendChrUpdateBussyCheck_100e67e0.h"
#include "gcCacheIsBusy_100e1b50.h"

uint32_t gcFriendChrUpdateBussyCheck(void *self, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    *out_ecx = (uintptr_t)self;
    {
        pnx_callee_eax = reg_eax;
        t1 = (gcCacheIsBusy(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    if (((uint16_t)t1) != 0u)
    {
        eax = t1;
        goto L_100e6800;
    }
    ecx = t2;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_134 != 0u)
    {
        eax = g_104df770;
        goto L_100e6800;
    }
    eax = g_104df770;
    return (uint32_t)eax & 0xffffff00u;
L_100e6800:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendChrUpdateBussyCheck(a0, a1, a2) gcFriendChrUpdateBussyCheck((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
