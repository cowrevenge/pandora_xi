/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022d510 */
#define XI_TYPED
#include "MenuPanels_ComputeEntryMode_1022d510.h"
#include "RecvWeather_10086fe0.h"
#include "YkCommon_ActorPairTest1FF_101cc220.h"

void MenuPanels_ComputeEntryMode(struct o_1022d510_0 *arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = g_1033c4a4[(uint8_t)((arg1->f_1c == 1u) + ((uint8_t)(arg1->f_10_1 * 2u)))];
    if (t1 > 7u)
    {
        esi = 0u;
        goto L_1022d5dc;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_1c;
    ecx = t1;
    edx = t1;
    switch (ecx)
    {
        case 0:
            goto L_1022d547;
        case 1:
            goto L_1022d552;
        case 2:
            goto L_1022d55d;
        case 7:
            goto L_1022d568;
        case 4:
            goto L_1022d573;
        case 3:
            goto L_1022d5a5;
        case 5:
            goto L_1022d5c5;
        case 6:
            goto L_1022d5d7;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1022d547:;
    arg1->f_8 = 1u;
    return;
L_1022d552:;
    arg1->f_8 = 2u;
    return;
L_1022d55d:;
    arg1->f_8 = 3u;
    return;
L_1022d568:;
    arg1->f_8 = 9u;
    return;
L_1022d573:;
    if (arg1->f_14 == 0u)
    {
        esi = 0u;
        goto L_1022d5dc;
    }
    eax = arg1->f_14;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t4 = (RecvWeather(eax, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (((uint16_t)t4) == 0u)
    {
        esi = 0u;
        goto L_1022d5dc;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    if (g_10480af0.a_0[(uint16_t)((uint32_t)eax)] == 0)
    {
        esi = 0u;
        goto L_1022d5dc;
    }
    eax = g_10480af0.a_0[(uint16_t)((uint32_t)eax)];
    *out_edx = edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        t7 = (uint32_t)YkCommon_ActorPairTest1FF((struct o_101cc220_0 *)eax, eax);
    }
    t8 = (uint32_t)(*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        edx = t8;
        goto L_1022d5b0;
    }
L_1022d5a5:;
    arg1->f_8 = 7u;
    return;
L_1022d5b0:;
    t9 = (arg1->f_1c != 0u) + 2u;
    arg1->f_8 = t9;
    return;
L_1022d5c5:;
    t3 = (((uint8_t)((uint32_t)eax)) != 0u) + 5u;
    arg1->f_8 = t3;
    return;
L_1022d5d7:;
    esi = 8u;
L_1022d5dc:;
    arg1->f_8 = esi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_ComputeEntryMode(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) MenuPanels_ComputeEntryMode((struct o_1022d510_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
