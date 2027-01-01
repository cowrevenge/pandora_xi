/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2050 */
#define XI_TYPED
#include "recv_0x052_eventucoff_100a2050.h"
#include "EventTargetCancel_100875c0.h"

uint32_t recv_0x052_eventucoff(struct o_10028cd0_v170 *arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = arg3->f_4;
    if (((uint8_t)t1) > 4u)
    {
        eax = (uint8_t)t1;
        edx = in_edx;
        goto L_100a20dc;
    }
    eax = (uint8_t)t1;
    ecx = t1;
    switch (eax)
    {
        case 0:
            goto L_100a206a;
        case 1:
            goto L_100a2093;
        case 2:
            goto L_100a209d;
        case 3:
            goto L_100a20cb;
        case 4:
            goto L_100a20d5;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100a206a:;
    if (((((uint32_t)g_104808fc.f_0_4 | (uint32_t)g_1047fb40.f_0_4) >> 8u) & 0x20u) != 0u)
    {
        edx = g_1047fb40.f_0_4;
        goto L_100a20dc;
    }
    ecx = (uint32_t)g_104808fc.f_0_4 | (uint32_t)g_1047fb40.f_0_4;
    edx = g_1047fb40.f_0_4;
    g_10482f18.f_0_1 = (uint8_t)0u;
    g_10485a70.f_0_1 = (uint8_t)1u;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-4) EventTargetCancel((uint32_t)(*out_eax), out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
L_100a2093:;
    g_104855a8 = (uint8_t)0u;
    return (eax & 0xffffff00u) | 1u;
L_100a209d:;
    if (g_10487e48 == 0u)
    {
        eax = (eax & 0xffffff00u) | g_10487e48;
        edx = in_edx;
        goto L_100a20dc;
    }
    if ((ecx >> 8u) != g_1047fb3a.f_0_2)
    {
        eax = ecx >> 8u;
        edx = g_1047fb3a.f_0_2;
        goto L_100a20dc;
    }
    eax = ecx >> 8u;
    edx = g_1047fb3a.f_0_2;
    g_10485578 = (uint16_t)((uint16_t)eax);
    g_10482f20 = 1u;
    *out_edx = (uint32_t)edx;
    return (eax & 0xffffff00u) | 1u;
L_100a20cb:;
    *((uint8_t *)((unsigned char *)&g_1047faae.f_0_4 + 2)) = (uint8_t)0u;
    return (eax & 0xffffff00u) | 1u;
L_100a20d5:;
    g_10487e49 = (uint8_t)0u;
    edx = in_edx;
L_100a20dc:;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x052_eventucoff(a0, a1, a2, a3, a4) (XI_SP(a2) recv_0x052_eventucoff((struct o_10028cd0_v170 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
