/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10245000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_chswin_OnKeyDown_10245000.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "menu_chswin_OnKeyDown_inner_step_102450a0.h"
#include "menu_chswin_OnKeyDown_inner_step_a_10245070.h"

void menu_chswin_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_1024501f;
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = in_edx;
        goto L_10245045;
    }
    *out_eax = (uint32_t)(int16_t)arg1 - 6u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388888u, edx, 0u, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    return;
L_1024501f: ;
    if (xi_ld32(self + (20)) == 0u)
    {
        eax = xi_ld32(self + (20));
        goto L_10245039;
    }
    eax = xi_ld32(self + (20));
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_10245045;
    }
    t3 = (uint32_t)(int16_t)arg2 - 1u;
    *out_eax = t3;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = (menu_chswin_OnKeyDown_inner_step(t3), 0u);
    t5 = machine_edx;
    *out_edx = t5;
    return;
L_10245039: ;
    t6 = (uint32_t)(int16_t)arg2 - 1u;
    *out_eax = eax;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t7 = (menu_chswin_OnKeyDown_inner_step_a(t6), 0u);
    t8 = machine_edx;
    eax = t7;
    edx = t8;
L_10245045: ;
    *out_edx = edx;
    return;
}
