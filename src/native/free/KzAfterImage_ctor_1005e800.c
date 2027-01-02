/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e800 */
#define XI_TYPED
#include "KzAfterImage_ctor_1005e800.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "CMoTask_Constructor_10074740.h"
#include "KzAfterImage_KzAfterImage_init_trail_1001b890.h"
#include "LinkNode_Init_10055240.h"
#include "XiActorHandle_SetActor_100814f0.h"

void KzAfterImage_ctor(struct o_1005e800_0 *param_1, uintptr_t param_2, struct x_XiDateTime *param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t param_6, uintptr_t param_7, uintptr_t param_8, uintptr_t param_9, uintptr_t param_10, uintptr_t param_11, uintptr_t param_12, uintptr_t param_13, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = (XI_AT(-12) CMoTask_Constructor((struct o_10074740_0 *)param_1, in_eax, in_edx, &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = ActorHandle_Constructor((struct o_100814a0_0 *)(&param_1->a_4[12]));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (LinkNode_Init((struct o_10055240_0 *)(&param_1->p_1530), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_edx);
    edx = t5;
    param_1->f_0 = (uintptr_t)c_1032a308;
    XiActorHandle_SetActor((struct o_100814f0_0 *)(&param_1->a_4[12]), (struct o_100814f0_1 *)param_2, (*out_edx), out_edx);
    (KzAfterImage_KzAfterImage_init_trail((struct o_1001b890_0 *)param_1, param_6, param_7, param_8, param_9, param_10, param_11, param_12, param_13, param_3, param_4, param_5, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzAfterImage_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a14) KzAfterImage_ctor((struct o_1005e800_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct x_XiDateTime *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
