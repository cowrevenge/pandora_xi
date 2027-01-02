/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab6c0 */
#define XI_TYPED
#include "XiDancerActor_XiDancerActor_ctor_alt_100ab6c0.h"
#include "CXiSkeletonActor_Constructor_1Arg_100c52a0.h"
#include "XiActor_CXiActor_Construct_1008a120.h"

void XiDancerActor_XiDancerActor_ctor_alt(struct o_100ab6c0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-12) CXiSkeletonActor_Constructor_1Arg((struct o_100c52a0_0 *)param_1, 0u, reg_ebp, reg_ebx, reg_edi, (struct o_100c52a0_5 *)reg_esi, 0u, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    {
        pnx_callee_esi = reg_esi;
        ((XI_AT(-8) XiActor_CXiActor_Construct((uintptr_t)(&param_1->a_8dc[76]), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    param_1->f_0 = (struct o_100d4560_v312 *)c_1032f4f0;
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_XiDancerActor_ctor_alt(a0, a1, a2, a3) (XI_SP(a1) XiDancerActor_XiDancerActor_ctor_alt((struct o_100ab6c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
