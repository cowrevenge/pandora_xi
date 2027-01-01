/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014e220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_query_fn_1014e220_1014e220.h"
#include "CTkDrawMessageWindow_draw_line_text_10162140.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkObList_GetNext_10126520.h"
#include "menu_choice_list_get_entry_10126670.h"
#include "menu_query_fn_101620d0_101620d0.h"

uint32_t menu_query_fn_1014e220(uint32_t pnx_entry, struct menu_query *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1014e290u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_query *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1014e290;
    case 0x1014e295u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_query *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1014e295;
    case 0x1014e2f7u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1014e2f7;
    default: break;
    }

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    { pnx_callee_eax = (*out_eax); *out_edx = in_edx; t1 = (menu_query_fn_101620d0((pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_ecx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x7fu));
    t3 = (t1 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x542u)) + 7u);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t3));
    t4 = (t2 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x540u)) + 4u);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t5));
    t6 = (t3 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x38u));
    *out_eax = t6;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(0u)); xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t7 = CTkDrawMessageWindow_draw_line_text(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x44u), (uint32_t)(uintptr_t)(self) + 0x38u, t6, t5, t4, t3, 0x7fu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t8 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(int16_t)t8));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_edx = (uint32_t)(int16_t)t8;
    t9 = menu_choice_list_get_entry(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (*out_eax), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), (uint32_t)(int16_t)t8, out_ecx, &pnx_callee_edi);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t9));
    if (t9 == 0u)
    {
        eax = t9;
        edx = t10;
        goto L_1014e2f7;
    }
    eax = t9;
    edx = t10;
    ebx = 0u;
    loc_c = t9;
L_1014e290: ;
    E_1014e290: ;
    if ((int32_t)ebx >= 3) goto L_1014e2f7;
    E_1014e295: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    t11 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), edx, out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx + 1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ebx = ebx;
    *out_edi = t11;
    CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), ebx + 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x30u), out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x7fu));
    t12 = xi_ld32(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t12));
    t13 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t14));
    t15 = (t12 & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, t11 + 0x106u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t11 + 4u));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(0u)); xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); CTkDrawMessageWindow_draw_line_text(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x44u), t11 + 4u, t15, t14, t13, t12, 0x7fu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    if (xi_ld32(pnx_sp0 + (-12)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-12));
        edx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, t11 + 0x107u));
        ebx = ebx + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, t11 + 0x107u));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_1014e290;
    }
    eax = xi_ld32(pnx_sp0 + (-12));
    edx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, t11 + 0x107u));
L_1014e2f7: ;
    E_1014e2f7: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}
