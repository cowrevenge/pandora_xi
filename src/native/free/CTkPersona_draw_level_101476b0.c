/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101476b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersona_draw_level_101476b0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkPersonaBattle_wraps_player_can_use_item_gate_10146310.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a_100991d0.h"
#include "YkCommon_DrawFractionItem1A_101cb040.h"
#include "draw_string_101c9780.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"
#include "format_number_with_separators_101c9440.h"
#include "player_get_main_job_level_101cc610.h"
#include "player_get_sub_job_level_101cc5d0.h"

uint32_t CTkPersona_draw_level(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    double d92;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    double x0;
    double x1;

    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = CTkPersonaBattle_wraps_player_can_use_item_gate();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t3;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a();
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 == 0u)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            goto L_101476e0;
        }
        eax = t4;
        ecx = t5;
        edx = t6;
        if ((xi_ld8(XI_PTR(unsigned char *, eax + 3u)) & 0x40u) == 0u) goto L_101476e0;
        ebp = 0x802060a0u;
        edi = 0x80404040u;
L_101476e7: ;
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
            goto L_10147863;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        if (!((XI_GLOBAL(uint8_t, 0x1048569au)) & 1u))
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1048569au));
            goto L_10147863;
        }
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1048569au));
        if ((eax & 2u) == 0u) goto L_1014771f;
        if ((XI_GLOBAL(uint32_t, 0x1048569cu)) < (XI_GLOBAL(uint32_t, 0x104856a0u)) - 1u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x104856a0u)) - 1u;
            ecx = (XI_GLOBAL(uint32_t, 0x1048569cu));
            goto L_1014771f;
        }
        eax = (XI_GLOBAL(uint32_t, 0x104856a0u)) - 1u;
        ecx = (XI_GLOBAL(uint32_t, 0x1048569cu));
        ebp = 0x802060a0u;
        edi = 0x80404040u;
