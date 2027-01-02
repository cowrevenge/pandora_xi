/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e8b80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "fn_10312090_10312090.h"

uintptr_t YkWndPartyLeader1_fn_100e8b80(uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    struct o_100e8b80_v26 *t8;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_100e8b90;
    }
    return 0u;
L_100e8b90:;
    ((struct o_10014220_v6 *)eax)->f_9800 = (uint8_t)((uint8_t)arg_0x4);
    ((struct o_10014220_v6 *)g_104dfd98)->f_97fc = 1u;
    if (((struct o_10014220_v6 *)g_104dfd98)->f_9800 == 0u)
    {
        edx = g_104dfd98;
        goto L_100e8bc9;
    }
    eax = ((struct o_10014220_v6 *)g_104dfd98)->f_9800;
    edx = g_104dfd98;
    if (((uint32_t)eax) == 1u)
    {
        goto L_100e8c5a;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 4u)
    {
        goto L_100e8bcd;
    }
L_100e8bc9:;
    arg_0x4 = (arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
L_100e8bcd:;
    t1 = ((struct o_100e8b80_v6 *)edx)->a_9534[(uint8_t)arg_0x4].f_0;
    t2 = (uintptr_t)(((unsigned char *)((struct o_100e8b80_v6 *)edx) + XI_BY(0x57da, 0x57e2) + ((int32_t)t1) * XI_BY(112, 116) + ((uint8_t)arg_0x4) * XI_BY(2244, 2248)));
    t3 = arg_0x4;
    fn_10312090((struct o_10001520_v178 *)t2, (uintptr_t)(&((struct o_100e8b80_v6 *)edx)->p_3c3a4), 0x10u, (uintptr_t)(((unsigned char *)((struct o_100e8b80_v6 *)edx) + ((int32_t)t1) * XI_BY(112, 116))), (*out_edx), out_edx);
    t4 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c390;
    t5 = g_104dfd98;
    *(uintptr_t *)((unsigned char *)((struct o_100e8b80_v6 *)edx) + XI_BY(0x57ec, 0x57f4) + ((int32_t)t1) * XI_BY(112, 116) + ((uint8_t)t3) * XI_BY(2244, 2248)) = t4;
    t6 = g_104dfd98;
    t7 = ((struct o_10014220_v6 *)g_104dfd98)->f_40da8;
    *(uint16_t *)((unsigned char *)((struct o_100e8b80_v6 *)edx) + XI_BY(0x57f0, 0x57fc) + ((int32_t)t1) * 112 + ((uint8_t)t3) * XI_BY(2244, 2248)) = (uint16_t)((uint16_t)t7);
    t8 = (struct o_100e8b80_v26 *)(((unsigned char *)((struct o_100e8b80_v6 *)edx) + XI_BY(0x57d8, 0x57e0) + ((int32_t)t1) * XI_BY(112, 116) + ((uint8_t)t3) * XI_BY(2244, 2248)));
    t8->f_2e = (uint16_t)((struct o_10014220_v6 *)g_104dfd98)->f_3c350_2;
    *out_edx = ((uint32_t)t5 & 0xffff0000u) | t7;
    return (uintptr_t)t8;
L_100e8c5a:;
    arg_0x4 = (arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
    goto L_100e8bcd;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_100e8b80(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkWndPartyLeader1_fn_100e8b80((a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
