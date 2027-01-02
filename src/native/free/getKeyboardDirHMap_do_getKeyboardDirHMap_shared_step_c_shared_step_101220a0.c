/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101220a0 */
#define XI_TYPED
#include "getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_shared_step_101220a0.h"

uint32_t getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_shared_step(uint32_t arg1)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (arg1 > 5u)
    {
        goto L_1012216e;
    }
    switch (arg1)
    {
        case 0:
            goto L_101220b4;
        case 1:
            goto L_101220c4;
        case 2:
            goto L_101220d5;
        case 3:
            goto L_1012210a;
        case 4:
            goto L_10122142;
        case 5:
            goto L_10122150;
        default:
            XI_TRAP(0x1220adu, "switch");
    }
    return 0;
L_101220b4:;
    eax = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238;
L_1012215c:;
    if (((uint32_t)eax & 0x20u) == 0u)
    {
        goto L_1012216b;
    }
    return 1u;
L_101220c4:;
    eax = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228;
    goto L_1012215c;
L_101220d5:;
    if (((uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 & 0x20u) == 0u)
    {
        eax = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 & 0x20u;
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        eax = ((uint32_t)eax) & 0xffffff00u;
    }
    else
    {
        eax = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 & 0x20u;
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
    }
    t3 = ((struct o_10121530_v5 *)ecx)->f_228;
    ((struct o_10121530_v5 *)ecx)->f_22c = 0u;
    ((struct o_10121530_v5 *)ecx)->f_228 = (uint32_t)((uint32_t)t3 & 0x20u);
    return (uint32_t)eax;
L_1012210a:;
    t2 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228 & 0x20u;
    if (t2 == 0)
    {
        eax = t2;
        ecx = t2;
        edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        goto L_10122132;
    }
    eax = t2;
    ecx = t2;
    edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    ((struct o_10005a40_v6450 *)edx)->f_22c = 0u;
    ((struct o_10005a40_v6450 *)edx)->f_228 = ecx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10122132:;
    ((struct o_10005a40_v6450 *)edx)->f_22c = 0u;
    ((struct o_10005a40_v6450 *)edx)->f_228 = ecx;
    return (uint32_t)eax & 0xffffff00u;
L_10122142:;
    eax = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220;
    goto L_1012215c;
L_10122150:;
    eax = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_230;
    goto L_1012215c;
L_1012216b:;
    return 0u;
L_1012216e:;
    return arg1 & 0xffffff00u;
    return (uint32_t)eax;
}
