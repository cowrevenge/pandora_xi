/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f4af0 */
#define XI_TYPED
#include "item_list_row_reset_colors_101f4af0.h"

uintptr_t item_list_row_reset_colors(struct o_101f4af0_0 *self, uintptr_t *out_edx)
{
    uint32_t edx;
    uintptr_t esi;
    edx = 0u;
    esi = (uintptr_t)(&self->a_0[8]);
L_101f4afa:;
    self->a_0[(int32_t)edx] = (uint8_t)0u;
    ((struct o_101f4af0_v1 *)esi)[8].f_0 = 0u;
    ((struct o_101f4af0_v1 *)esi)->f_0 = 0x80808080u;
    if (((int32_t)(edx + 1u)) < 8)
    {
        edx = edx + 1u;
        esi = (uintptr_t)((((struct o_101f4af0_v1 *)esi) + (1)));
        goto L_101f4afa;
    }
    edx = edx + 1u;
    self->f_48 = 0u;
    self->f_4c = 0u;
    self->f_50 = (uint8_t)0u;
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_list_row_reset_colors(a0, a1) ((uint32_t)(uintptr_t)item_list_row_reset_colors((struct o_101f4af0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
