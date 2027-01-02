/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f36b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndItemSubI_OnInitialUpdatePrimitive_101f36b0.h"

uintptr_t YkWndItemSubI_OnInitialUpdatePrimitive(struct o_101f36b0_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t t1;
    uintptr_t t2;
    (*(struct o_n22463 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_84 = (uint8_t)0u;
    t1 = g_10666e2c;
    self->a_0[0].f_14_4 = t1;
    t2 = g_1066375c;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = t2;
    *out_edx = t1;
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemSubI_OnInitialUpdatePrimitive(a0, a1, a2) ((uint32_t)(uintptr_t)YkWndItemSubI_OnInitialUpdatePrimitive((struct o_101f36b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
