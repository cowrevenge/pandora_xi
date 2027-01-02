/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cf200 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_SetAttack_100cf200.h"
#include "KzObject_KzObject_call_helper_for_XiSkeletonActor_SetAttack_1002ac50.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uintptr_t XiSkeletonActor_XiSkeletonActor_SetAttack(struct o_100cb390_0 *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t arg_0x4, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = edx;
    uintptr_t v_eax;
    uint32_t v_ecx;
    uint32_t v_edx;
    struct o_100013c0_t3 *t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    *out_eax = eax;
    reg_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->a_0[413]), &pnx_callee_eax), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t2 = (uint32_t)reg_edx;
    v_eax = (uintptr_t)t1;
    v_edx = t2;
    if (((struct o_100013c0_t3 *)v_eax)->f_0 != 0u)
    {
        v_ecx = ((struct o_100013c0_t3 *)v_eax)->f_0;
        *out_eax = arg_0x4;
        {
            l_4.f_0 = 0u;
            pnx_callee_eax = (uint32_t)(*out_eax);
            reg_edx = v_edx;
            t3 = ((XI_AT(-12) KzObject_KzObject_call_helper_for_XiSkeletonActor_SetAttack(v_ecx, arg_0x4, &pnx_callee_eax, &reg_ecx, &reg_edx)), pnx_callee_eax);
        }
        t4 = (uint32_t)reg_edx;
        v_eax = t3;
        v_edx = t4;
    }
    reg_edx = v_edx;
    return v_eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_SetAttack(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) XiSkeletonActor_XiSkeletonActor_SetAttack((struct o_100cb390_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6))))
