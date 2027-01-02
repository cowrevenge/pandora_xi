/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291800 */
#define XI_TYPED
#include "sqskBone_do_SetIdentity_a_10291800.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"

void sqskBone_do_SetIdentity_a(struct o_10291800_0 *arg1, uint32_t **arg2)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uint32_t esi;
    uint32_t *t1;
    uint32_t *t10;
    uint32_t *t11;
    uint32_t *t12;
    uint32_t *t13;
    uint32_t *t2;
    uint32_t *t3;
    uint32_t *t4;
    uint32_t *t5;
    uint32_t *t6;
    uint32_t *t7;
    uint32_t *t8;
    uint32_t *t9;
    if (arg1->f_90 != 0u)
    {
        eax = arg1->f_90;
        goto L_1029185a;
    }
    if (((int32_t)arg1->f_84) > 0)
    {
        eax = arg1->f_84;
        t1 = &(*arg2)[(int32_t)eax];
        *arg2 = t1;
    }
    if (((int32_t)arg1->f_88) > 0)
    {
        eax = arg1->f_88;
        t2 = &(*arg2)[(int32_t)eax];
        *arg2 = t2;
    }
    if (((int32_t)arg1->f_8c) <= 0)
    {
        goto L_10291911;
    }
    esi = arg1->f_8c;
    t3 = &(*arg2)[(int32_t)esi];
    *arg2 = t3;
    return;
L_1029185a:;
    (SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)(((unsigned char *)arg1 + 28)), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
    if (((int32_t)arg1->f_84) > 0)
    {
        arg1->f_5c = *(*arg2);
        t4 = (*arg2) + (1);
        *arg2 = t4;
        arg1->f_60 = *t4;
        t5 = (*arg2) + (1);
        *arg2 = t5;
        arg1->f_64 = *t5;
        t6 = (*arg2) + (1);
        *arg2 = t6;
    }
    if (((int32_t)arg1->f_88) > 0)
    {
        arg1->f_68 = *(*arg2);
        t7 = (*arg2) + (1);
        *arg2 = t7;
        arg1->f_6c = *t7;
        t8 = (*arg2) + (1);
        *arg2 = t8;
        arg1->f_70 = *t8;
        t9 = (*arg2) + (1);
        *arg2 = t9;
        arg1->f_74 = *t9;
        t10 = (*arg2) + (1);
        *arg2 = t10;
    }
    if (((int32_t)arg1->f_8c) > 0)
    {
        arg1->f_78 = *(*arg2);
        t11 = (*arg2) + (1);
        *arg2 = t11;
        arg1->f_7c = *t11;
        t12 = (*arg2) + (1);
        *arg2 = t12;
        arg1->f_80 = *t12;
        t13 = (*arg2) + (1);
        *arg2 = t13;
    }
L_10291911:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskBone_do_SetIdentity_a(a0, a1, a2) sqskBone_do_SetIdentity_a((struct o_10291800_0 *)(uintptr_t)(a0), (uint32_t **)(uintptr_t)(a1))
