/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10099070 */
#define XI_TYPED
#include "recv_0x110_unity_10099070.h"

uint32_t recv_0x110_unity(struct o_10099070_0 *arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    t1 = arg3->f_4;
    g_104804d0 = t1;
    t2 = arg3->f_8;
    g_104804d4.f_0_2 = (uint16_t)((uint16_t)t2);
    *((uint16_t *)((unsigned char *)&g_104804d4.f_0_4 + 2)) = (uint16_t)arg3->f_a;
    eax = 0u;
    edx = (in_edx & 0xffff0000u) | t2;
L_10099093:;
    t3 = arg3->a_c[(int32_t)((uint32_t)eax)];
    g_104804d8.a_0_1[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t3);
    if (((int32_t)(((uint32_t)eax) + 1u)) < 8)
    {
        eax = ((uint32_t)eax) + 1u;
        edx = (edx & 0xffffff00u) | t3;
        goto L_10099093;
    }
    t4 = g_104807ec.f_0_4 | 1u;
    t5 = g_104807e0;
    g_104807ec.f_0_4 = t4;
    if (t5 == 0)
    {
        eax = t5;
        edx = t4;
    }
    else
    {
        eax = t5;
        edx = t4;
        *out_eax = eax;
        *out_edx = edx;
        t6 = XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg3);
        t7 = (uint32_t)(*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x110_unity(a0, a1, a2, a3, a4) (XI_SP(a2) recv_0x110_unity((struct o_10099070_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
