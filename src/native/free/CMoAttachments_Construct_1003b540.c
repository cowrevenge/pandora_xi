/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b540 */
#define XI_TYPED
#include "CMoAttachments_Construct_1003b540.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "YmAttachments_fn_1003b640_1003b640.h"

void CMoAttachments_Construct(uintptr_t param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = ActorHandle_Constructor((struct o_100814a0_0 *)(param_1 + 0x14u));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = ActorHandle_Constructor((struct o_100814a0_0 *)(param_1 + 0x20u));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    ((struct o_1003b540_0 *)param_1)->f_0 = (uintptr_t)c_1032ab08;
    *out_edx = edx;
    {
        pnx_callee_edi = reg_edi;
        pnx_callee_esi = (*out_esi);
        (YmAttachments_fn_1003b640(param_1, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_edx);
    edx = t5;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoAttachments_Construct(a0, a1, a2, a3, a4, a5) CMoAttachments_Construct((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
