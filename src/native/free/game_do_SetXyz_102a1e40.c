/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a1e40 */
#define XI_TYPED
#include "game_do_SetXyz_102a1e40.h"
#include "SqVec_SetXyz_10274690.h"

void game_do_SetXyz(uint32_t param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (SqVec_SetXyz((struct o_10274690_0 *)in_eax, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    *out_edx = 0x3f800000;
    (SqVec_SetXyz((struct o_10274690_0 *)param_2, 0x3f800000, 0x3f800000, 0x3f800000, &pnx_callee_eax, &pnx_callee_edx), 0u);
    XI_CALL_AT(0, (uintptr_t)c_1027a710, 0x7u, (uintptr_t)param_1, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)param_2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_SetXyz(a0, a1, a2, a3, a4, a5) (XI_SP(a3) game_do_SetXyz((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
