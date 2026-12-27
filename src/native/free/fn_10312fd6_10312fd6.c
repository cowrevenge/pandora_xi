/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10312fd6 */
#define XI_TYPED
#include "fn_10312fd6_10312fd6.h"
#include "free_nh_malloc_10312fe8_10312fe8.h"

uintptr_t fn_10312fd6(uintptr_t size, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t flag = g_109b27a8;
    uintptr_t result = (XI_AT(-12) free_nh_malloc_10312fe8((void *)(*out_ecx), size, flag, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx));
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10312fd6(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) fn_10312fd6((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
