/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b7c0 */
#define XI_TYPED
#include "XiZone_KillAction_1018b7c0.h"
#include "Scheduler_Kill_10056ef0.h"
#include "SqsSePlay_10072290.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uintptr_t XiZone_KillAction(struct o_1018b770_0 *self, struct o_100013c0_t3 *arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)(uintptr_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100575a0_v1371 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_1ac == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = self->f_1ac;
        t1 = (uintptr_t)arg_0x4;
        l_4.f_0 = t1;
        l_8.f_0 = 7u;
        l_c.f_0 = (uintptr_t)(&arg_at_4);
        *out_edx = (uintptr_t)(&arg_at_4);
        (XI_AT(-16) SqsSePlay((void *)ecx, (struct x_XiDateTime *)(&arg_at_4), 7u, t1, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
        t2 = (*out_edx);
        edx = t2;
        if (arg_0x4 == 0)
        {
            eax = (uintptr_t)arg_0x4;
        }
        else
        {
            eax = (uintptr_t)arg_0x4;
            t3 = ((struct o_100013c0_t3 *)eax)->f_0;
            if (t3 != 0u)
            {
                t4 = arg_0xc;
                l_4.f_0 = t4;
                t5 = arg_0x8;
                l_8.f_0 = t5;
                l_c.f_0 = (uintptr_t)((struct o_100013c0_t3 *)eax);
                *out_eax = (uintptr_t)((struct o_100013c0_t3 *)eax);
                *out_edx = t5;
                {
                    pnx_callee_eax = (*out_eax);
                    t6 = (YmResourceFile_fn_10072fb0(((struct o_100013c0_t3 *)eax), &pnx_callee_eax), ((struct o_100575a0_v1371 *)pnx_callee_eax));
                }
                t7 = (*out_edx);
                eax = (uintptr_t)t6;
                edx = t7;
                *out_eax = (uintptr_t)((struct o_100575a0_v1371 *)eax);
                *out_edx = edx;
                t8 = (XI_AT(-12) Scheduler_Kill((struct o_10056ef0_0 *)((struct o_100575a0_v1371 *)eax), (struct o_10056ef0_1 *)l_8.f_0, l_4.f_0, (*out_edx), out_edx));
                t9 = (*out_edx);
                eax = t8;
                edx = t9;
            }
        }
    }
    *out_edx = edx;
    return eax;
}

#undef arg_at_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_KillAction(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a1) XiZone_KillAction((struct o_1018b770_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
