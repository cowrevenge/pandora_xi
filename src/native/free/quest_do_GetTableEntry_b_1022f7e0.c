/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022f7e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "quest_do_GetTableEntry_b_1022f7e0.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "menu_button_draw_shape_101170f0.h"
#include "menu_button_draw_text_shadow_101171b0.h"

void quest_do_GetTableEntry_b(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x1022f7efu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022f7ef;
    case 0x1022f805u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022f805;
    case 0x1022f816u: eax = in_eax; edx = machine_edx; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022f816;
    default: break;
    }
E_1022f7e0:
    if (arg2 == xi_ld8(self + (110)))
    {
        eax = xi_ld8(self + (110));
E_1022f805:
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t3 = Menu_GetTableEntry(0u, 0x23u);
        t4 = machine_edx;
        eax = t3;
        edx = t4;
        loc_c = t3;
        loc_10 = 5u;
        loc_14 = 4u;
    }
    else
    {
        eax = xi_ld8(self + (110));
E_1022f7ef:
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t1 = Menu_GetTableEntry(4u, 0xaau);
        t2 = machine_edx;
        eax = t1;
        edx = t2;
        loc_c = t1;
        loc_10 = 1u;
        loc_14 = 0u;
    }
E_1022f816:
    *out_edi = arg2;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = menu_button_draw_shape(XI_CAST(unsigned char *, arg1), loc_14, loc_10, loc_c, 0u, &pnx_callee_eax);
    t6 = machine_edx;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, arg2 + 0x1b8u);
    t8 = machine_edx;
    *out_edi = arg2 + 0x1b8u;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    menu_button_draw_text_shadow(XI_CAST(unsigned char *, arg1), 0x18u, 0u, t7, arg3, 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
