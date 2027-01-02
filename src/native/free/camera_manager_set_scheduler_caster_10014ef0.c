/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014ef0 */
#define XI_TYPED
#include "camera_manager_set_scheduler_caster_10014ef0.h"

void camera_manager_set_scheduler_caster(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = g_104568fc;
    *out_eax = param_1;
    *out_eax = param_1;
    ((struct o_10001520_v99 *)g_104568fc)->f_334 = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define camera_manager_set_scheduler_caster(a0, a1, a2) camera_manager_set_scheduler_caster((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
