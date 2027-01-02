/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10120e60 */
#define XI_TYPED
#include "Cell_switch_routine_10120e60.h"

uint32_t Cell_switch_routine(uint32_t arg1, uint32_t in_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)) == 0)
    {
        eax = in_eax;
        goto L_10120f06;
    }
    ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    if (arg1 > 5u)
    {
        eax = arg1;
        goto L_10120f06;
    }
    switch (arg1)
    {
        case 0:
            goto L_10120e82;
        case 1:
            goto L_10120e8a;
        case 2:
            goto L_10120e92;
        case 3:
            goto L_10120ec0;
        case 4:
            goto L_10120ee6;
        case 5:
            goto L_10120eee;
        default:
            XI_TRAP(0x120e7bu, "switch");
    }
    return 0;
L_10120e82:;
    ecx = ((struct o_10005a40_v6450 *)ecx)->f_238;
L_10120ef4:;
    if (!((uint32_t)ecx & 1u))
    {
        goto L_10120f03;
    }
    return 1u;
L_10120e8a:;
    ecx = ((struct o_10005a40_v6450 *)ecx)->f_228;
    goto L_10120ef4;
L_10120e92:;
    if (!((uint32_t)((struct o_10005a40_v6450 *)ecx)->f_238 & 1u))
    {
        eax = (uint32_t)((struct o_10005a40_v6450 *)ecx)->f_238 & 1u;
        eax = ((uint32_t)eax) & 0xffffff00u;
    }
    else
    {
        eax = (uint32_t)((struct o_10005a40_v6450 *)ecx)->f_238 & 1u;
        eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
    }
    t3 = (uint32_t)((struct o_10005a40_v6450 *)ecx)->f_228 & 1u;
    ((struct o_10005a40_v6450 *)ecx)->f_228 = t3;
    ((struct o_10005a40_v6450 *)ecx)->f_22c = 0u;
    return (uint32_t)eax;
L_10120ec0:;
    t2 = (uint32_t)((struct o_10005a40_v6450 *)ecx)->f_228 & 1u;
    if (t2 == 0)
    {
        eax = t2;
        edx = ecx + 0x228u;
        ecx = t2;
        goto L_10120edd;
    }
    eax = t2;
    edx = ecx + 0x228u;
    ecx = t2;
    ((struct o_10120d70_v2 *)edx)->f_4 = 0u;
    ((struct o_10120d70_v2 *)edx)->f_0 = ecx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10120edd:;
    ((struct o_10120d70_v2 *)edx)->f_4 = 0u;
    ((struct o_10120d70_v2 *)edx)->f_0 = ecx;
    return (uint32_t)eax & 0xffffff00u;
L_10120ee6:;
    ecx = ((struct o_10005a40_v6450 *)ecx)->f_220;
    goto L_10120ef4;
L_10120eee:;
    ecx = ((struct o_10005a40_v6450 *)ecx)->f_230;
    goto L_10120ef4;
L_10120f03:;
    return 0u;
L_10120f06:;
    return ((uint32_t)eax) & 0xffffff00u;
    return (uint32_t)eax;
}
