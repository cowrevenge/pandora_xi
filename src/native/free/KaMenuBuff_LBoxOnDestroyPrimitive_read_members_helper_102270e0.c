/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102270e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper_102270e0.h"

void KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper(struct o_102270e0_0 *param_1, uintptr_t *out_eax)
{
    {
        *out_eax = (*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x8, 0x10))) != 0;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper(a0, a1) KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper((struct o_102270e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
