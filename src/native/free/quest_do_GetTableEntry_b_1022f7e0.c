/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022f7e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "quest_do_GetTableEntry_b_1022f7e0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "menu_button_draw_shape_101170f0.h"
#include "menu_button_draw_text_shadow_101171b0.h"

void quest_do_GetTableEntry_b(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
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
    case 0x1022f7efu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022f7ef;
    case 0x1022f805u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022f805;
    case 0x1022f816u: eax = (*out_eax); edx = (*out_edx); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022f816;
    default: break;
    }
E_1022f7e0:
    if (arg2 == xi_ld8(self + (110)))
    {
        eax = xi_ld8(self + (110));
E_1022f805:
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t3 = Menu_GetTableEntry(0u, 0x23u);
        t4 = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t1 = Menu_GetTableEntry(4u, 0xaau);
        t2 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = menu_button_draw_shape(XI_CAST(unsigned char *, arg1), loc_14, loc_10, loc_c, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax));
    t6 = (*out_edx);
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), arg2 + 0x1b8u, 0u, pnx_esp, 0xcu, arg2 + 0x1b8u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t8 = (*out_edx);
    *out_edi = arg2 + 0x1b8u;
    pnx_esp = pnx_sp0_src - 0x8u;
    menu_button_draw_text_shadow(XI_CAST(unsigned char *, arg1), arg3, 0x18u, 0u, t7, 0u, (pnx_esp - 0x14u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
