/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014abd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeritConfirmMenuSubA_OnDrawPrimitive_1014abd0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_100991f0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"
#include "fn_10312031_10312031.h"
#include "get_font_by_index_101c8c30.h"
#include "menu_roomlist_fn_101f6a60_101f6a60.h"

uint32_t MeritConfirmMenuSubA_OnDrawPrimitive(unsigned char *self, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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

    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
    t1 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) != 0u)
    {
        eax = t1;
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0xb4cu));
    }
    else
    {
        eax = t1;
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0xb48u));
        eax = xi_ld32(XI_PTR(unsigned char *, eax));
    }
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t3 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t2), (*out_edi), (*out_esi), (pnx_sp0_src - 0x2cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), &pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (edi == 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
    }
    else
    {
        edx = t5;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x80808080u));
        t6 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-22));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t6));
        t7 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-24));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t7));
        *out_eax = t6;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t8 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, edi), 0u, t7, t6, 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3cu), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    *out_edx = edx;
    t11 = CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step();
    t12 = (*out_edx);
    if (t11 == 0u)
    {
        eax = t11;
        edx = t12;
    }
    else
    {
        eax = t11;
        edx = t12;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) == 1u)
        {
            t13 = (XI_GLOBAL(uint8_t, 0x103d3c84u));
            xi_st32(pnx_sp0 + (-15), (uint32_t)(0u));
            xi_st8(pnx_sp0 + (-16), (uint8_t)((uint8_t)t13));
            xi_st32(pnx_sp0 + (-11), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-7), (uint32_t)(0u));
            xi_st16(pnx_sp0 + (-3), (uint16_t)(0u));
            xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
            t14 = xi_ld16(XI_PTR(unsigned char *, eax + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) * 6u + 8u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t14));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10352ff0u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
            *out_ebx = 0u;
            { xi_st32(pnx_sp0 + (-40), (uint32_t)(t14)); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x10352ff0u, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
            t15 = xi_ld32(pnx_sp0 + (-22)) + 4u;
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t15));
            t16 = xi_ld32(pnx_sp0 + (-24)) + 0x102u;
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t16));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
            *out_edx = t16;
            { xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10352ff0u)); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); pnx_callee_eax = (*out_eax); t17 = (draw_string(t16, t15, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t18 = (*out_edx);
            eax = t17;
            edx = t18;
        }
    }
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_edx = edx; t19 = (menu_roomlist_fn_101f6a60(0u, XI_CAST(struct menu_roomlist *, (uint32_t)(uintptr_t)(self)), in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t20 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_edx = t20;
    return t19;
}