L_10147726: ;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t7 = player_get_main_job_level();
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x203u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0xcu));
        *out_edx = t9;
        t10 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x203u, (*out_edx), (pnx_sp0_src - 0x44u), 0xcu, 0x203u, &pnx_callee_eax, out_ecx, out_edx);
        t11 = (*out_edx);
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x1036ff70u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
        { xi_st32(pnx_sp0 + (-60), (uint32_t)(t10)); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); pnx_callee_eax = (*out_eax); t12 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1036ff70u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t13 = (*out_ecx);
        xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        t14 = (t12 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0xau);
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t14));
        t15 = (t13 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 8u);
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t15));
        *out_eax = t14;
        *out_ecx = t15;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
        { xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-64), (uint32_t)(0x1036ff70u)); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); pnx_callee_eax = (*out_eax); t16 = (draw_string(t15, t14, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), ebp, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x58u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t17 = (*out_ecx);
        t18 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x204u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0xcu));
        *out_ecx = t17;
        *out_edx = t18;
        t19 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x204u, (*out_edx), (pnx_sp0_src - 0x44u), 0xcu, 0x204u, &pnx_callee_eax, out_ecx, out_edx);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t19));
        t22 = (t21 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x16u);
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t22));
        t23 = (t19 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 7u);
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t23));
        *out_eax = t23;
        *out_edx = t22;
        { xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); pnx_callee_eax = (*out_eax); t24 = (draw_string(t23, t22, t19, xi_ld32(pnx_sp0 + (-56)), (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t25 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-80), (uint32_t)((XI_GLOBAL(uint32_t, 0x1048569cu))));
        *out_ecx = (XI_GLOBAL(uint32_t, 0x1048569cu));
        *out_edx = t25;
        t26 = (XI_GLOBAL(uint32_t, 0x1048569cu));
        { xi_st32(pnx_sp0 + (-68), (uint32_t)(edi)); xi_st32(pnx_sp0 + (-64), (uint32_t)(1u)); t27 = format_number_with_separators(t26, 0u, 1u, 0u, (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), out_ecx); }
        t28 = (*out_ecx);
        t29 = (*out_edx);
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t27));
        t30 = (t29 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x22u);
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t30));
        t31 = (t27 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x5au);
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t31));
        *out_eax = t31;
        *out_edx = t30;
        { xi_st32(pnx_sp0 + (-64), (uint32_t)(1u)); t32 = draw_string_right(0u, XI_CAST(unsigned char *, t28), 0x3f800000u, t27, 0u, 0u, 0u, (*out_eax), (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), t31, t30, xi_ld32(pnx_sp0 + (-68)), xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t33 = (*out_ecx);
        t34 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x205u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0xcu));
        *out_ecx = t33;
        *out_edx = t34;
        t35 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x205u, (*out_edx), (pnx_sp0_src - 0x44u), 0xcu, 0x205u, &pnx_callee_eax, out_ecx, out_edx);
        t36 = (*out_ecx);
        t37 = (*out_edx);
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t35));
        t38 = (t36 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x2eu);
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t38));
        t39 = (t37 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0xfu);
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t39));
        *out_ecx = t38;
        *out_edx = t39;
        { xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); pnx_callee_eax = (*out_eax); (draw_string(t39, t38, t35, xi_ld32(pnx_sp0 + (-56)), (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t40 = (*out_ecx);
        t41 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-80), (uint32_t)((XI_GLOBAL(uint32_t, 0x104856a0u))));
        *out_ecx = t40;
        *out_edx = t41;
        t42 = (XI_GLOBAL(uint32_t, 0x104856a0u));
        { xi_st32(pnx_sp0 + (-68), (uint32_t)(edi)); xi_st32(pnx_sp0 + (-64), (uint32_t)(1u)); t43 = format_number_with_separators(t42, 0u, 1u, 0u, (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), out_ecx); }
        t44 = (*out_ecx);
        t45 = (*out_edx);
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t43));
        t46 = (t44 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x3au);
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t46));
        t47 = (t45 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x5au);
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t47));
        *out_edx = t47;
        { xi_st32(pnx_sp0 + (-64), (uint32_t)(1u)); draw_string_right(0u, XI_CAST(unsigned char *, t46), 0x3f800000u, t43, 0u, 0u, 0u, (*out_eax), (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), t47, t46, xi_ld32(pnx_sp0 + (-68)), xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t48 = (*out_edx);
        xi_st32(pnx_sp0 + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x1048569cu))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x104856a0u))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        eax = (XI_GLOBAL(uint32_t, 0x1048569cu));
        ecx = (XI_GLOBAL(uint32_t, 0x104856a0u));
        edx = t48;
        x1 = (double)(int64_t)cow_i64((XI_GLOBAL(uint32_t, 0x104856a0u)), 0u);
        x0 = (double)(int64_t)cow_i64((XI_GLOBAL(uint32_t, 0x1048569cu)), 0u);
L_10147993: ;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(ecx));
        d92 = (double)(float)xi_fr(pnx_fcw, x0 / x1);
        xi_stf32(pnx_sp0 + (-60), (float)((float)d92));
        t93 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x48u);
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t93));
        t94 = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x16u);
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t94));
        *out_edi = edi;
        *out_eax = t94;
        *out_edx = t93;
        { xi_st32(pnx_sp0 + (-60), (uint32_t)(cow_f2bits(d92))); YkCommon_DrawFractionItem1A(XI_CAST(unsigned char *, (*out_ecx)), 0u, t94, t93, (pnx_sp0_src - 0x48u), out_ecx); t95 = 0u; }
        t96 = (*out_edx);
        eax = t95;
        edx = t96;
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
    }
    *out_esi = loc_30;
    *out_edi = loc_34;
    *out_ebp = loc_2c;
    *out_edx = edx;
    return eax;
L_101476e0: ;
    ebp = 0x80808080u;
    edi = 0x80808080u;
    goto L_101476e7;
L_1014771f: ;
    ebp = 0x80808080u;
    edi = 0x80808080u;
    goto L_10147726;
