/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101022e0 */
#define XI_TYPED
#include "KaMenuMagicSel_SelectTarget_inner_step_101022e0.h"

uintptr_t KaMenuMagicSel_SelectTarget_inner_step(struct o_10040220_v766 *arg4, uintptr_t arg1, uint32_t arg2, uint32_t arg3)
{
    uintptr_t eax;
    uint32_t ecx;
    if (((uint8_t)arg2) != 5u)
    {
        goto L_10102308;
    }
    if (((uint16_t)arg1) != 1u)
    {
        eax = arg1;
        goto L_10102334;
    }
    ecx = 0u;
L_101022f9:;
    if (arg4->a_0[(int32_t)ecx] == 0x199u)
    {
        goto L_1010232f;
    }
    if (((int32_t)(ecx + 1u)) < 32)
    {
        ecx = ecx + 1u;
        goto L_101022f9;
    }
    return arg1;
L_10102308:;
    if (((uint8_t)arg2) != 7u)
    {
        eax = arg1;
        goto L_10102334;
    }
    if ((arg3 & 0x20u) != 0u)
    {
        eax = arg1;
        goto L_10102334;
    }
    if (((uint16_t)arg1) != 1u)
    {
        eax = arg1;
        goto L_10102334;
    }
    ecx = 0u;
L_10102320:;
    if (arg4->a_0[(int32_t)ecx] == 0x248u)
    {
        goto L_1010232f;
    }
    if (((int32_t)(ecx + 1u)) < 32)
    {
        ecx = ecx + 1u;
        goto L_10102320;
    }
    return arg1;
L_1010232f:;
    eax = 5u;
L_10102334:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSel_SelectTarget_inner_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)KaMenuMagicSel_SelectTarget_inner_step((struct o_10040220_v766 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3)))
