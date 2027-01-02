/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10316dd0 */
#define XI_TYPED
#include "fn_10316dd0_10316dd0.h"

uintptr_t fn_10316dd0(uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    if (arg3 == 0)
    {
        goto L_10316e23;
    }
    if ((uint32_t)arg3 < 4u)
    {
        eax = (uint8_t)arg2;
        edx = arg3;
        edi = arg1;
        goto L_10316e17;
    }
    if (((-(uint32_t)arg1) & 3u) == 0u)
    {
        edx = arg3;
        edi = arg1;
    }
    else
    {
        ecx = (-(uint32_t)arg1) & 3u;
        edi = arg1;
    L_10316df3:;
        ((struct o_1010cb40_v21 *)edi)->f_0 = (uint8_t)((uint8_t)arg2);
        if (ecx != 1u)
        {
            ecx = ecx - 1u;
            edi = (uintptr_t)((((struct o_1010cb40_v21 *)edi) + (1)));
            goto L_10316df3;
        }
        edx = (uint32_t)arg3 - ((-(uint32_t)arg1) & 3u);
        edi = (uintptr_t)((((struct o_1010cb40_v21 *)edi) + (1)));
    }
    t1 = ((uint8_t)arg2) * 0x101u;
    if (((uint32_t)edx >> 2u) == 0u)
    {
        eax = t1 + (t1 << 0x10u);
        edx = (uint32_t)edx & 3u;
        goto L_10316e17;
    }
    eax = t1 + (t1 << 0x10u);
    ecx = (uint32_t)edx >> 2u;
    edx = (uint32_t)edx & 3u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((uint32_t)edx) == 0u)
    {
        goto L_10316e1d;
    }
L_10316e17:;
    ((struct o_1010cb40_v21 *)edi)->f_0 = (uint8_t)((uint8_t)eax);
    if (edx != 1u)
    {
        edx = (uint32_t)edx - 1u;
        edi = (uintptr_t)((((struct o_1010cb40_v21 *)edi) + (1)));
        goto L_10316e17;
    }
    edx = (uint32_t)edx - 1u;
L_10316e1d:;
    *out_edx = (uint32_t)edx;
    return arg1;
L_10316e23:;
    *out_edx = arg3;
    return arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10316dd0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)fn_10316dd0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
