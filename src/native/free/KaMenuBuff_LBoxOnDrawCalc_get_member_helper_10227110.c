/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227110 */
#define XI_TYPED
#include "KaMenuBuff_LBoxOnDrawCalc_get_member_helper_10227110.h"

void KaMenuBuff_LBoxOnDrawCalc_get_member_helper(struct o_10227110_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->a_0[0].f_c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_LBoxOnDrawCalc_get_member_helper(a0, a1) KaMenuBuff_LBoxOnDrawCalc_get_member_helper((struct o_10227110_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
