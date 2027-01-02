/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10120ad0 */
#define XI_TYPED
#include "isMouseRButton_10120ad0.h"

uint32_t isMouseRButton(uint32_t arg1, uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
    {
        eax = in_eax;
        goto L_10120b62;
    }
    ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    if (arg1 > 5u)
    {
        eax = arg1;
        goto L_10120b62;
    }
    switch (arg1)
    {
        case 0:
            goto L_10120aef;
        case 1:
            goto L_10120afa;
        case 2:
            goto L_10120b05;
        case 3:
            goto L_10120b29;
        case 4:
            goto L_10120b4d;
        case 5:
            goto L_10120b58;
        default:
            XI_TRAP(0x120ae8u, "switch");
    }
    return 0;
L_10120aef:;
    return ((uint32_t)((struct o_100016c0_v725 *)ecx)->f_5c_4 >> 2u) & 1u;
L_10120afa:;
    return ((uint32_t)((struct o_100016c0_v725 *)ecx)->f_60_4 >> 2u) & 1u;
L_10120b05:;
    t5 = ((struct o_100016c0_v725 *)ecx)->f_5c_4;
    t6 = (uint32_t)((struct o_100016c0_v725 *)ecx)->f_60_4 & 0xfffffffbu;
    ((struct o_100016c0_v725 *)ecx)->f_60_4 = t6;
    t7 = (uint32_t)((struct o_100016c0_v725 *)ecx)->f_64_4 & 0xfffffffbu;
    ((struct o_100016c0_v725 *)ecx)->f_64_4 = t7;
    ((struct o_100016c0_v725 *)ecx)->f_5c_4 = (uint32_t)((uint32_t)t5 & 0xfffffffbu);
    *out_edx = (uint32_t)t5 & 0xfffffffbu;
    return (((uint32_t)t5 >> 2u) & 0xffffff00u) | (((uint32_t)t5 >> 2u) & 1u);
L_10120b29:;
    t2 = ((struct o_100016c0_v725 *)ecx)->f_60_4;
    t3 = ((struct o_100016c0_v725 *)ecx)->f_64_4;
    ((struct o_100016c0_v725 *)ecx)->f_60_4 = (uint32_t)((uint32_t)t2 & 0xfffffffbu);
    t4 = ((struct o_100016c0_v725 *)ecx)->f_5c_4;
    ((struct o_100016c0_v725 *)ecx)->f_64_4 = (uint32_t)((uint32_t)t3 & 0xfffffffbu);
    ((struct o_100016c0_v725 *)ecx)->f_5c_4 = (uint32_t)((uint32_t)t4 & 0xfffffffbu);
    *out_edx = (uint32_t)t4 & 0xfffffffbu;
    return (((uint32_t)t2 >> 2u) & 0xffffff00u) | (((uint32_t)t2 >> 2u) & 1u);
L_10120b4d:;
    return ((uint32_t)((struct o_100016c0_v725 *)ecx)->f_58 >> 2u) & 1u;
L_10120b58:;
    return (arg1 & 0xffffff00u) | ((((struct o_100016c0_v725 *)ecx)->f_64_1 >> 2u) & 1u);
L_10120b62:;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define isMouseRButton(a0, a1, a2) isMouseRButton((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
