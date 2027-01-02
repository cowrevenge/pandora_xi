/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d0cd0 */
#define XI_TYPED
#include "atrac3_enc_band_bits_cost_102d0cd0.h"

uint32_t atrac3_enc_band_bits_cost(uint32_t arg1, uint32_t arg2, struct o_102d0cd0_2 *arg3)
{
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    uintptr_t t1;
    t1 = g_10344ac0[(int32_t)arg1];
    eax = (g_10344bf4[(int32_t)(arg3->a_0[(int32_t)arg1])] * (uint32_t)t1) + 0x3cu;
    ecx = arg2 + (((uint32_t)(((int32_t)(*(uint32_t *)(r_10344dc8 + ((int32_t)arg1) * 4))) >> 2u)) * 4u);
    edx = g_10344bd8[(int32_t)(arg3->a_0[(int32_t)arg1])];
    ebx = (arg2 + (((uint32_t)(((int32_t)t1) >> 2u)) * 4u)) + (((uint32_t)(((int32_t)(*(uint32_t *)(r_10344dc8 + ((int32_t)arg1) * 4))) >> 2u)) * 4u);
    esi = arg3->a_80[(int32_t)arg1] - g_10344c10[(int32_t)(arg3->a_0[(int32_t)arg1])];
L_102d0d22:;
    if (((int32_t)(*((uint32_t *)ecx))) >= ((int32_t)esi))
    {
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
    }
    else
    {
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        eax = eax - edx;
    }
    if (((int32_t)(*((uint32_t *)ecx))) >= ((int32_t)esi))
    {
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
    }
    else
    {
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        eax = eax - edx;
    }
    if ((uint32_t)ecx < ebx)
    {
        goto L_102d0d22;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_band_bits_cost(a0, a1, a2) atrac3_enc_band_bits_cost((a0), (a1), (struct o_102d0cd0_2 *)(uintptr_t)(a2))
