/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d770 */
#define XI_TYPED
#include "sqcoConnectorDestroy_1028d770.h"
#include "sqMemFree_10276110.h"

void sqcoConnectorDestroy(struct o_10005a40_v6732 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    (XI_AT(-20) sqMemFree(param_1->f_0, (uintptr_t)(&g_103ba524), 0x5d, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqcoConnectorDestroy(a0, a1, a2, a3, a4) (XI_SP(a2) sqcoConnectorDestroy((struct o_10005a40_v6732 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
