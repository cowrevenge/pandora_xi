/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7200 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_ctor_with_buff_100d7200.h"
#include "CXiSkeletonActor_Constructor_4Arg_100c5880.h"
#include "XiSkeletonActor2_clear_look_state_100d73e0.h"

void XiSkeletonActor_XiSkeletonActor_ctor_with_buff(struct o_100d7200_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uint32_t param_5, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_eax = param_2;
    *out_edx = param_3;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-24) CXiSkeletonActor_Constructor_4Arg(0u, (struct o_100c5880_1 *)param_1, param_5, param_2, param_3, param_4, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, (struct o_100c5880_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_0 = (struct o_100d4560_v312 *)c_103313e8;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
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
#define XiSkeletonActor_XiSkeletonActor_ctor_with_buff(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a10) XiSkeletonActor_XiSkeletonActor_ctor_with_buff((struct o_100d7200_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
