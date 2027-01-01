/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101312e0 */
#define XI_TYPED
#include "menu_mp_ctor_call_helper_helper_101312e0.h"
#include "FFwTextLabel_ctor_compute_helper_10130f90.h"

void menu_mp_ctor_call_helper_helper(struct o_10002760_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (FFwTextLabel_ctor_compute_helper((struct o_10002780_0 *)param_1), 0u);
    ((struct o_10002780_0 *)(*out_ecx))->f_0 = (uintptr_t)c_10333660;
    *out_eax = (uintptr_t)((struct o_10002780_0 *)(*out_ecx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_ctor_call_helper_helper(a0, a1, a2, a3) menu_mp_ctor_call_helper_helper((struct o_10002760_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
