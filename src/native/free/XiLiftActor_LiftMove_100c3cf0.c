/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3cf0 */
#define XI_TYPED
#include "XiLiftActor_LiftMove_100c3cf0.h"
#include "Scheduler_Execute_10056c70.h"
#include "SqsSePlay_10072290.h"
#include "XiLiftActor_XiLiftActor_make_schedule_tag_100c3ca0.h"

uintptr_t XiLiftActor_LiftMove(struct o_100c3cf0_0 *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    uintptr_t arg_at_4;
    arg_at_4 = arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t *t5;
    uintptr_t t6;
    uintptr_t t7;
    l_4.f_0 = in_esi;
    if (self->a_13c[72].f_8_4 == 0)
    {
        eax = self->a_13c[72].f_8_4;
        edi = in_edi;
    }
    else
    {
        l_8.f_0 = in_edi;
        t1 = self->f_5f8;
        l_c.f_0 = t1;
        l_10.f_0 = arg1;
        *out_edx = self->f_5f4->f_0;
        t2 = self->f_5f4->f_0;
        t3 = XiLiftActor_XiLiftActor_make_schedule_tag(t1, arg1, (uint32_t)arg1 >> 8, (uint32_t)arg1 >> 16, (uint32_t)arg1 >> 24);
        t4 = (uint32_t)(*out_edx);
        l_c.f_0 = t3;
        l_10.f_0 = 7u;
        l_14.f_0 = (uintptr_t)(&arg_at_4);
        *out_edx = t4;
        t5 = ((uintptr_t *)(XI_AT(-24) SqsSePlay((void *)t4, (struct x_XiDateTime *)(&arg_at_4), 7u, t3, reg_ebp, reg_ebx, (*out_edi), reg_esi, out_edx)));
        t6 = (*out_edx);
        if ((*t5) == 0)
        {
            eax = *t5;
        }
        else
        {
            eax = *t5;
            edx = t6;
            if ((*((uintptr_t *)eax)) == 0)
            {
                eax = *((uintptr_t *)eax);
            }
            else
            {
                eax = *((uintptr_t *)eax);
                l_c.f_0 = 0u;
                l_10.f_0 = 0u;
                l_14.f_0 = (uintptr_t)self;
                l_18.f_0 = (uintptr_t)self;
                t7 = (XI_AT(-28) Scheduler_Execute((struct o_10056c70_0 *)eax, 0, (uintptr_t)self, (uintptr_t)self, 0u, eax, &pnx_callee_eax, out_edx));
                eax = t7;
            }
        }
        self->f_5f8 = arg1;
        edi = l_8.f_0;
    }
    *out_edi = edi;
    return eax;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_LiftMove(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) XiLiftActor_LiftMove((struct o_100c3cf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
