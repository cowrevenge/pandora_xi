/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c5dc0 */
#define XI_TYPED
#include "XiTextInputContext_getCandidateYCoord_101c5dc0.h"

void XiTextInputContext_getCandidateYCoord(struct o_101c5dc0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_6ac;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputContext_getCandidateYCoord(a0, a1) XiTextInputContext_getCandidateYCoord((struct o_101c5dc0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
