/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a0110 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "RecvEventCalcNum_100a0110.h"

uint32_t RecvEventCalcNum(uint32_t arg3, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    eax = 0u;
    ecx = arg3 + 0x28u;
L_100a011e:;
    *(uint32_t *)&(*(uint8_t *)(r_10488d08 + ((int32_t)eax))) = ((struct o_100a0110_v2 *)ecx)->f_0;
    t1 = ((struct o_100a0110_v2 *)ecx)->f_4;
    *(uint32_t *)&((struct o_10488d0c *)&g_10488d08.a_0[0].a_0[0].f_4)->a_0_1[(int32_t)eax] = t1;
    t2 = ((struct o_100a0110_v2 *)ecx)->f_8;
    *(uint32_t *)&((struct o_10488d10 *)&g_10488d08.a_0[0].a_0[0].f_8)->a_0_1[(int32_t)eax] = t2;
    t3 = ((struct o_100a0110_v2 *)ecx)->f_c;
    ((uint8_t *)&g_10488d08.a_0[0].a_0[0].p_10)[(int32_t)eax] = (uint8_t)0u;
    *(uint32_t *)&(*(uint8_t *)(r_10488d08 + 12 + ((int32_t)eax) * XI_BY(1, 5))) = t3;
    *(uint32_t *)&g_104882b8.a_0[(int32_t)eax] = ((struct o_100a0110_v2 *)ecx)->f_0;
    t4 = ((struct o_100a0110_v2 *)ecx)->f_4;
    *(uint32_t *)&(*(uint8_t *)(r_104882b8 + 4 + ((int32_t)eax))) = t4;
    t5 = ((struct o_100a0110_v2 *)ecx)->f_8;
    *(uint32_t *)&(*(uint8_t *)(r_104882b8 + 8 + ((int32_t)eax))) = t5;
    t6 = ((struct o_100a0110_v2 *)ecx)->f_c;
    ((uint8_t *)&g_104882b8.p_10)[(int32_t)eax] = (uint8_t)0u;
    *(uintptr_t *)(r_104882b8 + 12 + ((int32_t)eax) * XI_BY(1, 5)) = t6;
    if (((int32_t)(eax + 0x100u)) < 1024)
    {
        eax = eax + 0x100u;
        ecx = (uintptr_t)((((struct o_100a0110_v2 *)ecx) + (1)));
        goto L_100a011e;
    }
    eax = eax + 0x100u;
    *out_edx = 0u;
    return (eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvEventCalcNum(a0, a1) RecvEventCalcNum((a0), (uintptr_t *)(uintptr_t)(a1))
