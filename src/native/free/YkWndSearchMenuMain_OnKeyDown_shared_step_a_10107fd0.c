/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107fd0 */
#define XI_TYPED
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_a_10107fd0.h"

uintptr_t YkWndSearchMenuMain_OnKeyDown_shared_step_a(uint32_t *arg1)
{
    uint32_t eax;
    uint32_t t1;
    if ((((*arg1) >> 8u) & 0x10u) != 0u)
    {
        goto L_10107fe6;
    }
    eax = *arg1;
    t1 = (eax & 0xffff00ffu) | (((uint8_t)((eax >> 8u) | 0x10u)) << 8u);
    *arg1 = t1;
    return 1u;
L_10107fe6:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuMain_OnKeyDown_shared_step_a(a0) ((uint32_t)(uintptr_t)YkWndSearchMenuMain_OnKeyDown_shared_step_a((uint32_t *)(uintptr_t)(a0)))
