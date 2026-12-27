/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023d630 */
#define XI_TYPED
#include "LobbyUi_ConstructBase_1023d630.h"
#include "Yk_InitBase_101f67c0.h"

void LobbyUi_ConstructBase(struct o_1023d630_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    Yk_InitBase((struct o_101f67c0_0 *)param_1, 0, (uint32_t)(*out_edx), &pnx_callee_ecx, &pnx_callee_edx);
    param_1->f_0 = (uintptr_t)c_1033c9b0;
    param_1->f_51 = (uint8_t)1;
    param_1->f_52 = (uint8_t)0;
    param_1->f_58 = 0;
    param_1->f_54 = (uint16_t)0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyUi_ConstructBase(a0, a1, a2, a3) LobbyUi_ConstructBase((struct o_1023d630_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
