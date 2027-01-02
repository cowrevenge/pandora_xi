/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230060 */
#define XI_TYPED
#include "menu_button_draw_text_shadow_wrapper_10230060.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_button_draw_text_shadow_101171b0.h"

void menu_button_draw_text_shadow_wrapper(uint32_t pnx_entry, struct o_10230060_1 *self, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10230060_6 *)(*out_eax));
            self = ((struct o_10230060_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10230067;
        case 2:
            eax = (uintptr_t)((struct o_10230060_6 *)(*out_eax));
            in_esi = machine_esi;
            goto E_1023008f;
        default:
            break;
    }
    if (self->f_8 != 0)
    {
        eax = (uintptr_t)self->f_8;
    E_10230067:;
        *out_eax = (uintptr_t)((struct o_10230060_v6 *)eax);
        *out_edx = in_edx;
        t1 = StringPageDestroyAll((void *)((struct o_10230060_1 *)(*out_ecx)), 0x18cu, (*out_edx), 0xcu, 0x18cu, &pnx_callee_eax, out_ecx, out_edx);
        t2 = (*out_edx);
        (XI_AT(-24) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&((struct o_10230060_v6 *)eax)->a_0[49]), 0x80808080u, 0x50u, 0xfu, t1, (*out_esi)));
    }
E_1023008f:;
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_button_draw_text_shadow_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) menu_button_draw_text_shadow_wrapper(((a0) == 0x10230067u ? 1u : (a0) == 0x1023008fu ? 2u : 0u), (struct o_10230060_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
