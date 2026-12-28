/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258e70 */
#define XI_TYPED
#include "DmsgText_SelectNounForm_10258e70.h"

uintptr_t DmsgText_SelectNounForm(uint32_t arg4, uint32_t arg5, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx)
{
    uintptr_t ecx;
    if (arg1 == 0u)
    {
        ecx = (uintptr_t)(&g_10389fa0);
    }
    else
    {
        if (arg1 != 1u)
        {
            ecx = arg3;
        }
        else
        {
            if (arg2 != 0)
            {
                ecx = (uintptr_t)(&g_1038a020);
            }
            else
            {
                ecx = (uintptr_t)(&g_10389fe0);
            }
        }
    }
    if (arg4 == 0u)
    {
        goto L_10258eb1;
    }
    return *(uint32_t *)(uintptr_t)(((uint32_t)arg3 * 0x10u) + (uint32_t)ecx + 0xcu);
L_10258eb1:;
    if (arg5 == 0u)
    {
        goto L_10258ede;
    }
    if (arg5 == 1u)
    {
        goto L_10258ed2;
    }
    if (arg5 == 2u)
    {
        goto L_10258ec6;
    }
    return (uintptr_t)(&g_103d3c84);
L_10258ec6:;
    *out_edx = (uint32_t)arg3 << 4u;
    return *(uint32_t *)(uintptr_t)(((uint32_t)arg3 * 0x10u) + (uint32_t)ecx + 8u);
L_10258ed2:;
    return *(uint32_t *)(uintptr_t)(((uint32_t)arg3 * 0x10u) + (uint32_t)ecx + 4u);
L_10258ede:;
    *out_edx = (uint32_t)arg3 << 4u;
    return *(uint32_t *)(uintptr_t)(((uint32_t)arg3 * 0x10u) + (uint32_t)ecx);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_SelectNounForm(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)DmsgText_SelectNounForm((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
