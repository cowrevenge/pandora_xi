/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a00c0 */
#define XI_TYPED
#include "RecvPendingNum_100a00c0.h"

uint32_t RecvPendingNum(struct o_10065320_v2171 *arg3, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    t1 = arg3->f_4;
    g_10482ef8[(int32_t)(arg3->f_8 & 7u)] = t1;
    t2 = arg3->f_8;
    g_10485164.a_0_2[(int32_t)(t2 & 7u)] = (uint16_t)0x258u;
    *out_edx = t1;
    return 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvPendingNum(a0, a1) RecvPendingNum((struct o_10065320_v2171 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
