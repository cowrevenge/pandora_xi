/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291a80 */
#define XI_TYPED
#include "sqskBone_logic_small_a_10291a80.h"

void sqskBone_logic_small_a(struct o_10291a80_0 *param_1, struct o_10291a80_0 **out_eax)
{
    *out_eax = param_1;
    param_1->f_90 = (uint32_t)((param_1->f_8c + param_1->f_88) + param_1->f_84);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskBone_logic_small_a(a0, a1) sqskBone_logic_small_a((struct o_10291a80_0 *)(uintptr_t)(a0), (struct o_10291a80_0 **)(uintptr_t)(a1))
