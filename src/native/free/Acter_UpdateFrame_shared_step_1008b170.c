/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008b170 */
#define XI_TYPED
#include "Acter_UpdateFrame_shared_step_1008b170.h"

uintptr_t Acter_UpdateFrame_shared_step(struct o_1008b170_0 *param_1)
{
    uintptr_t eax;
    uint32_t t1;
    struct o_1008b170_v26 *t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((((uint32_t)param_1->f_120 >> 8u) & 2u) == 0u)
    {
        eax = param_1->f_120;
    }
    else
    {
        eax = param_1->f_120;
        if (((int8_t)eax) >= 0)
        {
            goto L_1008b1a3;
        }
        if (g_104807f5 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_104807f5;
            goto L_1008b1a3;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | g_104807f5;
        if (((g_104808fc.f_0_1 | g_1047fb40.f_0_1) & 4u) == 0u)
        {
            eax = ((((uint32_t)eax) & 0xffffff00u) | g_104808fc.f_0_1) | g_1047fb40.f_0_1;
            goto L_1008b263;
        }
    L_1008b1b5:;
        t1 = *(uint32_t *)&param_1->f_a0->f_34;
        *(uint32_t *)&g_10485f88 = t1;
        t2 = param_1->f_a0->f_38;
        g_10485f8c = t2;
        t3 = *(uint32_t *)&param_1->f_a0->f_3c;
        *(uint32_t *)&g_10485f90 = t3;
        t4 = param_1->f_a0->f_40;
        g_10485f94 = t4;
        t5 = *(uint32_t *)&param_1->f_a0->f_34;
        *(uint32_t *)&(*((float *)((unsigned char *)&g_1048557a.f_0_4 + 2))) = t5;
        t6 = param_1->f_a0->f_38;
        g_10485580 = t6;
        t7 = *(uint32_t *)&param_1->f_a0->f_3c;
        *(uint32_t *)&g_10485584 = t7;
        t8 = param_1->f_a0->f_40;
        g_10485588 = t8;
        t9 = *(uint32_t *)&param_1->f_a0->f_34;
        t10 = param_1->f_a0;
        param_1->f_4 = t9;
        t11 = t10->f_38;
        param_1->f_8 = t11;
        t12 = *(uint32_t *)&t10->f_3c;
        param_1->f_c = t12;
        t13 = t10->f_40;
        param_1->f_10 = t13;
        t14 = t10->f_44;
        param_1->f_14 = t14;
        t15 = t10->f_48;
        param_1->f_18 = t15;
        t16 = t10->f_4c;
        param_1->f_1c = t16;
        t17 = t10->f_50;
        param_1->f_20 = t17;
        eax = t17;
    }
L_1008b263:;
    return eax;
L_1008b1a3:;
    if ((param_1->f_12c >> 0xdu) & 1u)
    {
        goto L_1008b263;
    }
    goto L_1008b1b5;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_UpdateFrame_shared_step(a0) ((uint32_t)(uintptr_t)Acter_UpdateFrame_shared_step((struct o_1008b170_0 *)(uintptr_t)(a0)))
