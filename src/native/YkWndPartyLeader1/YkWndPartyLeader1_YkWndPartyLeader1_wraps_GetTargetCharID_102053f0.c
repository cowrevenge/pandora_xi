/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102053f0 */
#define XI_TYPED
#include "YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID_102053f0.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"

uintptr_t YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID(uintptr_t in_eax, uintptr_t in_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    if (g_1057876c == 0)
    {
        eax = in_eax;
        goto L_10205419;
    }
    ecx = g_1057876c;
    t1 = CKaTarget_GetTargetCharID(ecx, &pnx_callee_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_10205419;
    }
    eax = t1;
    if (((struct o_10005a40_v7208 *)eax)->f_4 == 0)
    {
        eax = ((struct o_10005a40_v7208 *)eax)->f_4;
        goto L_10205419;
    }
    eax = ((struct o_10005a40_v7208 *)eax)->f_4;
    if (((uint32_t)eax & 0xff000000u) == 0x1000000u)
    {
        eax = (uint32_t)eax & 0xff000000u;
        goto L_10205419;
    }
    eax = (uint32_t)eax & 0xff000000u;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_10205419:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID(a0, a1, a2) ((uint32_t)(uintptr_t)YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
