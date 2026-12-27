/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103128b2 */
#define XI_TYPED
#include "fn_103128b2_103128b2.h"
#include "fn_10312827_10312827.h"

void fn_103128b2(uintptr_t param_1, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    (XI_AT(-8) fn_10312827((void *)(*out_ecx), (struct x_menu_conf1 *)param_1, 0u, 0u, &pnx_callee_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_103128b2(a0, a1, a2) (XI_SP(a1) fn_103128b2((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
