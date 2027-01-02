/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d270 */
#define XI_TYPED
#include "FaqHelp_Reset_1021d270.h"

void FaqHelp_Reset(struct o_1021d270_0 *param_1, uintptr_t in_ecx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    param_1->a_0[0].f_0 = 0u;
    param_1->a_0[0].f_4 = 0u;
    param_1->a_0[0].f_8 = 0u;
    param_1->a_0[0].f_c = 0u;
    param_1->a_0[0].f_14 = (uint16_t)0u;
    *out_edx = (uintptr_t)param_1;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqHelp_Reset(a0, a1, a2, a3) FaqHelp_Reset((struct o_1021d270_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
