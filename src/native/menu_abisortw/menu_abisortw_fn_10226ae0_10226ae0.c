/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_fn_10226ae0_10226ae0.h"
#include "KaListBox_OnKeyDown_10222150.h"
#include "menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_102267f0.h"

void menu_abisortw_fn_10226ae0(struct menu_abisortw *self, uint32_t arg1, uint32_t arg2)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
if ((uint32_t)(int16_t)arg1 == 5u) goto L_10226b08;
    if ((uint32_t)(int16_t)arg1 == 6u) goto L_10226b0f;
    if ((uint32_t)(int16_t)arg1 - 6u == 2u) goto L_10226b16;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (KaListBox_OnKeyDown(XI_PTRP(unsigned char *, self), arg1, arg2, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return;
L_10226b08: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page(XI_PTRP(unsigned char *, self), &pnx_callee_eax, &pnx_callee_edx), 0u);
L_10226b0f: ;
    self->field_0x64 = (uint32_t)(1u);
;
L_10226b16: ;
    return;
}
