/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b640 */
#define XI_TYPED
#include "YmAttachments_fn_1003b640_1003b640.h"
#include "ActorHandle_SetFields_10081530.h"

void YmAttachments_fn_1003b640(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t in0_edi = (*out_edi);
    uintptr_t in_edi = in0_edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    ((struct o_1003b640_0 *)param_1)->f_c = 0u;
    ((struct o_1003b640_0 *)param_1)->f_10 = 0u;
    ((struct o_1003b640_0 *)param_1)->f_2c = 0u;
    ((struct o_1003b640_0 *)param_1)->f_30 = 0u;
    ActorHandle_SetFields((struct o_10067a30_1 *)(param_1 + 0x14u), g_10351d00, g_10351d04);
    *out_edx = g_10351d04;
    t1 = g_10351d04;
    ActorHandle_SetFields((struct o_10067a30_1 *)(param_1 + 0x20u), g_10351d00, t1);
    t2 = (*out_edx);
    edx = t2;
    ((struct o_1003b640_0 *)param_1)->f_34 = 0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_fn_1003b640(a0, a1, a2, a3, a4, a5) YmAttachments_fn_1003b640((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
