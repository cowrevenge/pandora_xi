/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c2a0 */
#define XI_TYPED
#include "KzObject_SetVec_1002c2a0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "forward_to_MotionQueList_ProcessAll_stub_1002a130.h"

void KzObject_SetVec(void *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if ((*((struct o_1002b5b0_v1 **)t1)) != 0)
    {
        eax = t1;
        ecx = (uintptr_t)(*((struct o_1002b5b0_v1 **)t1));
        edx = t2;
        esi = t1;
    L_1002c2b3:;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_c.f_0 = arg1;
            reg_ecx = ecx;
            (XI_AT(-16) forward_to_MotionQueList_ProcessAll_stub((*out_eax), &reg_ecx, out_edx));
            t3 = 0u;
        }
        t4 = (*out_edx);
        if ((*((struct o_1002b5b0_v1 **)esi))->f_4 != 0)
        {
            eax = t3;
            ecx = (uintptr_t)(*((struct o_1002b5b0_v1 **)esi))->f_4;
            edx = t4;
            esi = (uintptr_t)(&(*((struct o_1002b5b0_v1 **)esi))->f_4);
            goto L_1002c2b3;
        }
    }
    return;
}

#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_SetVec(a0, a1, a2, a3, a4, a5) (XI_SP(a3) KzObject_SetVec((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
