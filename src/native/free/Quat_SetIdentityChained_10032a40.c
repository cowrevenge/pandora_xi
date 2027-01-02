/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10032a40 */
#define XI_TYPED
#include "Quat_SetIdentityChained_10032a40.h"
#include "Quat_SetIdentityB_10032a50.h"

void Quat_SetIdentityChained(struct o_10003710_v59 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    (Quat_SetIdentityB((struct o_1000f790_1 *)param_1), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Quat_SetIdentityChained(a0, a1, a2) Quat_SetIdentityChained((struct o_10003710_v59 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
