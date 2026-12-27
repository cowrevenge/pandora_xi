/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b7b0 */
#define XI_TYPED
#include "YmResource_AddRef_wrapper_1001b7b0.h"

/* not converted yet: YmResource_AddRef */
#ifdef XI_JUDGE32
#include "YmResource_AddRef_10071e90.h"
#define YmResource_AddRef(a0, a1, a2, a3, a4, a5) (YmResource_AddRef)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void YmResource_AddRef(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uint32_t YmResource_AddRef_wrapper(struct o_1001b7b0_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    self->f_20 = (uint8_t)1u;
    uint32_t *p = self->f_1c;
    if (p != 0)
    {
        uintptr_t q = *p;
        *out_eax = (YmResource_AddRef(q, (*out_eax), q, (*out_edx), out_eax, out_edx), 0u);
    }
    *out_edx = (*out_edx);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_AddRef_wrapper(a0, a1, a2) YmResource_AddRef_wrapper((struct o_1001b7b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
