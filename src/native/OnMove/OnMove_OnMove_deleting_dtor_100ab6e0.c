/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab6e0 */
#define XI_TYPED
#include "OnMove_OnMove_deleting_dtor_100ab6e0.h"
#include "OnMove_dtor_100ab810.h"

void OnMove_OnMove_deleting_dtor(struct o_100ab6e0_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (OnMove_dtor((struct o_100ab810_0 *)param_1, (uint32_t)(*out_ecx), 0u, 0u, 0u, (uint32_t)(*out_edx), 0, 0u, 0u, 0u, 0u), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_10028710, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnMove_OnMove_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) OnMove_OnMove_deleting_dtor((struct o_100ab6e0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
