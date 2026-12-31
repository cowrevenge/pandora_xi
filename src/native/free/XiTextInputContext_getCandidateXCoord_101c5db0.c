/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c5db0 */
#define XI_TYPED
#include "XiTextInputContext_getCandidateXCoord_101c5db0.h"

void XiTextInputContext_getCandidateXCoord(struct o_101c5db0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_6a8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputContext_getCandidateXCoord(a0, a1) XiTextInputContext_getCandidateXCoord((struct o_101c5db0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
