/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071bf0 */
#define XI_TYPED
#include "CMoResType5F_ScalarDeletingDtor_10071bf0.h"

/* not converted yet: YmScheduler_dtor */
#ifdef XI_JUDGE32
#include "YmScheduler_dtor_10071de0.h"
#define YmScheduler_dtor(a0, a1, a2, a4) (YmScheduler_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void YmScheduler_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t CMoResType5F_ScalarDeletingDtor(struct o_10071a40_0 *self, uint32_t arg_0x4)
{
    uintptr_t pnx_callee_edx = 0u;
    (YmScheduler_dtor((uintptr_t)self, 0u, 0u, &pnx_callee_edx), 0u);
    if ((arg_0x4 & 1u) != 0u)
    {
        XI_CALL((uintptr_t)c_10028710, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    }
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoResType5F_ScalarDeletingDtor(a0, a1, a2) ((uint32_t)(uintptr_t)CMoResType5F_ScalarDeletingDtor((struct o_10071a40_0 *)(uintptr_t)(a0), (a2)))
