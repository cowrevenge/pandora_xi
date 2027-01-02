/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7fb0 */
#define XI_TYPED
#include "gcFriendPolDbFormUseEnd_100e7fb0.h"
#include "gcFriendPolDbFormRelease_100e8160.h"

uint32_t gcFriendPolDbFormUseEnd(uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    ((struct o_100e19a0_v0 *)g_104df770)->f_808 = (void *)(intptr_t)1u;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_5f0 == 0)
    {
        eax = ((struct o_100e19a0_v0 *)g_104df770)->f_5f0;
        goto L_100e7fd9;
    }
    eax = ((struct o_100e19a0_v0 *)g_104df770)->f_5f0;
    ecx = g_104df770;
    if (eax != 2u)
    {
        goto L_100e7fd9;
    }
    (XI_AT(0) gcFriendPolDbFormRelease(eax, &pnx_callee_ecx, &pnx_callee_edx, 0u));
    return (uint32_t)eax;
L_100e7fd9:;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendPolDbFormUseEnd(a0, a1) (XI_SP(a1) gcFriendPolDbFormUseEnd((a0)))
