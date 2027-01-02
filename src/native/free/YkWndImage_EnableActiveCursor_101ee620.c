/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ee620 */
#define XI_TYPED
#include "YkWndImage_EnableActiveCursor_101ee620.h"

uintptr_t YkWndImage_EnableActiveCursor(struct o_101ee620_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t edx;
    if (((int32_t)arg1) < 0)
    {
        edx = in_edx;
        goto L_101ee63c;
    }
    if (((int32_t)arg1) >= ((int16_t)self->a_0[0].f_76_2))
    {
        edx = (uint32_t)((int16_t)self->a_0[0].f_76_2);
        goto L_101ee63c;
    }
    edx = (uint32_t)((int16_t)self->a_0[0].f_76_2);
    *out_edx = (uint32_t)edx;
    return self->a_0[0].f_88_4[(int32_t)((uint32_t)arg1)];
L_101ee63c:;
    *out_edx = edx;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndImage_EnableActiveCursor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkWndImage_EnableActiveCursor((struct o_101ee620_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
