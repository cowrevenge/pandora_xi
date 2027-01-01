/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009fa00 */
#define XI_TYPED
#include "recv_0x059_friendpass_1009fa00.h"

uint32_t recv_0x059_friendpass(struct o_1009fa00_0 *arg3, uintptr_t *out_edx)
{
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = (uint32_t)((int8_t)arg3->f_20);
    g_10488800.a_0[0] = t1;
    t2 = arg3->f_4;
    g_10488804[0] = t2;
    t3 = arg3->f_8;
    g_10488808 = t3;
    t4 = arg3->f_c;
    g_1048880c = t4;
    t5 = (uint32_t)((int8_t)arg3->f_21);
    g_10488810 = t5;
    t6 = arg3->f_10;
    g_10488d08.a_0[0].f_0_4 = t6;
    t7 = arg3->f_14;
    ((struct o_10488d0c *)&g_10488d08.a_0[0].a_0_256[0].p_4)->f_0_4 = t7;
    t8 = arg3->f_18;
    ((struct o_10488d10 *)&g_10488d08.a_0[0].a_0_256[0].p_8)->f_0_4 = t8;
    t9 = arg3->f_1c;
    ((struct o_10488d14 *)&g_10488d08.a_0[0].a_0_256[0].f_c)->f_0 = t9;
    ((uint8_t *)&g_10488d08.a_0[0].a_0_256[0].p_10)[0] = (uint8_t)0u;
    g_1048557a.f_0_1 = (uint8_t)0u;
    *out_edx = t8;
    return ((uint32_t)t9 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x059_friendpass(a0, a1) recv_0x059_friendpass((struct o_1009fa00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
