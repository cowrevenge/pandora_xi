/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082370 */
#define XI_TYPED
#include "XiActor_XiActor_set_debug_chara_no_10082370.h"

void XiActor_XiActor_set_debug_chara_no(struct o_10082370_0 *param_1, uintptr_t param_2)
{
    param_1->a_34[29].f_0 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_set_debug_chara_no(a0, a1) XiActor_XiActor_set_debug_chara_no((struct o_10082370_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
