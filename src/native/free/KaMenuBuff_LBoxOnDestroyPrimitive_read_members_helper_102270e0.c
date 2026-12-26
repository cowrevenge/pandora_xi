/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102270e0 */
#define XI_TYPED
#include "KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper_102270e0.h"

void KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper(struct o_102270e0_0 *param_1, uint32_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(param_1->f_8 != 0)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper(a0, a1) KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper((struct o_102270e0_0 *)(uintptr_t)(a0), (a1))
