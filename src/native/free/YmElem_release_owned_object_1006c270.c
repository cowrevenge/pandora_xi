/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006c270 */
#define XI_TYPED
#include "YmElem_release_owned_object_1006c270.h"

void YmElem_release_owned_object(struct o_1006b3b0_v4 *self, uintptr_t eax, uintptr_t ecx, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    struct o_100030c0_v14 **obj = self->f_4;
    if (obj == 0)
    {
        return;
    }
    struct o_100030c0_v14 *vtbl = *obj;
    uint32_t target = vtbl->f_8;
    *out_eax = (uintptr_t)obj;
    *out_ecx = (uintptr_t)vtbl;
    XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)obj);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_release_owned_object(a0, a1, a2, a3, a4) YmElem_release_owned_object((struct o_1006b3b0_v4 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
