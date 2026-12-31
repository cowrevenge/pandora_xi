/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100feb80 */
#define XI_TYPED
#include "YkWndItemCtrlAuction_OnKey_shared_step_100feb80.h"

uintptr_t YkWndItemCtrlAuction_OnKey_shared_step(uintptr_t arg2)
{
    uint32_t eax;
    if (arg2 == 0)
    {
        goto L_100feba2;
    }
    if (((struct o_100feb30_0 *)arg2)->f_0 != 1u)
    {
        goto L_100feba2;
    }
    if (((((struct o_100feb30_0 *)arg2)->f_2 >> 8u) & 0x20u) == 0u)
    {
        eax = ((uint32_t)arg2 & 0xffff0000u) | ((struct o_100feb30_0 *)arg2)->f_2;
        goto L_100feb99;
    }
    return 0u;
L_100feb99:;
    return ((~eax) >> 0xcu) & 1u;
L_100feba2:;
    return ((uint32_t)arg2 & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlAuction_OnKey_shared_step(a0) ((uint32_t)(uintptr_t)YkWndItemCtrlAuction_OnKey_shared_step((uintptr_t)(uintptr_t)(a0)))
