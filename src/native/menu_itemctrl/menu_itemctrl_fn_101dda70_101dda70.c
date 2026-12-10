/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dda70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itemctrl_fn_101dda70_101dda70.h"
#include "YkWndBazarMessage_ClearAll_101dda90.h"

void menu_itemctrl_fn_101dda70(struct menu_itemctrl *self, uint32_t edi, uint32_t esi, uint32_t in_esi, uint32_t saved_edi, uint32_t saved_esi, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const unsigned char *sp0 = pnx_sp0 + (0);
    /* Mimic the two pushes so the callee sees the same stack pointer as the original. */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));

    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_esi = 0u;

    for (;;)
    {
        /* The original pushes the current esi as the sole stack argument. */
        (YkWndBazarMessage_ClearAll((uint32_t)(uintptr_t)(self), in_esi), 0u);

        /* inc esi; cmp esi, 7; jl loop */
        *out_esi = in_esi + 1u;
        if ((int32_t)in_esi < 7)
        {
            continue;
        }
        break;
    }

    /* pop edi; pop esi */
    *out_edi = saved_edi;
    *out_esi = saved_esi;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
}
