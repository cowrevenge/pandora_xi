/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aafb0 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_empty_vslot137_shared_step_100aafb0.h"

uintptr_t XiControlActor_XiControlActor_empty_vslot137_shared_step(struct o_100aafb0_0 *param_1, struct o_100aafb0_1 *param_2)
{
    uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (param_2 != 0)
    {
        goto L_100aafc5;
    }
    param_1->f_0 = 0u;
    return (uintptr_t)param_1;
L_100aafc5:;
    if (param_2->f_0 == 1u)
    {
        goto L_100ab00f;
    }
    ecx = param_2->f_0 - 1u;
    if (ecx == 2u)
    {
        goto L_100aafdc;
    }
    param_1->f_0 = 0u;
    return (uintptr_t)param_2;
L_100aafdc:;
    param_1->f_0 = 3u;
    t1 = param_2->f_4;
    param_1->f_4 = t1;
    t2 = param_2->f_8;
    param_1->f_8 = t2;
    t3 = param_2->f_c;
    param_1->f_c = t3;
    t4 = param_2->f_10;
    param_1->f_10 = t4;
    t5 = param_2->f_40;
    param_1->f_40 = t5;
    t6 = param_2->f_44;
    param_1->f_44 = t6;
    t7 = param_2->f_48;
    param_1->f_48 = (uint32_t)t7;
    return t7;
L_100ab00f:;
    param_1->f_0 = 1u;
    t8 = param_2->f_4;
    param_1->f_4 = t8;
    t9 = param_2->f_8;
    param_1->f_8 = t9;
    t10 = param_2->f_c;
    param_1->f_c = t10;
    t11 = param_2->f_10;
    param_1->f_10 = t11;
    t12 = param_2->f_34;
    param_1->f_34 = t12;
    t13 = param_2->f_38;
    param_1->f_38 = t13;
    t14 = param_2->f_3c;
    param_1->f_3c = t14;
    t15 = param_2->f_4c;
    param_1->f_4c = t15;
    t16 = param_2->f_5c;
    param_1->f_5c = (uint32_t)t16;
    return t16;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_empty_vslot137_shared_step(a0, a1) ((uint32_t)(uintptr_t)XiControlActor_XiControlActor_empty_vslot137_shared_step((struct o_100aafb0_0 *)(uintptr_t)(a0), (struct o_100aafb0_1 *)(uintptr_t)(a1)))