L_10147863: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t49 = player_get_sub_job_level((pnx_sp0_src - 0x38u), &pnx_callee_eax);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t49));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x56u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0xcu));
    *out_edx = t51;
    t52 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x56u, (*out_edx), (pnx_sp0_src - 0x44u), 0xcu, 0x56u, &pnx_callee_eax, out_ecx, out_edx);
    t53 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t52));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x1036ff70u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    { xi_st32(pnx_sp0 + (-60), (uint32_t)(t52)); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); pnx_callee_eax = (*out_eax); t54 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1036ff70u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t55 = (*out_ecx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    t56 = (t54 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0xau);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t56));
    t57 = (t55 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 8u);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t57));
    *out_eax = t56;
    *out_ecx = t57;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    { xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-64), (uint32_t)(0x1036ff70u)); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); pnx_callee_eax = (*out_eax); t58 = (draw_string(t57, t56, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), ebp, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x58u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t59 = (*out_ecx);
    t60 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x57u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0xcu));
    *out_ecx = t59;
    *out_edx = t60;
    t61 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x57u, (*out_edx), (pnx_sp0_src - 0x44u), 0xcu, 0x57u, &pnx_callee_eax, out_ecx, out_edx);
    t62 = (*out_ecx);
    t63 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t61));
    t64 = (t63 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x16u);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t64));
    t65 = (t61 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0xfu);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t65));
    *out_eax = t65;
    *out_edx = t64;
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); pnx_callee_eax = (*out_eax); t66 = (draw_string(t65, t64, t61, xi_ld32(pnx_sp0 + (-56)), (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t67 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    t68 = (uint16_t)(XI_GLOBAL(uint32_t, 0x10485644u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t68));
    *out_ecx = t68;
    *out_edx = t67;
    { xi_st32(pnx_sp0 + (-68), (uint32_t)(edi)); xi_st32(pnx_sp0 + (-64), (uint32_t)(1u)); t69 = format_number_with_separators(t68, 0u, 1u, 0u, (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), out_ecx); }
    t70 = (*out_ecx);
    t71 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t69));
    t72 = (t71 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x22u);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t72));
    t73 = (t69 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x5au);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t73));
    *out_eax = t73;
    *out_edx = t72;
    { xi_st32(pnx_sp0 + (-64), (uint32_t)(1u)); t74 = draw_string_right(0u, XI_CAST(unsigned char *, t70), 0x3f800000u, t69, 0u, 0u, 0u, (*out_eax), (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), t73, t72, xi_ld32(pnx_sp0 + (-68)), xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t75 = (*out_ecx);
    t76 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x58u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0xcu));
    *out_ecx = t75;
    *out_edx = t76;
    t77 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x58u, (*out_edx), (pnx_sp0_src - 0x44u), 0xcu, 0x58u, &pnx_callee_eax, out_ecx, out_edx);
    t78 = (*out_ecx);
    t79 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t77));
    t80 = (t78 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x2eu);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t80));
    t81 = (t79 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0xfu);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t81));
    *out_ecx = t80;
    *out_edx = t81;
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); pnx_callee_eax = (*out_eax); (draw_string(t81, t80, t77, xi_ld32(pnx_sp0 + (-56)), (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t82 = (*out_ecx);
    t83 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((XI_GLOBAL(uint16_t, 0x10485646u))));
    *out_ecx = t82;
    *out_edx = t83;
    t84 = (XI_GLOBAL(uint16_t, 0x10485646u));
    { xi_st32(pnx_sp0 + (-68), (uint32_t)(edi)); xi_st32(pnx_sp0 + (-64), (uint32_t)(1u)); t85 = format_number_with_separators(t84, 0u, 1u, 0u, (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), out_ecx); }
    t86 = (*out_ecx);
    t87 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t85));
    t88 = (t86 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x3au);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t88));
    t89 = (t87 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x5au);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t89));
    *out_edx = t89;
    { xi_st32(pnx_sp0 + (-64), (uint32_t)(1u)); draw_string_right(0u, XI_CAST(unsigned char *, t88), 0x3f800000u, t85, 0u, 0u, 0u, (*out_eax), (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), t89, t88, xi_ld32(pnx_sp0 + (-68)), xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t90 = (*out_edx);
    t91 = (uint16_t)(XI_GLOBAL(uint32_t, 0x10485644u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t91));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((XI_GLOBAL(uint16_t, 0x10485646u))));
    eax = t91;
    ecx = (XI_GLOBAL(uint16_t, 0x10485646u));
    edx = t90;
    x1 = (double)(int32_t)(XI_GLOBAL(uint16_t, 0x10485646u));
    x0 = (double)(int32_t)t91;
    goto L_10147993;
    return 0u;
}
