/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100384b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Font_QueueText_100384b0.h"

uint32_t Font_QueueText(uint32_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_df)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t zf;
    if (((uint8_t)arg4) == 0u)
    {
        edx = g_1047b950;
    }
    else
    {
        edx = g_1047b950;
        g_10463950[(int32_t)edx] = (uint8_t)3u;
        g_10463951[(int32_t)edx] = (uint8_t)((uint8_t)arg4);
        g_1047b950 = (uint32_t)(edx + 2u);
        edx = edx + 2u;
    }
    *(uint32_t *)&g_10463950[(int32_t)edx] = (uint32_t)arg2;
    *(uint32_t *)&g_10463954[(int32_t)edx] = (uint32_t)arg3;
    eax = arg1;
    ecx = arg3;
    esi = (uint32_t)(((uintptr_t)((r_10463958 + ((int32_t)edx))) - arg1) / XI_BY(1, 8) * XI_BY(1, 4));
L_100384f7:;
    t1 = *((uint8_t *)eax);
    ((uint8_t *)eax)[(int32_t)esi] = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
        goto L_100384f7;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = ((struct o_100384b0_v27 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t2 = (edx + (~((uint32_t)ecx))) + 9u;
    g_1047b950 = t2;
    g_1046394f[(int32_t)t2] = (uint8_t)1u;
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Font_QueueText(a0, a1, a2, a3, a4) Font_QueueText((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4))
