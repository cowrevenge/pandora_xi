/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023da60 */
#define XI_TYPED
#include "CIwPassMenu_OnDrawPrimitive_get_member_helper_1023da60.h"

void CIwPassMenu_OnDrawPrimitive_get_member_helper(struct o_1023da60_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)param_1->f_54) & 0xffffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwPassMenu_OnDrawPrimitive_get_member_helper(a0, a1) CIwPassMenu_OnDrawPrimitive_get_member_helper((struct o_1023da60_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
