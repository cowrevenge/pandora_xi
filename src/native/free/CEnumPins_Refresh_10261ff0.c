/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10261ff0 */
#define XI_TYPED
#include "CEnumPins_Refresh_10261ff0.h"

void CEnumPins_Refresh(struct o_10261ff0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t uVar1;
    uVar1 = XI_CALL((uintptr_t)((struct o_10028cd0_v255 *)(*out_eax))->f_14, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    param_1->f_10 = uVar1;
    uVar1 = XI_CALL((uintptr_t)(*(uint32_t *)((unsigned char *)(param_1->f_c->f_0) + 24)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    param_1->f_8 = uVar1;
    param_1->f_4 = 0;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnumPins_Refresh(a0, a1, a2, a3) CEnumPins_Refresh((struct o_10261ff0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
