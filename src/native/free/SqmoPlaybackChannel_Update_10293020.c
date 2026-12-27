/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10293020 */
#define XI_TYPED
#include "SqmoPlaybackChannel_Update_10293020.h"
#include "SqmoUtil_MarkSlot_1027d670.h"

void SqmoPlaybackChannel_Update(struct o_10293020_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_1;
    *out_edx = param_2;
    ((XI_AT(-20) SqmoUtil_MarkSlot((uint8_t *)param_1->f_50, param_1->f_1c, param_2, (uint8_t *)(&param_1->p_54), out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_Update(a0, a1, a2, a3, a4, a5) (XI_SP(a2) SqmoPlaybackChannel_Update((struct o_10293020_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
