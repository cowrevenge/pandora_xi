/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102323d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_102323d0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "MenuPanelsSubC_do_GetTableEntry_10233190.h"
#include "MenuPanelsSubC_do_ctor_10233130.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step_102308e0.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_10232090.h"
#include "MenuPanelsSubD_do_GetItemDataMenber_10230930.h"
#include "forward_to_XiString_dtor_stub_10233120.h"

void MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[800];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 760;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_2b0;
    uint32_t loc_2c0;
    uint32_t loc_2c4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-692), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-696), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-700), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-639));
    eax = 0u;
    ecx = 0x9fu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    t1 = (edi & 0xffff0000u) | xi_ld16(self + (140));
    xi_st32(pnx_sp0 + (-704), (uint32_t)((uint16_t)t1));
    xi_st32(pnx_sp0 + (-732), xi_ld32(pnx_sp0 + (-700)));
    t2 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), (uint16_t)t1, eax, in_ebp, in_ebx, edi, edx, esi, in_ebp, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (t2 != 0u)
    {
        esi = t2;
        edi = t1;
        xi_st32(pnx_sp0 + (-704), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-708), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-712), (uint32_t)(0x32u));
        xi_st32(pnx_sp0 + (-716), (uint32_t)(0x28u));
        xi_st32(pnx_sp0 + (-720), (uint32_t)(0x14u));
        xi_st32(pnx_sp0 + (-724), (uint32_t)(0x20u));
        t3 = xi_ld32(self + (8)) + 0xc4u;
        xi_st32(pnx_sp0 + (-728), (uint32_t)(t3));
        *out_edx = t3;
        xi_st32(pnx_sp0 + (700), xi_ld32(pnx_sp0 + (-700)));
        (MenuPanelsSubC_do_ctor((uint32_t)(uintptr_t)(pnx_sp0 + (-680)), t3, 0x20u, 0x14u, 0x28u, 0x32u, 0x10u, 0u, edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_edx);
        t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (5320));
        xi_st32(pnx_sp0 + (-688), (uint32_t)(t5));
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            loc_2b0 = t5;
            goto L_1023246a;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        edx = t4;
        loc_2b0 = t5;
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1023246a;
        if (xi_ld8(self + (144)) == 0u)
        {
            edx = (edx & 0xffffff00u) | xi_ld8(self + (144));
        }
        else
        {
            edx = (edx & 0xffffff00u) | xi_ld8(self + (144));
            ecx = eax;
        }
        xi_st32(pnx_sp0 + (-704), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-708), (uint32_t)(0x10386a1cu));
        xi_st32(pnx_sp0 + (-712), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-640))));
        loc_2c0 = ecx;
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-640));
        loc_2c4 = 0x10386a1cu;
L_10232475: ;
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (700), xi_ld32(pnx_sp0 + (-692)));
        pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-640))), (uint32_t)(uintptr_t)(loc_2c4), (uint32_t)(uintptr_t)(loc_2c0), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-700))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-696))));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-704), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-708), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-712), (uint32_t)(edi));
        *out_ecx = t6;
        *out_edx = t7;
        xi_st32(pnx_sp0 + (692), xi_ld32(pnx_sp0 + (-676)));
        t8 = pnx_gcall(0x10231140u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(esi), 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-700))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-696))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-692))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-688))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-684))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-680))));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        xi_st32(pnx_sp0 + (-716), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-660), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-684), (uint32_t)(1u));
        *out_ecx = t9;
        xi_st32(pnx_sp0 + (676), xi_ld32(pnx_sp0 + (-712)));
        t11 = MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step(0u, edi, (*out_eax), (*out_ecx), in_of, in_pf, in_sf, in_zf, (*out_eax));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        if ((uint8_t)t11 != 0u)
        {
            edx = t13;
            goto L_102324ac;
        }
        eax = t11;
        ecx = t12;
        edx = t13;
        xi_st32(pnx_sp0 + (-704), (uint32_t)(edi));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (712), xi_ld32(pnx_sp0 + (-700)));
        t14 = MenuPanelsSubD_do_GetItemDataMenber(0u, edi, eax, in_ebp, in_ebx, edi, (*out_edx), esi, edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi);
        t15 = (*out_edx);
        if ((uint8_t)t14 == 0u)
        {
            edx = t15;
            goto L_102324b0;
        }
        edx = t15;
L_102324ac: ;
        eax = 0u;
L_102324b4: ;
        xi_st32(pnx_sp0 + (-704), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-708), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-640))));
        t16 = xi_ld32(pnx_sp0 + (-688));
        xi_st32(pnx_sp0 + (-712), (uint32_t)(t16));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-640));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (700), xi_ld32(pnx_sp0 + (-700)));
        t17 = (MenuPanelsSubC_do_GetTableEntry(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-680))), t16, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-640)), eax, in_ebp, in_ebx, edi, edx, esi, in_ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t18 = (*out_edx);
        xi_st32(pnx_sp0 + (-704), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-708), (uint32_t)(edi));
    t19 = (uint32_t)(uintptr_t)((MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, esi, in_df, in_ebp, in_ebx, edi, t18, esi, in_ebp, in_ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
        t20 = (*out_edx);
        (forward_to_XiString_dtor_stub(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-680))), eax, t20), 0u);
    }
    *out_ebx = in_ebx;
    return;
L_1023246a: ;
    xi_st32(pnx_sp0 + (-704), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-708), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-712), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-640))));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-640));
    loc_2c0 = ecx;
    loc_2c4 = 0x1034f7e0u;
    goto L_10232475;
L_102324b0: ;
    eax = xi_ld32(pnx_sp0 + (-684));
    goto L_102324b4;
}
