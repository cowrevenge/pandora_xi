/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263330 */
#define XI_TYPED
#include "CBaseInputPin_ctor_10263330.h"
#include "CBasePin_ctor_10262470.h"

void CBaseInputPin_ctor(struct o_10263330_0 *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, struct o_10001e70_v183 *param_6, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_eax = (uintptr_t)param_6;
    *out_edx = param_4;
    *out_esi = (uint32_t)(*out_ecx);
    *out_ecx = 12u;
    uint32_t iVar1;
    uintptr_t puVar2;
    (XI_AT(-36) CBasePin_ctor((struct o_10262470_0 *)param_1, param_2, param_3, param_4, param_5, param_6, 0));
    param_1->f_9c = 0;
    param_1->f_a0 = (uint8_t)0;
    param_1->f_a1 = (uint8_t)0;
    puVar2 = (uintptr_t)(&param_1->p_a8);
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseInputPin_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CBaseInputPin_ctor((struct o_10263330_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10001e70_v183 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
