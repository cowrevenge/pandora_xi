/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162d60 */
#define XI_TYPED
#include "CTkDrawMessageWindow_fn_10162d60_10162d60.h"
#include "CTkDrawMessageWindow_fn_10162d90_10162d90.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"

void CTkDrawMessageWindow_fn_10162d60(struct o_10162d60_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uintptr_t t2;
    struct o_1011acc0_0 *t3;
    uintptr_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    (XI_AT(-8) CTkDrawMessageWindow_fn_10162d90((uintptr_t)self, (*out_edx), out_ecx, out_edx));
    t1 = 0u;
    t2 = (*out_edx);
    t3 = self->f_8;
    (XI_AT(-16) CTkMenuCtrlData_DisableDrawButton((void *)t3, 1u, 0u, (*out_edx), out_edx));
    t4 = (*out_ecx);
    t5 = self->f_18->f_14;
    self->f_3c = 0u;
    self->f_2c = (uint16_t)((uint16_t)t5);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_fn_10162d60(a0, a1, a2, a3, a4) (XI_SP(a2) CTkDrawMessageWindow_fn_10162d60((struct o_10162d60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
