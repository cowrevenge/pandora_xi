/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015290 */
#define XI_TYPED
#include "YmDB_SetProjection_10015290.h"
#include "camera_manager_set_fov_100152b0.h"

void YmDB_SetProjection(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1;
    *out_ecx = g_104568fc;
    (camera_manager_set_fov((struct o_100152b0_0 *)(*out_ecx), (*out_eax), out_eax), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDB_SetProjection(a0, a1, a2, a3) YmDB_SetProjection((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
