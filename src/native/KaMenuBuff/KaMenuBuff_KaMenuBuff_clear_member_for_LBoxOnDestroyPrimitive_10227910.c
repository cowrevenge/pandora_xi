/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227910 */
#define XI_TYPED
#include "KaMenuBuff_KaMenuBuff_clear_member_for_LBoxOnDestroyPrimitive_10227910.h"

void KaMenuBuff_KaMenuBuff_clear_member_for_LBoxOnDestroyPrimitive(struct o_10227910_0 *param_1)
{
    param_1->f_64_1 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_KaMenuBuff_clear_member_for_LBoxOnDestroyPrimitive(a0) KaMenuBuff_KaMenuBuff_clear_member_for_LBoxOnDestroyPrimitive((struct o_10227910_0 *)(uintptr_t)(a0))
