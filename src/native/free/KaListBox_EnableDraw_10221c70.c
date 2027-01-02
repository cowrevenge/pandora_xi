/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221c70 */
#define XI_TYPED
#include "KaListBox_EnableDraw_10221c70.h"
#include "KaListBox_EnableDrawButton_10221cb0.h"

void KaListBox_EnableDraw(struct o_10221c30_0 *self, uintptr_t edx_tail, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10221c30_v0 *t1;
    if (self->f_8 == 0)
    {
        eax = (uintptr_t)self->f_8;
        edx = edx_tail;
    }
    else
    {
        eax = (uintptr_t)self->f_8;
        ((struct o_10221c30_v0 *)eax)->f_69 = (uint8_t)1u;
        t1 = self->f_8;
        t1->f_6a = (uint8_t)1u;
        eax = (uintptr_t)t1;
        edx = ((uint32_t)edx_tail & 0xffffff00u) | 1u;
    }
    *out_edx = edx;
    *out_eax = (XI_AT(0) KaListBox_EnableDrawButton((struct o_10221cb0_0 *)self, edx, reg_esi, reg_esi, out_edx, &pnx_callee_esi, eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_EnableDraw(a0, a1, a2, a3, a4) (XI_SP(a2) KaListBox_EnableDraw((struct o_10221c30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
