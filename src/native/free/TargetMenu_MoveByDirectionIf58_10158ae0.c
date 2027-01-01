/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10158ae0 */
#define XI_TYPED
#include "TargetMenu_MoveByDirectionIf58_10158ae0.h"
#include "BINDATAtoMenber_10159970.h"

uintptr_t TargetMenu_MoveByDirectionIf58(struct o_10158ae0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    if (((((int8_t)param_1->f_59) == '\0') && (((int32_t)param_1->f_c4) == 0)) || (((int8_t)param_1->f_58) == '\0'))
    {
        return 0;
    }
    return (XI_AT(0) BINDATAtoMenber(((struct o_10158ae0_3 *)(*out_ecx)), (*out_edx), out_edx));
    return 1;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_MoveByDirectionIf58(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) TargetMenu_MoveByDirectionIf58((struct o_10158ae0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
