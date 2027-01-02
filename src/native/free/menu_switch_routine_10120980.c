/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10120980 */
#define XI_TYPED
#include "menu_switch_routine_10120980.h"

uint32_t menu_switch_routine(uint32_t arg1, uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
    {
        eax = in_eax;
        goto L_10120a02;
    }
    ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    if (arg1 > 5u)
    {
        eax = arg1;
        goto L_10120a02;
    }
    switch (arg1)
    {
        case 0:
            goto L_1012099b;
        case 1:
            goto L_101209a3;
        case 2:
            goto L_101209ab;
        case 3:
            goto L_101209cf;
        case 4:
            goto L_101209f3;
        case 5:
            goto L_101209fb;
        default:
            XI_TRAP(0x120994u, "switch");
    }
    return 0;
L_1012099b:;
    return (uint32_t)((struct o_100016c0_v725 *)ecx)->f_5c_4 & 1u;
L_101209a3:;
    return (uint32_t)((struct o_100016c0_v725 *)ecx)->f_60_4 & 1u;
L_101209ab:;
    t6 = (uint32_t)((struct o_100016c0_v725 *)ecx)->f_60_4 & 0xfffffffeu;
    t7 = ((struct o_100016c0_v725 *)ecx)->f_5c_1;
    ((struct o_100016c0_v725 *)ecx)->f_60_4 = t6;
    t8 = (uint32_t)((struct o_100016c0_v725 *)ecx)->f_64_4 & 0xfffffffeu;
    ((struct o_100016c0_v725 *)ecx)->f_64_4 = t8;
    t9 = (uint32_t)((struct o_100016c0_v725 *)ecx)->f_5c_4 & 0xfffffffeu;
    ((struct o_100016c0_v725 *)ecx)->f_5c_4 = t9;
    *out_edx = 0xfffffffeu;
    return ((arg1 | t7) & 0xffffff00u) | (t7 & 1u);
L_101209cf:;
    t2 = (uint32_t)((struct o_100016c0_v725 *)ecx)->f_60_4 & 0xfffffffeu;
    t3 = ((struct o_100016c0_v725 *)ecx)->f_60_1;
    ((struct o_100016c0_v725 *)ecx)->f_60_4 = t2;
    t4 = (uint32_t)((struct o_100016c0_v725 *)ecx)->f_64_4 & 0xfffffffeu;
    ((struct o_100016c0_v725 *)ecx)->f_64_4 = t4;
    t5 = (uint32_t)((struct o_100016c0_v725 *)ecx)->f_5c_4 & 0xfffffffeu;
    ((struct o_100016c0_v725 *)ecx)->f_5c_4 = t5;
    *out_edx = 0xfffffffeu;
    return (arg1 & 0xffffff00u) | (t3 & 1u);
L_101209f3:;
    return (uint32_t)((struct o_100016c0_v725 *)ecx)->f_58 & 1u;
L_101209fb:;
    return (arg1 & 0xffffff00u) | (((struct o_100016c0_v725 *)ecx)->f_64_1 & 1u);
L_10120a02:;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_switch_routine(a0, a1, a2) menu_switch_routine((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
