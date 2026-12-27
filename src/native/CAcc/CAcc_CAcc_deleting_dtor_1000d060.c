/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d060 */
#define XI_TYPED
#include "CAcc_CAcc_deleting_dtor_1000d060.h"
#include "CAcc_fn_1000d080_1000d080.h"

void CAcc_CAcc_deleting_dtor(struct x_CAcc *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = ((XI_AT(-4) CAcc_fn_1000d080(param_1, (uint32_t)(*out_edx), &pnx_callee_ecx, &pnx_callee_edx)), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_1002c8b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAcc_CAcc_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CAcc_CAcc_deleting_dtor((struct x_CAcc *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
