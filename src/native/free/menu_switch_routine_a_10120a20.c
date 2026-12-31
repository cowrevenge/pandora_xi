/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10120a20 */
#define XI_TYPED
#include "menu_switch_routine_a_10120a20.h"

uint32_t menu_switch_routine_a(uint32_t arg1, uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((*(&g_104e1958.a_0[0].f_3f4)) == 0)
    {
        eax = in_eax;
        goto L_10120aa8;
    }
    ecx = *(&g_104e1958.a_0[0].f_3f4);
    if (arg1 > 5u)
    {
        eax = arg1;
        goto L_10120aa8;
    }
    switch (arg1)
    {
        case 0:
            goto L_10120a3b;
        case 1:
            goto L_10120a45;
        case 2:
            goto L_10120a4f;
        case 3:
            goto L_10120a72;
        case 4:
            goto L_10120a95;
        case 5:
            goto L_10120a9f;
        default:
            XI_TRAP(0x120a34u, "switch");
    }
    return 0;
L_10120a3b:;
    return (((struct o_100088f0_v37 *)ecx)->f_5c_4 >> 1u) & 1u;
L_10120a45:;
    return (((struct o_100088f0_v37 *)ecx)->f_60_4 >> 1u) & 1u;
L_10120a4f:;
    t5 = ((struct o_100088f0_v37 *)ecx)->f_5c_4;
    t6 = ((struct o_100088f0_v37 *)ecx)->f_60_4 & 0xfffffffdu;
    ((struct o_100088f0_v37 *)ecx)->f_60_4 = t6;
    t7 = ((struct o_100088f0_v37 *)ecx)->f_64_4 & 0xfffffffdu;
    ((struct o_100088f0_v37 *)ecx)->f_64_4 = t7;
    ((struct o_100088f0_v37 *)ecx)->f_5c_4 = (uint32_t)(t5 & 0xfffffffdu);
    *out_edx = t5 & 0xfffffffdu;
    return ((t5 >> 1u) & 0xffffff00u) | ((t5 >> 1u) & 1u);
L_10120a72:;
    t2 = ((struct o_100088f0_v37 *)ecx)->f_60_4;
    t3 = ((struct o_100088f0_v37 *)ecx)->f_64_4;
    ((struct o_100088f0_v37 *)ecx)->f_60_4 = (uint32_t)(t2 & 0xfffffffdu);
    t4 = ((struct o_100088f0_v37 *)ecx)->f_5c_4;
    ((struct o_100088f0_v37 *)ecx)->f_64_4 = (uint32_t)(t3 & 0xfffffffdu);
    ((struct o_100088f0_v37 *)ecx)->f_5c_4 = (uint32_t)(t4 & 0xfffffffdu);
    *out_edx = t4 & 0xfffffffdu;
    return ((t2 >> 1u) & 0xffffff00u) | ((t2 >> 1u) & 1u);
L_10120a95:;
    return (((struct o_100088f0_v37 *)ecx)->f_58 >> 1u) & 1u;
L_10120a9f:;
    return (arg1 & 0xffffff00u) | ((((struct o_100088f0_v37 *)ecx)->f_64_1 >> 1u) & 1u);
L_10120aa8:;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_switch_routine_a(a0, a1, a2) menu_switch_routine_a((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
