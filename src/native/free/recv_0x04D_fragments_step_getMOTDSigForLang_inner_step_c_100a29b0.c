/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a29b0 */
#define XI_TYPED
#include "recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_c_100a29b0.h"

void recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_c(struct o_100a29b0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (param_1->f_48 != 0)
    {
        param_1->f_48->f_1 = (uint8_t)1;
        param_1->f_48->f_4 = param_1->f_5c;
        param_1->f_48->f_8 = param_1->f_60;
    }
    if (param_1->f_50 != 0)
    {
        XI_CALL((uintptr_t)param_1->f_50, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)param_1->f_48);
    }
    param_1->f_58 = (uint8_t)0xe;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_c(a0, a1, a2, a3) recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_c((struct o_100a29b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
