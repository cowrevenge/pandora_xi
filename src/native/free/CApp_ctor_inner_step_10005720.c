/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10005720 */
#define XI_TYPED
#include "CApp_ctor_inner_step_10005720.h"
#include "CApp_ctor_inner_step_inner_step_10008e70.h"

void CApp_ctor_inner_step(struct o_100013c0_6 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10005720_v26 *t11;
    uintptr_t t12;
    struct o_10005720_v26 **t13;
    struct o_10005720_v26 *t14;
    uintptr_t t15;
    struct o_10005720_v4 *t16;
    uintptr_t t17;
    struct o_10005720_v4 **t18;
    struct o_10005720_v4 *t19;
    struct o_10005720_v4 *t2;
    uintptr_t t20;
    uintptr_t t3;
    struct o_10005720_v10 *t4;
    uintptr_t t5;
    struct o_10005720_v10 *t6;
    uintptr_t t7;
    struct o_10005720_v4 **t8;
    struct o_10005720_v4 *t9;
    ((XI_AT(-12) CApp_ctor_inner_step_inner_step((void *)self)), 0u);
    t1 = (*out_edx);
    if (self->f_90 == 0)
    {
        edx = t1;
    }
    else
    {
        eax = (uintptr_t)self->f_90;
        edx = t1;
        t2 = *((struct o_10005720_v4 **)eax);
        XI_CALL_AT(-8, (uintptr_t)t2->f_20, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)((struct o_10005720_v4 **)eax));
        t3 = (*out_ecx);
        if (g_10455c28 == 0)
        {
            ecx = t3;
        }
        else
        {
            eax = (uintptr_t)g_10455c28;
            ecx = t3;
            *out_edx = (uintptr_t)(*((struct o_10005720_v10 **)eax));
            t4 = *((struct o_10005720_v10 **)eax);
            XI_CALL_AT(-8, (uintptr_t)t4->f_2c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((struct o_10005720_v10 **)eax));
            t5 = (*out_edx);
            t6 = *g_10455c28;
            XI_CALL_AT(-8, (uintptr_t)t6->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t6, (uintptr_t)g_10455c28);
            t7 = (*out_ecx);
            g_10455c28 = 0;
            ecx = t7;
        }
        t8 = self->f_90;
        *out_edx = (uintptr_t)(*t8);
        t9 = *t8;
        XI_CALL_AT(-8, (uintptr_t)t9->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)t8);
        t10 = (*out_edx);
        self->f_90 = 0;
        edx = t10;
    }
    if (self->f_8c != 0)
    {
        eax = (uintptr_t)self->f_8c;
        t11 = *((struct o_10005720_v26 **)eax);
        XI_CALL_AT(-8, (uintptr_t)t11->f_20, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t11, (uintptr_t)((struct o_10005720_v26 **)eax));
        t12 = (*out_ecx);
        t13 = self->f_8c;
        *out_edx = (uintptr_t)(*t13);
        t14 = *t13;
        XI_CALL_AT(-8, (uintptr_t)t14->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t12, (uintptr_t)t13);
        t15 = (*out_edx);
        self->f_8c = 0;
        edx = t15;
    }
    if (self->f_88 != 0)
    {
        eax = (uintptr_t)self->f_88;
        t16 = *((struct o_10005720_v4 **)eax);
        XI_CALL_AT(-8, (uintptr_t)t16->f_20, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t16, (uintptr_t)((struct o_10005720_v4 **)eax));
        t17 = (*out_ecx);
        t18 = self->f_88;
        *out_edx = (uintptr_t)(*t18);
        t19 = *t18;
        XI_CALL_AT(-8, (uintptr_t)t19->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t17, (uintptr_t)t18);
        t20 = (*out_edx);
        self->f_88 = 0;
        edx = t20;
    }
    if (self->f_84 != 0)
    {
        eax = (uintptr_t)self->f_84;
        XI_CALL_AT(-8, (uintptr_t)(*((struct o_100057d0_v235 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_100057d0_v235 **)eax)), (uintptr_t)((struct o_100057d0_v235 **)eax));
        self->f_84 = 0;
    }
    g_10455c20 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CApp_ctor_inner_step(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CApp_ctor_inner_step((struct o_100013c0_6 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
