/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035ae0 */
#define XI_TYPED
#include "CMoVolumeChangeTask_ScalarDeletingDtor_10035ae0.h"
#include "YmSoundElem_fn_10035b00_10035b00.h"

void CMoVolumeChangeTask_ScalarDeletingDtor(struct o_10035ae0_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = ((XI_AT(-8) YmSoundElem_fn_10035b00((struct o_10035b00_0 *)param_1, (uint32_t)(*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_10028710, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoVolumeChangeTask_ScalarDeletingDtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CMoVolumeChangeTask_ScalarDeletingDtor((struct o_10035ae0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
