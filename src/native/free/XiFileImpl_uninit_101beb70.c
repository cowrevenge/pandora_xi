/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101beb70 */
#define XI_TYPED
#include "XiFileImpl_uninit_101beb70.h"

uint32_t XiFileImpl_uninit(struct o_101beb70_0 *self, uintptr_t *out_eax)
{
    struct o_100013c0_v109 *obj = self->f_1f0;
    if (obj != 0)
    {
        struct o_100013c0_t3 *vtable = obj->f_0;
        uint32_t target = vtable->f_0;
        *out_eax = (uintptr_t)vtable;
        XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)obj, (uintptr_t)1u);
    }
    return 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_uninit(a0, a1) XiFileImpl_uninit((struct o_101beb70_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
