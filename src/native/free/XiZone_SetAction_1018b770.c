/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b770 */
#define XI_TYPED
#include "XiZone_SetAction_1018b770.h"
#include "Scheduler_Execute_10056c70.h"
#include "SqsSePlay_10072290.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uintptr_t XiZone_SetAction(struct o_1018b770_0 *self, struct o_100013c0_t3 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)(uintptr_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (self->f_1ac == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = self->f_1ac;
        l_4.f_0 = (uintptr_t)arg1;
        l_8.f_0 = 7u;
        l_c.f_0 = (uintptr_t)(&arg_at_4);
        *out_edx = (uintptr_t)(&arg_at_4);
        (XI_AT(-16) SqsSePlay((void *)ecx, (struct x_XiDateTime *)(&arg_at_4), 7u, (uintptr_t)arg1, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
        t1 = (*out_edx);
        if (arg1 == 0)
        {
            eax = (uintptr_t)arg1;
            edx = t1;
        }
        else
        {
            edx = t1;
            if (arg1->f_0 == 0u)
            {
                eax = (uintptr_t)arg1;
            }
            else
            {
                l_4.f_0 = 0u;
                l_8.f_0 = 0u;
                l_c.f_0 = arg3;
                l_10.f_0 = arg2;
                l_14.f_0 = (uintptr_t)arg1;
                *out_edx = arg2;
                {
                    pnx_callee_eax = reg_eax;
                    t2 = (YmResourceFile_fn_10072fb0(arg1, &pnx_callee_eax), pnx_callee_eax);
                }
                t3 = (*out_edx);
                *out_edx = t3;
                t4 = (XI_AT(-20) Scheduler_Execute((struct o_10056c70_0 *)t2, 0, arg2, arg3, 0u, t2, &pnx_callee_eax, out_edx));
                t5 = (*out_edx);
                eax = t4;
                edx = t5;
            }
        }
    }
    *out_edx = edx;
    return eax;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_SetAction(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) XiZone_SetAction((struct o_1018b770_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7))))
