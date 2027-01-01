/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10120f30 */
#define XI_TYPED
#include "Cell_switch_routine_a_10120f30.h"

uint32_t Cell_switch_routine_a(uint32_t arg1, uint32_t in_eax)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)) == 0)
    {
        eax = in_eax;
        goto L_10120fd6;
    }
    ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    if (arg1 > 5u)
    {
        eax = arg1;
        goto L_10120fd6;
    }
    switch (arg1)
    {
        case 0:
            goto L_10120f52;
        case 1:
            goto L_10120f5a;
        case 2:
            goto L_10120f62;
        case 3:
            goto L_10120f90;
        case 4:
            goto L_10120fb6;
        case 5:
            goto L_10120fbe;
        default:
            XI_TRAP(0x120f4bu, "switch");
    }
    return 0;
L_10120f52:;
    ecx = ((struct o_10120d70_v1 *)ecx)->f_238;
L_10120fc4:;
    if ((((uint32_t)ecx) & 8u) == 0u)
    {
        goto L_10120fd3;
    }
    return 1u;
L_10120f5a:;
    ecx = ((struct o_10120d70_v1 *)ecx)->f_228;
    goto L_10120fc4;
L_10120f62:;
    if ((((struct o_10120d70_v1 *)ecx)->f_238 & 8u) == 0u)
    {
        eax = ((struct o_10120d70_v1 *)ecx)->f_238 & 8u;
        eax = eax & 0xffffff00u;
    }
    else
    {
        eax = ((struct o_10120d70_v1 *)ecx)->f_238 & 8u;
        eax = (eax & 0xffffff00u) | 1u;
    }
    t3 = ((struct o_10120d70_v1 *)ecx)->f_228 & 8u;
    ((struct o_10120d70_v1 *)ecx)->f_228 = t3;
    ((struct o_10120d70_v1 *)ecx)->f_22c = 0u;
    return eax;
L_10120f90:;
    t2 = ((struct o_10120d70_v1 *)ecx)->f_228 & 8u;
    if (t2 == 0u)
    {
        eax = t2;
        edx = ecx + 0x228u;
        ecx = t2;
        goto L_10120fad;
    }
    eax = t2;
    edx = ecx + 0x228u;
    ecx = t2;
    ((struct o_100037d0_3 *)edx)->f_4 = 0u;
    ((struct o_100037d0_3 *)edx)->f_0 = (uint32_t)ecx;
    return (eax & 0xffffff00u) | 1u;
L_10120fad:;
    ((struct o_100037d0_3 *)edx)->f_4 = 0u;
    ((struct o_100037d0_3 *)edx)->f_0 = (uint32_t)ecx;
    return eax & 0xffffff00u;
L_10120fb6:;
    ecx = ((struct o_10120d70_v1 *)ecx)->f_220;
    goto L_10120fc4;
L_10120fbe:;
    ecx = ((struct o_10120d70_v1 *)ecx)->f_230;
    goto L_10120fc4;
L_10120fd3:;
    return 0u;
L_10120fd6:;
    return eax & 0xffffff00u;
    return eax;
}
