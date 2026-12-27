/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10042660 */
#define XI_TYPED
#include "CMoOtTask_SetEmapTexture_10042660.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CMoTask_unlink_from_list_10055250.h"

void CMoOtTask_SetEmapTexture(struct o_1002d680_1 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (uintptr_t)((struct o_10042660_5 *)(*out_ecx));
    param_1->a_0[0].f_0 = (uintptr_t)c_1032aeb0;
    *out_eax = (CMoTask_unlink_from_list((uintptr_t)((struct o_10042660_5 *)(*out_ecx))), 0u);
    *out_eax = ((XI_AT(-4) CMoTask_Destructor(in_esi, (*out_eax), out_edx)), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_10028710, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((struct o_10042660_5 *)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoOtTask_SetEmapTexture(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CMoOtTask_SetEmapTexture((struct o_1002d680_1 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
