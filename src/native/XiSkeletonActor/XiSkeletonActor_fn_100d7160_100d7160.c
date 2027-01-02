/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7160 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100d7160_100d7160.h"
#include "CXiSkeletonActor_Constructor_1Arg_100c52a0.h"

void XiSkeletonActor_fn_100d7160(struct o_100ab270_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t edx;
    uintptr_t t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-12) CXiSkeletonActor_Constructor_1Arg((struct o_100c52a0_0 *)param_1, param_2, reg_ebp, reg_ebx, reg_edi, (struct o_100c52a0_5 *)(*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t1 = (*out_edx);
    edx = t1;
    param_1->f_0 = (struct o_100d4560_v312 *)c_103313e8;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100d7160(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) XiSkeletonActor_fn_100d7160((struct o_100ab270_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
