/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258e70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DmsgText_SelectNounForm_10258e70.h"

uintptr_t DmsgText_SelectNounForm(uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx)
{
    uintptr_t ecx;
    if (arg1 == 0)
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
    if (arg4 == 0)
    {
        goto L_10258eb1;
    }
    return *(uintptr_t *)((unsigned char *)((struct o_10153310_v2183 *)ecx) + XI_BY(0xc, 0x18) + ((int32_t)((uint32_t)arg3)) * XI_BY(16, 32));
L_10258eb1:;
    if (arg5 == 0)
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
    return *(uintptr_t *)((unsigned char *)((struct o_10153310_v2183 *)ecx) + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)arg3)) * XI_BY(16, 32));
L_10258ed2:;
    return *(uintptr_t *)((unsigned char *)((struct o_10153310_v2183 *)ecx) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)arg3)) * XI_BY(16, 32));
L_10258ede:;
    *out_edx = (uint32_t)arg3 << 4u;
    return *(uintptr_t *)((unsigned char *)((struct o_10153310_v2183 *)ecx) + ((int32_t)((uint32_t)arg3)) * XI_BY(16, 32));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_SelectNounForm(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)DmsgText_SelectNounForm((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
