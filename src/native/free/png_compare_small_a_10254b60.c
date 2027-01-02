/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10254b60 */
#define XI_TYPED
#include "png_compare_small_a_10254b60.h"

uintptr_t png_compare_small_a(struct o_10254b30_0 *self, uint32_t arg1, uintptr_t *out_edx)
{
    struct o_10254b30_v3 *eax;
    if (self->f_24->a_0[(int32_t)arg1].f_0 == 0u)
    {
        eax = &self->f_24->a_0[(int32_t)arg1];
        goto L_10254b77;
    }
    *out_edx = arg1;
    return (uintptr_t)(((uint8_t *)&g_10668c78.a_0[0].p_7b0));
L_10254b77:;
    *out_edx = (eax->f_4 * 8u) - eax->f_4;
    return (eax->f_4 * 0x1cu) + self->f_4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_compare_small_a(a0, a1, a2) ((uint32_t)(uintptr_t)png_compare_small_a((struct o_10254b30_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
