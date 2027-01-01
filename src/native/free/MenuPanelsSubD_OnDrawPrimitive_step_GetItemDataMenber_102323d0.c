/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102323d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_102323d0.h"
#include "MenuPanelsSubD_do_roe_get_timed_record_id_10231140.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "MenuPanelsSubC_do_GetTableEntry_10233190.h"
#include "MenuPanelsSubC_do_ctor_10233130.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step_102308e0.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_10232090.h"
#include "MenuPanelsSubD_do_GetItemDataMenber_10230930.h"
#include "fn_10312031_10312031.h"
#include "forward_to_XiString_dtor_stub_10233120.h"

void MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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

    xi_st32(pnx_sp0 + (-692), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-696), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-700), (uint32_t)(in_edi));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-639));
    eax = 0u;
    ecx = 0x9fu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi), (uint16_t)((uint16_t)(uint16_t)eax));
    xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)((uint8_t)(uint8_t)eax));
    t1 = (edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu));
    xi_st32(pnx_sp0 + (-704), (uint32_t)((uint16_t)t1));
    t2 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), (uint16_t)t1, (*out_eax), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x2c4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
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
        t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0xc4u;
        xi_st32(pnx_sp0 + (-728), (uint32_t)(t3));
        *out_edx = t3;
        { pnx_callee_eax = (*out_eax); (MenuPanelsSubC_do_ctor((uint32_t)(pnx_sp0_src + (uint32_t)(-680)), t3, 0x20u, 0x14u, 0x28u, 0x32u, 0x10u, 0u, reg_edi, reg_esi, (pnx_sp0_src - 0x2dcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t4 = (*out_edx);
        t5 = xi_ld32(XI_PTR(unsigned char *, esi + 0x14c8u));
        xi_st32(pnx_sp0 + (-688), (uint32_t)(t5));
        if (xi_ld32(XI_PTR(unsigned char *, esi + 0xcu)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
            loc_2b0 = t5;
            goto L_1023246a;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0xcu));
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
        edx = t4;
        loc_2b0 = t5;
        if (xi_ld8(XI_PTR(unsigned char *, eax)) == 0u) goto L_1023246a;
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u)) == 0u)
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u));
        }
        else
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u));
            ecx = eax;
        }
        xi_st32(pnx_sp0 + (-704), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-708), (uint32_t)(0x10386a1cu));
        xi_st32(pnx_sp0 + (-712), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-640))));
        loc_2c0 = ecx;
        ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-640));
        loc_2c4 = 0x10386a1cu;
L_10232475: ;
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-704), (uint32_t)(loc_2c0)); xi_st32(pnx_sp0 + (-700), (uint32_t)(xi_ld32(pnx_sp0 + (-700)))); xi_st32(pnx_sp0 + (-696), (uint32_t)(xi_ld32(pnx_sp0 + (-696)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-640)), loc_2c4, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x2ccu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t6 = (*out_ecx);
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-704), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-708), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-712), (uint32_t)(edi));
        *out_ecx = t6;
        *out_edx = t7;
        { xi_st32(pnx_sp0 + (-700), (uint32_t)(xi_ld32(pnx_sp0 + (-700)))); xi_st32(pnx_sp0 + (-696), (uint32_t)(xi_ld32(pnx_sp0 + (-696)))); xi_st32(pnx_sp0 + (-692), (uint32_t)(xi_ld32(pnx_sp0 + (-692)))); xi_st32(pnx_sp0 + (-688), (uint32_t)(xi_ld32(pnx_sp0 + (-688)))); xi_st32(pnx_sp0 + (-684), (uint32_t)(xi_ld32(pnx_sp0 + (-684)))); xi_st32(pnx_sp0 + (-680), (uint32_t)(xi_ld32(pnx_sp0 + (-680)))); pnx_callee_eax = (*out_eax); t8 = (MenuPanelsSubD_do_roe_get_timed_record_id(edi, esi, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x2ccu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx), pnx_callee_eax); }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        xi_st32(pnx_sp0 + (-716), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-660), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-684), (uint32_t)(1u));
        *out_ecx = t9;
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
        t14 = MenuPanelsSubD_do_GetItemDataMenber(0u, edi, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_edi, (pnx_sp0_src - 0x2c4u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, &pnx_callee_esi);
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
        xi_st32(pnx_sp0 + (-708), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-640))));
        t16 = xi_ld32(pnx_sp0 + (-688));
        xi_st32(pnx_sp0 + (-712), (uint32_t)(t16));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-640));
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t17 = (MenuPanelsSubC_do_GetTableEntry(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-680))), t16, (uint32_t)(pnx_sp0_src + (uint32_t)(-640)), eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x2ccu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t18 = (*out_edx);
        xi_st32(pnx_sp0 + (-704), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-708), (uint32_t)(edi));
        { pnx_callee_eax = (*out_eax); t19 = (MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edi, esi, in_df, reg_ebp, (*out_ebx), reg_edi, t18, reg_esi, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x2c8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t20 = (*out_edx);
        forward_to_XiString_dtor_stub(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-680))), (*out_eax), t20, (pnx_sp0_src - 0x2c0u));
    }
    *out_ebx = in_ebx;
    return;
L_1023246a: ;
    xi_st32(pnx_sp0 + (-704), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-708), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-712), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-640))));
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-640));
    loc_2c0 = ecx;
    loc_2c4 = 0x1034f7e0u;
    goto L_10232475;
L_102324b0: ;
    eax = xi_ld32(pnx_sp0 + (-684));
    goto L_102324b4;
    return;
}
