/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221c30 */
#define XI_TYPED
#include "KaListBox_DisableDraw_10221c30.h"
#include "KaListBox_DisableDrawButton_10221c90.h"

void KaListBox_DisableDraw(struct o_10221c30_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = (uintptr_t)self->f_8;
    if (((struct o_10221c30_v0 *)eax) != 0)
    {
        ((struct o_10221c30_v0 *)eax)->f_69 = (uint8_t)0u;
        eax = (uintptr_t)self->f_8;
        ((struct o_10221c30_v0 *)eax)->f_6a = (uint8_t)0u;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = 0u;
    *out_eax = eax;
    ((XI_AT(-4) KaListBox_DisableDrawButton((struct o_102041d0_v600 *)self)), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_DisableDraw(a0, a1, a2, a3, a4) (XI_SP(a1) KaListBox_DisableDraw((struct o_10221c30_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
