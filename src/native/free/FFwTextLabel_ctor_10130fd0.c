/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10130fd0 */
#define XI_TYPED
#include "FFwTextLabel_ctor_10130fd0.h"
#include "FFwTextLabel_ctor_compute_helper_10130f90.h"

void FFwTextLabel_ctor(struct o_10130fd0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (FFwTextLabel_ctor_compute_helper((struct o_10130f90_0 *)param_1), 0u);
    ((struct o_10130fd0_2 *)(*out_ecx))->a_0[0].f_0 = (uintptr_t)c_10333654;
    *out_eax = (uintptr_t)((struct o_10130fd0_2 *)(*out_ecx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwTextLabel_ctor(a0, a1, a2, a3) FFwTextLabel_ctor((struct o_10130fd0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
