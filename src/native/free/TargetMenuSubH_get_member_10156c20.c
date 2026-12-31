/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156c20 */
#define XI_TYPED
#include "TargetMenuSubH_get_member_10156c20.h"

void TargetMenuSubH_get_member(struct o_1010b4a0_v220 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubH_get_member(a0, a1) TargetMenuSubH_get_member((struct o_1010b4a0_v220 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
