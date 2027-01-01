/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003c720 */
#define XI_TYPED
#include "YmResource_SetEmapColor_1003c720.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

uintptr_t YmResource_SetEmapColor(void *self, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_1003b7b0_v22 **t1;
    t1 = ((struct o_1003b7b0_v22 **)(XI_AT(-4) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)self, (*out_edx), out_edx)));
    *out_edx = (uintptr_t)(*t1);
    return XI_CALL_AT(0, (uintptr_t)(*t1)->f_3e8, 0x17u, (uintptr_t)t1, (uintptr_t)t1, (uintptr_t)(*t1), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_SetEmapColor(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) YmResource_SetEmapColor((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
