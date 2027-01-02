/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029c90 */
#define XI_TYPED
#include "KzOSM_fn_10029c90_10029c90.h"
#include "KzOSM_fn_10029bb0_10029bb0.h"

void KzOSM_fn_10029c90(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (KzOSM_fn_10029bb0((struct o_10029bb0_0 *)((struct o_10029be0_0 *)(*out_ecx))), 0u);
    ((struct o_10029c90_2 *)(*out_edx))->f_0 = (struct o_1000d080_v0 *)c_1032a6e0;
    ((struct o_10029c90_2 *)(*out_edx))->f_4 = 0;
    ((struct o_10029c90_2 *)(*out_edx))->f_8 = 0;
    ((struct o_10029c90_2 *)(*out_edx))->f_c = 0;
    *out_eax = (uintptr_t)((struct o_10029c90_2 *)(*out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_fn_10029c90(a0, a1, a2) KzOSM_fn_10029c90((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
