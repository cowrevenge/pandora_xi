/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10054450 */
#define XI_TYPED
#include "YmGenerater_SetColor_10054450.h"
#include "YmGenerater_YmGenerater_deleting_dtor_10047fe0.h"

void YmGenerater_SetColor(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    ((XI_AT(0) YmGenerater_YmGenerater_deleting_dtor(((struct o_10047fe0_0 *)(*out_ecx)), (uint32_t)(*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_SetColor(a0, a1, a2, a3) (XI_SP(a1) YmGenerater_SetColor((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
