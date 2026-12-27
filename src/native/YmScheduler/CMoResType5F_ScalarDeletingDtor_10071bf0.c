/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071bf0 */
#define XI_TYPED
#include "CMoResType5F_ScalarDeletingDtor_10071bf0.h"
#include "YmScheduler_dtor_10071de0.h"

uintptr_t CMoResType5F_ScalarDeletingDtor(struct o_10071a40_0 *self, uint32_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    ((XI_AT(-4) YmScheduler_dtor(self, 0u, 0u, &pnx_callee_edx)), 0u);
    if ((arg_0x4 & 1u) != 0u)
    {
        XI_CALL_AT(0, (uintptr_t)c_10028710, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    }
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoResType5F_ScalarDeletingDtor(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) CMoResType5F_ScalarDeletingDtor((struct o_10071a40_0 *)(uintptr_t)(a0), (a2))))
