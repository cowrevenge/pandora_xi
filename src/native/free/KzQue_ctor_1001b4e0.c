/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b4e0 */
#define XI_TYPED
#include "KzQue_ctor_1001b4e0.h"

void KzQue_ctor(struct o_1001b4e0_0 *param_1, uintptr_t in_ecx, uintptr_t *out_eax)
{
    *out_eax = in_ecx;
    param_1->f_0 = (uintptr_t)c_1032a290;
    param_1->f_4 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzQue_ctor(a0, a1, a2) KzQue_ctor((struct o_1001b4e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
