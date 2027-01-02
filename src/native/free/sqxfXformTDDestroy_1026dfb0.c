/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026dfb0 */
#define XI_TYPED
#include "sqxfXformTDDestroy_1026dfb0.h"
#include "sqMemFree_10276110.h"
#include "sqxfXformTDDestroy_noop_helper_1026dfe0.h"

uint32_t sqxfXformTDDestroy(struct o_10005a40_v6732 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_eax = arg1->f_0;
    *out_edx = in_edx;
    t1 = arg1->f_0;
    t2 = (sqxfXformTDDestroy_noop_helper(), 0u);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    t4 = (uint32_t)(XI_AT(-24) sqMemFree(arg1->f_0, (uintptr_t)(&g_103b1040), 0x63u, 0u, out_eax, &pnx_callee_ecx, out_edx));
    t5 = (uint32_t)(*out_edx);
    arg1->f_0 = 0u;
    *out_edx = t5;
    return t4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqxfXformTDDestroy(a0, a1, a2, a3, a4) (XI_SP(a2) sqxfXformTDDestroy((struct o_10005a40_v6732 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
