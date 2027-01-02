/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b2a00 */
#define XI_TYPED
#include "sqsdAmbientMapDestroy_102b2a00.h"
#include "sqMemFree_10276110.h"
#include "sqsdAmbientMapDestroy_noop_helper_102b2a90.h"

void sqsdAmbientMapDestroy(struct o_10005a40_v6732 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (sqsdAmbientMapDestroy_noop_helper(), 0u);
    *out_eax = (XI_AT(-24) sqMemFree(param_1->f_0, (uintptr_t)(&g_103bfc80), 0x39, 0u, out_eax, &pnx_callee_ecx, out_edx));
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdAmbientMapDestroy(a0, a1, a2, a3, a4) (XI_SP(a1) sqsdAmbientMapDestroy((struct o_10005a40_v6732 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
