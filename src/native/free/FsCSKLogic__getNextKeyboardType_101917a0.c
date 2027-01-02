/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101917a0 */
#define XI_TYPED
#include "FsCSKLogic__getNextKeyboardType_101917a0.h"

uintptr_t FsCSKLogic__getNextKeyboardType(struct o_101917a0_0 *param_1, uintptr_t param_2)
{
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (param_2 == 0)
    {
        goto L_10191834;
    }
    if (param_2 != 1u)
    {
        eax = (uint32_t)param_2 - 1u;
        goto L_10191863;
    }
    if ((uint32_t)param_1->f_18->f_f110 > 5u)
    {
        eax = param_1->f_18->f_f110;
        goto L_1019182a;
    }
    eax = param_1->f_18->f_f110;
    switch ((uint32_t)eax)
    {
        case 5:
            goto L_101917ca;
        case 2:
            goto L_101917e5;
        case 3:
            goto L_10191801;
        case 0:
            goto L_10191812;
        case 1:
            goto L_10191823;
        case 4:
            goto L_1019182a;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101917ca:;
    t4 = param_1->f_4;
    param_1->f_c = 1u;
    t5 = (t4 == 0xfu) + 0xfu;
    param_1->f_4 = t5;
    return t4;
L_101917e5:;
    t2 = param_1->f_4;
    param_1->f_c = 1u;
    t3 = (((-(t2 != 0xfu)) & 0xffffff00u) | ((-(t2 != 0xfu)) & 0xeeu)) + 0x21u;
    param_1->f_4 = t3;
    return t3;
L_10191801:;
    param_1->f_4 = 0x22u;
    param_1->f_c = 1u;
    return eax;
L_10191812:;
    param_1->f_4 = 0x20u;
    param_1->f_c = 1u;
    return eax;
L_10191823:;
    param_1->f_4 = 0x21u;
L_1019182a:;
    param_1->f_c = 1u;
    return eax;
L_10191834:;
    if (param_1->f_4 == 0xeu)
    {
        eax = (uint32_t)param_1->f_4 - 0xeu;
        goto L_10191859;
    }
    eax = (uint32_t)param_1->f_4 - 0xeu;
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_1019184f;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_10191863;
    }
    eax = ((uint32_t)eax) - 1u;
    param_1->f_4 = 0xeu;
    param_1->f_c = 0u;
    return (uint32_t)eax;
L_1019184f:;
    param_1->f_4 = 0x10u;
    return (uint32_t)eax;
L_10191859:;
    param_1->f_4 = 0xfu;
    param_1->f_c = 0u;
L_10191863:;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKLogic__getNextKeyboardType(a0, a1) ((uint32_t)(uintptr_t)FsCSKLogic__getNextKeyboardType((struct o_101917a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
