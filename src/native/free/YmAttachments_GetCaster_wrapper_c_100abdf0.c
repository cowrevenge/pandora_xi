/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100abdf0 */
#define XI_TYPED
#include "YmAttachments_GetCaster_wrapper_c_100abdf0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

void YmAttachments_GetCaster_wrapper_c(struct o_100abdb0_0 *self, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_n8536 **t1;
    t1 = ((struct o_n8536 **)(XI_AT(-4) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->p_c4), 0u, out_edx)));
    *out_edx = (uintptr_t)(*t1);
    (void)XI_CALL_AT(0, (uintptr_t)(*t1)->f_170, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)t1, (uintptr_t)(*t1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_GetCaster_wrapper_c(a0, a1, a2) (XI_SP(a1) YmAttachments_GetCaster_wrapper_c((struct o_100abdb0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
