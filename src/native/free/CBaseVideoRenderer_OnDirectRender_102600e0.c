/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102600e0 */
#define XI_TYPED
#include "CBaseVideoRenderer_OnDirectRender_102600e0.h"
#include "CBaseVideoRenderer_ThrottleWait_102600b0.h"

void CBaseVideoRenderer_OnDirectRender(struct o_102600e0_0 *param_1, struct o_102600e0_1 *in_eax, struct o_102600e0_2 *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    param_1->f_f4 = 0;
    param_1->f_f8 = 5000000;
    XI_CALL_AT(0, (uintptr_t)in_eax->f_b4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)param_1->f_150, (uintptr_t)param_1->f_154);
    ((XI_AT(-4) CBaseVideoRenderer_ThrottleWait((struct o_102600b0_0 *)in_esi)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_OnDirectRender(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CBaseVideoRenderer_OnDirectRender((struct o_102600e0_0 *)(uintptr_t)(a0), (struct o_102600e0_1 *)(uintptr_t)(a1), (struct o_102600e0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
