/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193800 */
#define XI_TYPED
#include "FsTextInput_fn_10193800_10193800.h"
#include "FsConfig_add_change_callback_10195240.h"

void FsTextInput_fn_10193800(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = g_106626cc;
    if (g_106626cc == 0)
    {
        *out_eax = 0xffffffff;
        return;
    }
    (XI_AT(-16) FsConfig_add_change_callback((struct o_10195240_0 *)(*out_ecx), param_1, param_2, param_3, 0u, 0u, (*out_edx), 0u, out_eax, out_edx));
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_fn_10193800(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) FsTextInput_fn_10193800((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
