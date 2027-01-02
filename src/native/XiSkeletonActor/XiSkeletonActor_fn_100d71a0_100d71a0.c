/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d71a0 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100d71a0_100d71a0.h"
#include "XiSkeletonActor2_clear_look_state_100d73e0.h"
#include "XiSkeletonActor_XiSkeletonActor_ctor_alt_100c5560.h"

void XiSkeletonActor_fn_100d71a0(struct o_100d71a0_0 *param_1, uintptr_t param_2, uint32_t param_3, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_eax = param_3;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((XI_AT(-16) XiSkeletonActor_XiSkeletonActor_ctor_alt((uintptr_t)param_1, param_2, param_3, reg_ebp, reg_ebx, reg_edi, (struct o_100c52a0_5 *)(*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_0 = (struct o_100d4560_v312 *)c_103313e8;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (XiSkeletonActor2_clear_look_state((struct o_100d73e0_0 *)param_1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    edx = t3;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100d71a0(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) XiSkeletonActor_fn_100d71a0((struct o_100d71a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
