/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7100 */
#define XI_TYPED
#include "YkWndList_GetCurPos_101f7100.h"

uintptr_t YkWndList_GetCurPos(struct o_101f7100_0 *self, uintptr_t eax, uintptr_t ecx, uintptr_t edx, uintptr_t *out_ecx)
{
    struct o_100c3160_0 *p = self->f_8;
    if (p == 0)
    {
        return 0xFFFFFFFFu;
    }
    uint32_t a = (uint32_t)((int32_t)((int16_t)p->f_4c));
    uintptr_t c = (uint32_t)((int32_t)((int16_t)self->f_1e));
    *out_ecx = c;
    return (uint32_t)((a + (uint32_t)c) - 1u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndList_GetCurPos(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkWndList_GetCurPos((struct o_101f7100_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
