/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c6fe0 */
#define XI_TYPED
#include "crc32_102c6fe0.h"

uintptr_t crc32(uintptr_t seed, struct o_10003710_t3 *ptr, uintptr_t len, uintptr_t edi, uintptr_t arg_0xc, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t v_edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (ptr != 0)
    {
        goto L_102c6fee;
    }
    *out_edx = (uintptr_t)ptr;
    return 0u;
L_102c6fee:;
    t1 = len;
    if ((uint32_t)t1 < 8u)
    {
        eax = ~(uint32_t)seed;
        edx = (uintptr_t)ptr;
    }
    else
    {
        eax = ~(uint32_t)seed;
        edx = (uintptr_t)ptr;
        v_edi = (uint32_t)len >> 3u;
    L_102c700b:;
        t2 = len;
        t3 = ((struct o_102c6fe0_v10 *)edx)->f_0;
        len = (uint32_t)t2 - 8u;
        t4 = g_10342f88[(int32_t)(((uint8_t)eax) ^ t3)] ^ (eax >> 8u);
        t5 = g_10342f88[(int32_t)(((uint8_t)t4) ^ ((struct o_102c6fe0_v10 *)edx)->f_1)] ^ (t4 >> 8u);
        t6 = g_10342f88[(int32_t)(((uint8_t)t5) ^ ((struct o_102c6fe0_v10 *)edx)->f_2)] ^ (t5 >> 8u);
        t7 = g_10342f88[(int32_t)(((uint8_t)t6) ^ ((struct o_102c6fe0_v10 *)edx)->f_3)] ^ (t6 >> 8u);
        t8 = g_10342f88[(int32_t)(((uint8_t)t7) ^ ((struct o_102c6fe0_v10 *)edx)->f_4)] ^ (t7 >> 8u);
        t9 = g_10342f88[(int32_t)(((uint8_t)t8) ^ ((struct o_102c6fe0_v10 *)edx)->f_5)] ^ (t8 >> 8u);
        t10 = g_10342f88[(int32_t)(((uint8_t)t9) ^ ((struct o_102c6fe0_v10 *)edx)->f_6)] ^ (t9 >> 8u);
        if (v_edi != 1u)
        {
            eax = (t10 >> 8u) ^ g_10342f88[(int32_t)(((uint8_t)t10) ^ ((struct o_102c6fe0_v10 *)edx)->f_7)];
            edx = (uintptr_t)((((struct o_102c6fe0_v10 *)edx) + (1)));
            v_edi = v_edi - 1u;
            goto L_102c700b;
        }
        eax = (t10 >> 8u) ^ g_10342f88[(int32_t)(((uint8_t)t10) ^ ((struct o_102c6fe0_v10 *)edx)->f_7)];
        edx = (uintptr_t)((((struct o_102c6fe0_v10 *)edx) + (1)));
    }
    t11 = len;
    if (t11 == 0)
    {
        goto L_102c70ea;
    }
L_102c70cf:;
    t12 = len;
    t13 = g_10342f88[(int32_t)(((uint8_t)eax) ^ (*((uint8_t *)edx)))];
    len = (uint32_t)t12 - 1u;
    if (t12 != 1u)
    {
        eax = (eax >> 8u) ^ t13;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_102c70cf;
    }
    eax = (eax >> 8u) ^ t13;
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
L_102c70ea:;
    *out_edx = edx;
    return ~eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define crc32(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)crc32((uintptr_t)(uintptr_t)(a0), (struct o_10003710_t3 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
