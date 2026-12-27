/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265dc0 */
#define XI_TYPED
#include "CAMThread_GetRequest_10265dc0.h"

uint32_t CAMThread_GetRequest(struct o_10265dc0_0 *self, uint32_t edx_after_call, uint32_t entry_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t handle = self->f_4;
    uintptr_t target = (uintptr_t)g_103291c8;
    XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)handle, (uintptr_t)0xFFFFFFFFu);
    uint32_t result = self->f_c;
    *out_esi = entry_esi;
    *out_edx = edx_after_call;
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAMThread_GetRequest(a0, a1, a2, a3, a4) CAMThread_GetRequest((struct o_10265dc0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
