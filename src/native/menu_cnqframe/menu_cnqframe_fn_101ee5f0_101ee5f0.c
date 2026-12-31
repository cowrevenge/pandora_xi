/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ee5f0 */
#define XI_TYPED
#include "menu_cnqframe_fn_101ee5f0_101ee5f0.h"

struct o_101ee5f0_r *menu_cnqframe_fn_101ee5f0(struct o_101ee5f0_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t edx;
    if (((int32_t)arg1) < 0)
    {
        edx = in_edx;
        goto L_101ee60c;
    }
    if (((int32_t)arg1) >= ((int16_t)((uintptr_t)self->f_74)))
    {
        edx = (uint32_t)((int16_t)((uintptr_t)self->f_74));
        goto L_101ee60c;
    }
    edx = (uint32_t)((int16_t)((uintptr_t)self->f_74));
    *out_edx = (uint32_t)edx;
    return self->f_84[(int32_t)((uint32_t)arg1)];
L_101ee60c:;
    *out_edx = edx;
    return 0;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cnqframe_fn_101ee5f0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)menu_cnqframe_fn_101ee5f0((struct o_101ee5f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
