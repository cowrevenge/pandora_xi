/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100425f0 */
#define XI_TYPED
#include "CMoOtTask_dtor_100425f0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CMoTask_unlink_from_list_10055250.h"
#include "YmResource_dtor_1003b5c0.h"

void CMoOtTask_dtor(struct o_100425f0_0 *param_1, uintptr_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (*out_ecx);
    param_1->f_0 = (struct o_10035940_v52 *)c_1032ae64;
    param_1->f_54 = (uintptr_t)c_1032ae94;
    *out_eax = ((XI_AT(-8) YmResource_dtor((struct o_1003b5c0_0 *)(*out_ecx), (*out_edx), out_edx)), 0u);
    param_1->f_0 = (struct o_10035940_v52 *)c_1032aeb0;
    *out_eax = (CMoTask_unlink_from_list((uint32_t)in_esi + 52u), 0u);
    *out_eax = (XI_AT(-8) CMoTask_Destructor(in_esi, (*out_eax), out_edx));
    if (((uint32_t)param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_10028710, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoOtTask_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CMoOtTask_dtor((struct o_100425f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
