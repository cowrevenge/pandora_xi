/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262a10 */
#define XI_TYPED
#include "CBasePin_SetMediaType_10262a10.h"

void CBasePin_SetMediaType(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t uVar1;
    uVar1 = XI_CALL_AT(0, (uintptr_t)c_1026a2c0, 0x7u, (uintptr_t)param_2, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)((uint32_t)(*out_eax)));
    *out_eax = (uint32_t)((uint32_t)uVar1 & (((-1) < ((int)uVar1)) - 1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_SetMediaType(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CBasePin_SetMediaType((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
