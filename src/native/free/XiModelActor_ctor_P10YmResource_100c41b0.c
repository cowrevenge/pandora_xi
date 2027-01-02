/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c41b0 */
#define XI_TYPED
#include "XiModelActor_ctor_P10YmResource_100c41b0.h"
#include "CXiControlActor_Constructor_100a89e0.h"
#include "ModelTranslucent_Construct_1001d170.h"
#include "XiModelActor_XiModelActor_load_model_100c4410.h"

void XiModelActor_ctor_P10YmResource(struct o_100c41b0_0 *param_1, struct o_100c41b0_1 *param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) CXiControlActor_Constructor((struct o_100a89e0_0 *)param_1, 0u, in_eax, (*out_edx), (*out_esi), out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    (XI_AT(-8) ModelTranslucent_Construct((struct o_1001d170_0 *)(&param_1->a_5c8[109]), edx, out_ecx, out_edx));
    t3 = (*out_edx);
    edx = t3;
    param_1->f_0 = (struct o_100ac0f0_v13 *)c_10330aa0;
    param_1->f_5c4 = 0u;
    ((XI_AT(-12) XiModelActor_XiModelActor_load_model((struct o_100c4410_0 *)param_1, param_2, reg_ebp, reg_edi, (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_ctor_P10YmResource(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiModelActor_ctor_P10YmResource((struct o_100c41b0_0 *)(uintptr_t)(a0), (struct o_100c41b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
