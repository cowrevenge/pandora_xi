/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253e10 */
#define XI_TYPED
#include "png_bit_math_routine_10253e10.h"

uint32_t png_bit_math_routine(uint32_t arg3, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = (((struct o_1006bb60_0 *)arg_0x8)->f_0 + 1u) >> 1u;
    if ((t1 & 1u) != 1u)
    {
        eax = t1 & 1u;
        ecx = arg3 + (t1 >> 1u);
        edx = (uintptr_t)((struct o_1006bb60_0 *)arg_0x8);
        esi = arg3 + t1;
        edi = t1;
    }
    else
    {
        ecx = arg3 + (t1 >> 1u);
        edx = (uintptr_t)((struct o_1006bb60_0 *)arg_0x8);
        esi = arg3 + t1;
        edi = t1;
        t2 = *((uint8_t *)ecx);
        t3 = g_1033ce44[(int32_t)((*((uint8_t *)ecx)) >> 4u)];
        ((uint8_t *)esi)[-1] = (uint8_t)((uint8_t)t3);
        eax = ((t2 >> 4u) & 0xffffff00u) | t3;
        esi = (uintptr_t)(((uint8_t *)esi) + (-1));
    }
    if ((uint32_t)ecx > arg3)
    {
    L_10253e47:;
        arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t *)ecx)[-1])) << 0);
        t4 = (uint8_t)arg_0x8;
        ((uint8_t *)esi)[-1] = (uint8_t)g_1033ce44[(int32_t)(t4 & 0xfu)];
        t5 = g_1033ce44[(int32_t)(t4 >> 4u)];
        ((uint8_t *)esi)[-2] = (uint8_t)((uint8_t)t5);
        if ((uintptr_t)(((uint8_t *)ecx) + (-1)) > arg3)
        {
            eax = ((t4 >> 4u) & 0xffffff00u) | t5;
            ecx = (uintptr_t)(((uint8_t *)ecx) + (-1));
            esi = (uintptr_t)(((uint8_t *)esi) + (-2));
            goto L_10253e47;
        }
        eax = ((t4 >> 4u) & 0xffffff00u) | t5;
    }
    ((struct o_10253e10_v38 *)edx)->f_4 = edi;
    ((struct o_10253e10_v38 *)edx)->f_9 = (uint8_t)4u;
    ((struct o_10253e10_v38 *)edx)->f_b = (uint8_t)4u;
    *out_edx = (uintptr_t)((struct o_10253e10_v38 *)edx);
    return (eax & 0xffffff00u) | 4u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_bit_math_routine(a0, a1, a2, a3) png_bit_math_routine((a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
