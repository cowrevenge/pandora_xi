/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081cf0 */
#define XI_TYPED
#include "CXiActor_ConstructBase_10081cf0.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "CMoTask_Constructor_10074740.h"
#include "CXiActor_Init_10081ba0.h"

void CXiActor_ConstructBase(struct o_10081cf0_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10081cf0_0 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = ((struct o_10081cf0_0 *)(XI_AT(-8) CMoTask_Constructor((struct o_10074740_0 *)param_1, in_eax, in_edx, &pnx_callee_eax, out_edx)));
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
    *out_eax = (uintptr_t)((struct o_10081cf0_0 *)eax);
    *out_edx = edx;
    t3 = ActorHandle_Constructor((struct o_100814a0_0 *)(&param_1->a_20[15]));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    param_1->f_0 = (struct o_10081ba0_v29 *)c_1032cfe0;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10081cf0_0 *)(*out_eax));
        ((XI_AT(-8) CXiActor_Init(0u, (struct o_10081ba0_1 *)param_1, reg_ebx, edx, (*out_esi), (struct o_10081ba0_1 *)(*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t5 = (*out_edx);
    edx = t5;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_ConstructBase(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) CXiActor_ConstructBase((struct o_10081cf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
