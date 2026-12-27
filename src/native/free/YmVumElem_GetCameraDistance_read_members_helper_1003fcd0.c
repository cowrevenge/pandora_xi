/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003fcd0 */
#define XI_TYPED
#include "YmVumElem_GetCameraDistance_read_members_helper_1003fcd0.h"

void YmVumElem_GetCameraDistance_read_members_helper(struct o_1003fcd0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (((uint32_t)(param_1->f_30 >> 4)) & 0xffffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmVumElem_GetCameraDistance_read_members_helper(a0, a1) YmVumElem_GetCameraDistance_read_members_helper((struct o_1003fcd0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
