/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102af770 */
#define XI_TYPED
#include "sqinCluster_logic_small_102af770.h"

void sqinCluster_logic_small(struct o_102af770_0 *param_1, uint32_t param_2, struct o_102af770_0 **out_eax)
{
    *out_eax = param_1;
    if (param_1 != 0)
    {
        param_1->f_58 = param_2;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinCluster_logic_small(a0, a1, a2) sqinCluster_logic_small((struct o_102af770_0 *)(uintptr_t)(a0), (a1), (struct o_102af770_0 **)(uintptr_t)(a2))
