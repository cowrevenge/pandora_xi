/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBoxSubA_do_GetTableEntry_10233dc0.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "menu_button_draw_shape_101170f0.h"
#include "menu_button_draw_text_shadow_101171b0.h"

void KaListBoxSubA_do_GetTableEntry(uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = Menu_GetTableEntry(0u, 0x23u);
    t2 = machine_edx;
    *out_edx = t2;
    menu_button_draw_shape(XI_CAST(unsigned char *, arg2), 4u, 5u, t1, 0u, &pnx_callee_eax);
    t3 = machine_edx;
    *out_eax = arg3 + 0xf620u;
    *out_edx = t3;
    t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1015b9e0u)(arg3 + 0xf620u);
    t5 = machine_edx;
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        eax = t4;
        edx = t5;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (5320)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5320));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5320));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t6 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, arg2), 0x10u, 0u, eax, arg4, 0u);
            t7 = machine_edx;
            eax = t6;
            edx = t7;
        }
    }
    *out_edx = edx;
    return;
}
