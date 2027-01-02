/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f89fb */
#define XI_TYPED
#include "D3DX_crc32_102f89fb.h"

uint32_t D3DX_crc32(uint32_t arg0, uintptr_t arg1, uint32_t arg2, uint32_t arg_0xc, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 != 0)
    {
        goto L_102f8a09;
    }
    *out_edx = arg1;
    return 0u;
L_102f8a09:;
    t1 = arg2;
    if ((uint32_t)t1 < 8u)
    {
        edx = arg1;
        esi = ~arg0;
    }
    else
    {
        eax = (uint32_t)arg2 >> 3u;
        edx = arg1;
        esi = ~arg0;
    L_102f8a26:;
        t2 = arg2;
        t3 = ((struct o_102c6fe0_v10 *)edx)->f_0;
        arg2 = (uint32_t)t2 - 8u;
        t4 = (uint8_t)((((struct o_102c6fe0_v10 *)edx)->f_2 ^ g_10348e10[(uint8_t)((((struct o_102c6fe0_v10 *)edx)->f_1 ^ g_10348e10[(uint8_t)(t3 ^ esi)]) ^ (esi >> 8u))]) ^ ((g_10348e10[(uint8_t)(t3 ^ esi)] ^ (esi >> 8u)) >> 8u));
        t5 = g_10348e10[(int32_t)t4] ^ ((g_10348e10[(uint8_t)((((struct o_102c6fe0_v10 *)edx)->f_1 ^ g_10348e10[(uint8_t)(t3 ^ esi)]) ^ (esi >> 8u))] ^ ((g_10348e10[(uint8_t)(t3 ^ esi)] ^ (esi >> 8u)) >> 8u)) >> 8u);
        t6 = g_10348e10[(uint8_t)((((struct o_102c6fe0_v10 *)edx)->f_4 ^ g_10348e10[(uint8_t)(((struct o_102c6fe0_v10 *)edx)->f_3 ^ t5)]) ^ (t5 >> 8u))] ^ ((g_10348e10[(uint8_t)(((struct o_102c6fe0_v10 *)edx)->f_3 ^ t5)] ^ (t5 >> 8u)) >> 8u);
        t7 = g_10348e10[(uint8_t)((((struct o_102c6fe0_v10 *)edx)->f_6 ^ g_10348e10[(uint8_t)(((struct o_102c6fe0_v10 *)edx)->f_5 ^ t6)]) ^ (t6 >> 8u))] ^ ((g_10348e10[(uint8_t)(((struct o_102c6fe0_v10 *)edx)->f_5 ^ t6)] ^ (t6 >> 8u)) >> 8u);
        if (eax != 1u)
        {
            eax = eax - 1u;
            esi = (t7 >> 8u) ^ g_10348e10[(uint8_t)(((struct o_102c6fe0_v10 *)edx)->f_7 ^ t7)];
            edx = (uintptr_t)((((struct o_102c6fe0_v10 *)edx) + (1)));
            goto L_102f8a26;
        }
        esi = (t7 >> 8u) ^ g_10348e10[(uint8_t)(((struct o_102c6fe0_v10 *)edx)->f_7 ^ t7)];
        edx = (uintptr_t)((((struct o_102c6fe0_v10 *)edx) + (1)));
    }
    t8 = arg2;
    if (t8 == 0)
    {
        goto L_102f8afd;
    }
L_102f8ae3:;
    t9 = arg2;
    t10 = g_10348e10[(uint8_t)((*((uint8_t *)edx)) ^ esi)];
    arg2 = (uint32_t)(t9 - 1u);
    if (t9 != 1u)
    {
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        esi = (esi >> 8u) ^ t10;
        goto L_102f8ae3;
    }
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
    esi = (esi >> 8u) ^ t10;
L_102f8afd:;
    *out_edx = edx;
    return ~esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_crc32(a0, a1, a2, a3, a4, a5) D3DX_crc32((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (uintptr_t *)(uintptr_t)(a5))
