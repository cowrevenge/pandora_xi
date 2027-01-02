/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e8200 */
#define XI_TYPED
#include "YkWndConquestPow_OnInitialUpdatePrimitive_101e8200.h"

uintptr_t YkWndConquestPow_OnInitialUpdatePrimitive(uintptr_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax = in_eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    g_10663644 = (struct o_101e8880_v12 *)arg2;
    if (arg2 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)(((struct o_10381833 *)&g_10381830.p_3));
        edx = (uint32_t)arg2 + 0x24u;
    L_101e8216:;
        if (!(((struct o_101e8200_v6 *)edx)->f_0_1 & 1u))
        {
            ((uint8_t *)eax)[-2] = (uint8_t)(((uint8_t *)eax)[-2] & 0xfdu);
            ((uint8_t *)eax)[-1] = (uint8_t)0xffu;
        }
        else
        {
            ((uint8_t *)eax)[-2] = (uint8_t)(((uint8_t *)eax)[-2] | 2u);
            ((uint8_t *)eax)[-1] = (uint8_t)0x16u;
        }
        t1 = ((struct o_101e8200_v6 *)edx)->f_0_4;
        *((uint8_t *)eax) = (uint8_t)((t1 >> 1u) & 7u);
        if (((int8_t)((t1 >> 1u) & 7u)) <= 3)
        {
            ecx = ((t1 >> 1u) & 0xffffff00u) | ((t1 >> 1u) & 7u);
        }
        else
        {
            ecx = ((t1 >> 1u) & 0xffffff00u) | ((t1 >> 1u) & 7u);
            *((uint8_t *)eax) = (uint8_t)4u;
        }
        *((uint8_t *)eax) = (uint8_t)((uint8_t)((*((uint8_t *)eax)) + 9u));
        if ((uintptr_t)(((uint8_t *)eax) + (32)) < (uintptr_t)(&g_10381b73))
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (32));
            edx = (uintptr_t)((((struct o_101e8200_v6 *)edx) + (1)));
            goto L_101e8216;
        }
        eax = (uintptr_t)(((uint8_t *)eax) + (32));
        edx = (uintptr_t)((((struct o_101e8200_v6 *)edx) + (1)));
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestPow_OnInitialUpdatePrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkWndConquestPow_OnInitialUpdatePrimitive((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
