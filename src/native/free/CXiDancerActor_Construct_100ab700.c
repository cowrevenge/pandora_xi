/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab700 */
#define XI_TYPED
#include "CXiDancerActor_Construct_100ab700.h"
#include "CXiSkeletonActor_Constructor_1Arg_100c52a0.h"
#include "XiActor_CXiActor_Construct_1008a120.h"
#include "XiDancerActor_CXiDancerActor_InitBind_100ab750.h"
#include "XiSkeletonActor_XiSkeletonActor_Create_100d4330.h"

void CXiDancerActor_Construct(struct o_100ab700_0 *param_1, uintptr_t param_2, struct o_10054f80_0 *param_3, struct o_10014390_v650 *param_4, uintptr_t param_5, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-12) CXiSkeletonActor_Constructor_1Arg((struct o_100c52a0_0 *)param_1, 0u, reg_ebp, reg_ebx, reg_edi, (struct o_100c52a0_5 *)reg_esi, in_fswx, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    {
        pnx_callee_esi = reg_esi;
        ((XI_AT(-8) XiActor_CXiActor_Construct((uintptr_t)(&param_1->a_8dc[76]), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    param_1->f_0 = (struct o_100ab880_v20 *)c_1032f4f0;
    *out_eax = param_2;
    *out_edx = (uintptr_t)param_3;
    t3 = (XI_AT(-24) XiDancerActor_CXiDancerActor_InitBind((struct o_100ab750_0 *)param_1, param_2, param_3, (uintptr_t)param_4, param_5, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-12) XiSkeletonActor_XiSkeletonActor_Create(0u, (struct o_100d4330_1 *)param_1, 0xffffffffu, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, reg_ebx, reg_edi, (struct o_100d4330_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiDancerActor_Construct(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) CXiDancerActor_Construct((struct o_100ab700_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10054f80_0 *)(uintptr_t)(a2), (struct o_10014390_v650 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
