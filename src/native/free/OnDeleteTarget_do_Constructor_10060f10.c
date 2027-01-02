/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060f10 */
#define XI_TYPED
#include "OnDeleteTarget_do_Constructor_10060f10.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoTask_Constructor_10074740.h"

void OnDeleteTarget_do_Constructor(struct o_10060f10_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (XI_AT(-12) CMoTask_Constructor((struct o_10074740_0 *)param_1, (*out_eax), (*out_edx), out_eax, out_edx));
    *out_eax = (CMoAttachments_Construct((uintptr_t)(&param_1->f_34), 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    param_1->f_34 = (struct o_1000d080_v0 *)c_1032bc68;
    param_1->f_0 = (struct o_1000d080_v0 *)c_1032bc3c;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDeleteTarget_do_Constructor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) OnDeleteTarget_do_Constructor((struct o_10060f10_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
