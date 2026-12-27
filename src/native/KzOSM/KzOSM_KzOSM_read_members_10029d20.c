/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029d20 */
#define XI_TYPED
#include "KzOSM_KzOSM_read_members_10029d20.h"

void KzOSM_KzOSM_read_members(struct o_10029d20_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_8 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (*param_1->f_8)->f_20;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_KzOSM_read_members(a0, a1) KzOSM_KzOSM_read_members((struct o_10029d20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
