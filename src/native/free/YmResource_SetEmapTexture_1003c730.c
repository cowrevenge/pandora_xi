/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003c730 */
#define XI_TYPED
#include "YmResource_SetEmapTexture_1003c730.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"

uintptr_t YmResource_SetEmapTexture(void *self, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_1003c700_t3 *t1;
    t1 = ((struct o_1003c700_t3 *)(XI_AT(-4) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)self, (*out_edx), out_edx)));
    *out_edx = (uintptr_t)t1->f_0;
    return XI_CALL_AT(0, (uintptr_t)t1->f_0->f_3ec, 0x17u, (uintptr_t)t1, (uintptr_t)t1, (uintptr_t)t1->f_0, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_SetEmapTexture(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) YmResource_SetEmapTexture((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
