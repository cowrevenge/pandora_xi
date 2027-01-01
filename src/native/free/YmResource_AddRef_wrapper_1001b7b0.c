/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b7b0 */
#define XI_TYPED
#include "YmResource_AddRef_wrapper_1001b7b0.h"
#include "YmResource_AddRef_10071e90.h"

uintptr_t YmResource_AddRef_wrapper(struct o_1001b7b0_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    self->f_20 = (uint8_t)1u;
    struct o_100013c0_t3 *p = self->f_1c;
    if (p != 0)
    {
        uintptr_t q = p->f_0;
        *out_eax = (YmResource_AddRef(q, (*out_eax), q, (*out_edx), out_eax, out_edx), (*out_eax));
    }
    *out_edx = (*out_edx);
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_AddRef_wrapper(a0, a1, a2) ((uint32_t)(uintptr_t)YmResource_AddRef_wrapper((struct o_1001b7b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
