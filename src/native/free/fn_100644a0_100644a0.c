/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100644a0 */
#define XI_TYPED
#include "fn_100644a0_100644a0.h"
#include "fn_10313979_10313979.h"

uintptr_t fn_100644a0(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = param_1;
    return ((XI_AT(-16) fn_10313979((*out_ecx), in_eax, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_100644a0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) fn_100644a0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
