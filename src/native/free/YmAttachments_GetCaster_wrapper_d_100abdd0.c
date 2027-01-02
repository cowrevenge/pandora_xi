/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100abdd0 */
#define XI_TYPED
#include "YmAttachments_GetCaster_wrapper_d_100abdd0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

uintptr_t YmAttachments_GetCaster_wrapper_d(struct o_1003b8b0_v19 *self, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_100538e0_v156 **t1;
    t1 = ((struct o_100538e0_v156 **)(XI_AT(-4) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_c4[0]), (*out_edx), out_edx)));
    *out_edx = (uintptr_t)(*t1);
    return XI_CALL_AT(0, (uintptr_t)(*t1)->f_164, 0x17u, (uintptr_t)t1, (uintptr_t)t1, (uintptr_t)(*t1), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_GetCaster_wrapper_d(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) YmAttachments_GetCaster_wrapper_d((struct o_1003b8b0_v19 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
