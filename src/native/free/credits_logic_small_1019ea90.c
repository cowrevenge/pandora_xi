/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019ea90 */
#define XI_TYPED
#include "credits_logic_small_1019ea90.h"
#include "credits_store_members_indirect_1019e030.h"
#include "operator_delete_10311bf0.h"

void credits_logic_small(struct o_1019ea90_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uintptr_t)((struct o_10003710_t3 *)(*out_ecx));
    *out_eax = (credits_store_members_indirect((struct o_1000f790_v127 *)((struct o_10003710_t3 *)(*out_ecx)), out_eax), (uint32_t)(*out_eax));
    if (param_1->f_2c != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete(param_1->f_2c, out_eax, &pnx_callee_ecx));
        param_1->f_2c = 0;
        param_1->f_30 = 0;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define credits_logic_small(a0, a1, a2, a3, a4, a5) (XI_SP(a1) credits_logic_small((struct o_1019ea90_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
