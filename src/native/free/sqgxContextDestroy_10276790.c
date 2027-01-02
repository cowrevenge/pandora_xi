/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10276790 */
#define XI_TYPED
#include "sqgxContextDestroy_10276790.h"
#include "sqMemFree_10276110.h"
#include "sqgxContext_in_file_sqgxContext_102767c0.h"

uint32_t sqgxContextDestroy(void *self, struct o_10276790_v2 **arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_10276790_v2 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_eax = (uintptr_t)(*arg1);
    t1 = *arg1;
    t2 = ((XI_AT(-12) sqgxContext_in_file_sqgxContext(self, (struct o_102767c0_1 *)t1, in_edx, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (uint32_t)(XI_AT(-24) sqMemFree((uintptr_t)(*arg1), (uintptr_t)(&g_103b2e54), 0x112u, 0u, out_eax, &pnx_callee_ecx, out_edx));
    t5 = (uint32_t)(*out_edx);
    *arg1 = 0;
    *out_edx = t5;
    return t4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxContextDestroy(a0, a1, a2, a3, a4, a5) (XI_SP(a3) sqgxContextDestroy((void *)(uintptr_t)(a0), (struct o_10276790_v2 **)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
