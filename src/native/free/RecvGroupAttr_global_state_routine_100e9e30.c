/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e9e30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "RecvGroupAttr_global_state_routine_100e9e30.h"

uint32_t RecvGroupAttr_global_state_routine(uint32_t arg4, uint32_t arg5, uintptr_t arg6, struct o_10005a40_v6732 *arg1, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = g_104dfd98;
    t2 = *((uint32_t *)arg_0x8);
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    edx = t1;
    edi = t2;
L_100e9e4d:;
    if (((uint8_t)arg4) != 5u)
    {
        eax = (uint8_t)arg4;
    }
    else
    {
        eax = 0u;
    }
    if ((*(uintptr_t *)((unsigned char *)edx + XI_BY(0x57ec, 0x57f4) + ((uint8_t)((uint32_t)eax)) * XI_BY(2244, 2248) + ((uint8_t)((uint32_t)arg_0x8)) * XI_BY(112, 116))) == 0)
    {
        eax = (uintptr_t)(((unsigned char *)edx + XI_BY(0x57d8, 0x57e0) + ((uint8_t)((uint32_t)eax)) * XI_BY(2244, 2248) + ((uint8_t)((uint32_t)arg_0x8)) * XI_BY(112, 116)));
        goto L_100e9eb8;
    }
    eax = (uintptr_t)(((unsigned char *)edx + XI_BY(0x57d8, 0x57e0) + ((uint8_t)((uint32_t)eax)) * XI_BY(2244, 2248) + ((uint8_t)((uint32_t)arg_0x8)) * XI_BY(112, 116)));
    if ((edi & ((struct o_100e9e30_v16 *)eax)->f_34) == 0u)
    {
        goto L_100e9eb8;
    }
    ecx = ((struct o_100e9e30_v16 *)eax)->f_34;
    if (arg5 == 0u)
    {
        goto L_100e9eb2;
    }
    if (arg5 != (ecx & 3u))
    {
        goto L_100e9eb8;
    }
L_100e9eb2:;
    if (arg6 != eax)
    {
        goto L_100e9ecd;
    }
L_100e9eb8:;
    t3 = (uint8_t)((uint32_t)arg_0x8);
    arg_0x8 = (((uint32_t)arg_0x8) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)(t3 + 1u)))) << 0);
    if (((uint8_t)(t3 + 1u)) < 0x14u)
    {
        goto L_100e9e4d;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t3 + 1u));
    *out_edx = edx;
    return ((uint32_t)eax) & 0xffffff00u;
L_100e9ecd:;
    arg1->f_0 = eax;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvGroupAttr_global_state_routine(a0, a1, a2, a3, a4, a5, a6) RecvGroupAttr_global_state_routine((a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_10005a40_v6732 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
