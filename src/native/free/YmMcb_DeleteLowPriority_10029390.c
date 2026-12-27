/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029390 */
#define XI_TYPED
#include "YmMcb_DeleteLowPriority_10029390.h"
#include "YmMcb_fn_10028c30_10028c30.h"
#include "YmMcb_fn_10028c50_10028c50.h"
#include "YmMcb_fn_10028c70_10028c70.h"
#include "YmMcb_fn_10028c90_10028c90.h"

void YmMcb_DeleteLowPriority(uintptr_t param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = ((XI_AT(-8) YmMcb_fn_10028c70(in_esi, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx)), 0u);
    *out_eax = ((XI_AT(-8) YmMcb_fn_10028c90(in_esi, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx)), 0u);
    *out_eax = ((XI_AT(-8) YmMcb_fn_10028c50(in_esi, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx)), 0u);
    *out_eax = ((XI_AT(-8) YmMcb_fn_10028c30(in_esi, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMcb_DeleteLowPriority(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YmMcb_DeleteLowPriority((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
