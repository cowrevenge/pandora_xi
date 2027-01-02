/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10121530 */
#define XI_TYPED
#include "getKeyboardDirHMap_shared_step_b_10121530.h"

void getKeyboardDirHMap_shared_step_b(uint32_t param_1, uintptr_t *out_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (param_1 > 5u)
    {
        goto L_10121617;
    }
    switch (param_1)
    {
        case 0:
            goto L_10121544;
        case 1:
            goto L_10121554;
        case 2:
            goto L_10121565;
        case 3:
            goto L_1012159f;
        case 4:
            goto L_101215da;
        case 5:
            goto L_101215f7;
        default:
            XI_TRAP(0u, "switch");
    }
    {
        *out_eax = 0;
        return;
    }
L_10121544:;
    eax = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238;
L_10121603:;
    if (((uint32_t)eax & 0x2000u) == 0u)
    {
        goto L_10121614;
    }
    {
        *out_eax = 1u;
        return;
    }
L_10121554:;
    eax = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228;
    goto L_10121603;
L_10121565:;
    if (((uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 & 0x2000u) == 0u)
    {
        eax = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 & 0x2000u;
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        eax = ((uint32_t)eax) & 0xffffff00u;
    }
    else
    {
        eax = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 & 0x2000u;
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
    }
    t3 = ((struct o_10121530_v5 *)ecx)->f_228;
    ((struct o_10121530_v5 *)ecx)->f_22c = 0u;
    ((struct o_10121530_v5 *)ecx)->f_228 = (uint32_t)((uint32_t)t3 & 0x2000u);
    {
        *out_eax = (uint32_t)eax;
        return;
    }
L_1012159f:;
    t2 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228 & 0x2000u;
    if (t2 == 0)
    {
        eax = t2;
        ecx = t2;
        edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        goto L_101215ca;
    }
    eax = t2;
    ecx = t2;
    edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    ((struct o_10005a40_v6450 *)edx)->f_22c = 0u;
    ((struct o_10005a40_v6450 *)edx)->f_228 = ecx;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
L_101215ca:;
    ((struct o_10005a40_v6450 *)edx)->f_22c = 0u;
    ((struct o_10005a40_v6450 *)edx)->f_228 = ecx;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_101215da:;
    if (((uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220 & 0x2000u) == 0u)
    {
        goto L_10121614;
    }
    {
        *out_eax = 1u;
        return;
    }
L_101215f7:;
    eax = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_230;
    goto L_10121603;
L_10121614:;
    {
        *out_eax = 0u;
        return;
    }
L_10121617:;
    {
        *out_eax = param_1 & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define getKeyboardDirHMap_shared_step_b(a0, a1) getKeyboardDirHMap_shared_step_b((a0), (uintptr_t *)(uintptr_t)(a1))
