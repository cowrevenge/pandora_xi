/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10208120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_10208120.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_100fcf30.h"
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_a_100fcf00.h"
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_b_100fced0.h"
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_c_100fcea0.h"
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_d_100fce80.h"
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_e_100fce60.h"
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_f_100fce40.h"
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_g_100fce20.h"
#include "draw_string_101c9780.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"
#include "gcZoneDebugErrPrintFlgGet_100fcdc0.h"

uint32_t YkWndItemCtrlPlntSubB_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_24;
    uint32_t loc_38;
    uint32_t loc_40;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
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
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    switch (pnx_entry)
    {
    case 0x10208133u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10208133;
    case 0x10208141u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; sf = in_sf; goto E_10208141;
    case 0x10208422u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_10208422;
    case 0x10208466u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_10208466;
    case 0x10208480u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_10208480;
    case 0x10208482u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_10208482;
    case 0x1020849au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1020849a;
    case 0x102084a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_102084a9;
    case 0x102084b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_102084b6;
    case 0x102084b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102084b9;
    default: break;
    }

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); *out_edx = in_edx; t1 = (gcZoneDebugErrPrintFlgGet(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_24 = in_esi;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    E_10208133: ;
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); *out_ecx = ecx; *out_edx = edx; t4 = (gcZoneDebugErrPrintFlgGet(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (xi_ld8(XI_PTR(unsigned char *, t4)) == 0u)
        {
            eax = t4;
            edx = t6;
            ebx = in_ebx;
            ebp = in_ebp;
            edi = in_edi;
            loc_24 = in_esi;
        }
        else
        {
            eax = t4;
            ecx = t5;
            edx = t6;
    E_10208141: ;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x80808080u));
            *out_eax = eax;
            t7 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
            { pnx_callee_eax = (*out_eax); *out_ecx = ecx; *out_edx = edx; t8 = (gcZoneDebugErrPrintFlgGet(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t9 = (*out_edx);
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t8));
            t10 = (t8 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 7u);
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t10));
            t11 = ((in_edi & 0xffff0000u) | t7) + 4u;
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t11));
            t12 = ((t9 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) - (uint16_t)t7)) - 6u;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t12));
            *out_eax = t10;
            *out_ecx = t11;
            *out_edx = t12;
            t13 = YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)), t8, t11, 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_eax), (pnx_sp0_src - 0x48u), t12, t11, t10, t8, 0x80808080u, out_ecx, out_edx);
            t14 = (*out_ecx);
            t15 = (*out_edx);
            { pnx_callee_eax = (*out_eax); *out_ecx = t14; *out_edx = t15; t16 = (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_g(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t17 = (*out_ecx);
            t18 = (*out_edx);
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint16_t)t16));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0x10352ff0u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            *out_edx = t18;
            { xi_st32(pnx_sp0 + (-72), (uint32_t)((uint16_t)t16)); xi_st32(pnx_sp0 + (-68), (uint32_t)(xi_ld32(pnx_sp0 + (-68)))); xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); pnx_callee_eax = (*out_eax); t19 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x10352ff0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t20 = (*out_edx);
            xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            t21 = (t20 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x14u);
            xi_st32(pnx_sp0 + (-104), (uint32_t)(t21));
            t22 = (t19 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x45u);
            xi_st32(pnx_sp0 + (-108), (uint32_t)(t22));
            *out_eax = t22;
            *out_edx = t21;
            { xi_st32(pnx_sp0 + (-92), (uint32_t)(1u)); t23 = draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x70u), t22, t21, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t24 = (*out_ecx);
            t25 = (*out_edx);
            { pnx_callee_eax = (*out_eax); *out_ecx = t24; *out_edx = t25; t26 = (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_f(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t27 = (*out_edx);
            xi_st32(pnx_sp0 + (-112), (uint32_t)((uint16_t)t26));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0x103719d4u));
            xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_eax = (uint16_t)t26;
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            { xi_st32(pnx_sp0 + (-112), (uint32_t)((uint16_t)t26)); xi_st32(pnx_sp0 + (-108), (uint32_t)(xi_ld32(pnx_sp0 + (-108)))); xi_st32(pnx_sp0 + (-104), (uint32_t)(xi_ld32(pnx_sp0 + (-104)))); pnx_callee_eax = (*out_eax); t28 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x103719d4u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x7cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t29 = (*out_ecx);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            t30 = (t28 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x14u);
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t30));
            t31 = (t29 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x47u);
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t31));
            *out_eax = t30;
            *out_ecx = t31;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            { xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); pnx_callee_eax = (*out_eax); t32 = (draw_string(t31, t30, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t33 = (*out_ecx);
            t34 = (*out_edx);
            { pnx_callee_eax = (*out_eax); *out_ecx = t33; *out_edx = t34; t35 = (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_e(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t36 = (*out_ecx);
            xi_st32(pnx_sp0 + (-68), (uint32_t)((uint16_t)t35));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0x10352ff0u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_ecx = t36;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            { xi_st32(pnx_sp0 + (-68), (uint32_t)((uint16_t)t35)); xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x10352ff0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x50u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t37 = (*out_ecx);
            t38 = (*out_edx);
            xi_st32(pnx_sp0 + (-80), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            t39 = (t37 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x21u);
            xi_st32(pnx_sp0 + (-100), (uint32_t)(t39));
            t40 = (t38 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x45u);
            xi_st32(pnx_sp0 + (-104), (uint32_t)(t40));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            *out_edx = t40;
            { xi_st32(pnx_sp0 + (-88), (uint32_t)(1u)); t41 = draw_string_right(0u, XI_CAST(unsigned char *, t39), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x6cu), t40, t39, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t42 = (*out_ecx);
            t43 = (*out_edx);
            { pnx_callee_eax = (*out_eax); *out_ecx = t42; *out_edx = t43; t44 = (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_d(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t45 = (*out_ecx);
            t46 = (*out_edx);
            xi_st32(pnx_sp0 + (-108), (uint32_t)((uint16_t)t44));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0x103719d4u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            *out_edx = t46;
            { xi_st32(pnx_sp0 + (-108), (uint32_t)((uint16_t)t44)); xi_st32(pnx_sp0 + (-104), (uint32_t)(xi_ld32(pnx_sp0 + (-104)))); xi_st32(pnx_sp0 + (-100), (uint32_t)(xi_ld32(pnx_sp0 + (-100)))); pnx_callee_eax = (*out_eax); t47 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x103719d4u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x78u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t48 = (*out_edx);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            t49 = (t48 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x21u);
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t49));
            t50 = (t47 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x47u);
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t50));
            *out_eax = t50;
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            *out_edx = t49;
            { xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); pnx_callee_eax = (*out_eax); t51 = (draw_string(t50, t49, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t52 = (*out_ecx);
            t53 = (*out_edx);
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
            { xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); t54 = YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_c(XI_CAST(unsigned char *, t52), 0u, (*out_ebx), t53, (pnx_sp0_src - 0x48u), &pnx_callee_ebx); }
            t55 = (*out_edx);
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint16_t)t54));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0x10352ff0u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_eax = (uint16_t)t54;
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            { xi_st32(pnx_sp0 + (-72), (uint32_t)((uint16_t)t54)); xi_st32(pnx_sp0 + (-68), (uint32_t)(0u)); xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); pnx_callee_eax = (*out_eax); t56 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x10352ff0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t57 = (*out_ecx);
            xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            t58 = (t56 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x37u);
            xi_st32(pnx_sp0 + (-104), (uint32_t)(t58));
            t59 = (t57 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x4du);
            xi_st32(pnx_sp0 + (-108), (uint32_t)(t59));
            *out_eax = t58;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            { xi_st32(pnx_sp0 + (-92), (uint32_t)(1u)); t60 = draw_string_right(0u, XI_CAST(unsigned char *, t59), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x70u), t59, t58, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t61 = (*out_ecx);
            t62 = (*out_edx);
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
            { xi_st32(pnx_sp0 + (-108), (uint32_t)(xi_ld32(pnx_sp0 + (-108)))); xi_st32(pnx_sp0 + (-104), (uint32_t)(xi_ld32(pnx_sp0 + (-104)))); t63 = YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_b(XI_CAST(unsigned char *, t61), 0u, (*out_eax), (*out_ebx), t62, (pnx_sp0_src - 0x74u), &pnx_callee_eax, &pnx_callee_ebx); }
            t64 = (*out_ecx);
            xi_st32(pnx_sp0 + (-52), (uint32_t)((uint16_t)t63));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103719d4u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_ecx = t64;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            { xi_st32(pnx_sp0 + (-52), (uint32_t)((uint16_t)t63)); xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x103719d4u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x40u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t65 = (*out_ecx);
            t66 = (*out_edx);
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            t67 = (t65 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x37u);
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t67));
            t68 = (t66 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x4fu);
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t68));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            *out_ecx = t67;
            *out_edx = t68;
            { xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103719d4u)); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t69 = (draw_string(t68, t67, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t70 = (*out_ecx);
            t71 = (*out_edx);
            xi_st32(pnx_sp0 + (-80), (uint32_t)(1u));
            { xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld32(pnx_sp0 + (-72)))); t72 = YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_c(XI_CAST(unsigned char *, t70), 1u, (*out_ebx), t71, (pnx_sp0_src - 0x54u), &pnx_callee_ebx); }
            t73 = (*out_ecx);
            t74 = (*out_edx);
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint16_t)t72));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(0x10352ff0u));
            xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            *out_edx = t74;
            { xi_st32(pnx_sp0 + (-84), (uint32_t)((uint16_t)t72)); xi_st32(pnx_sp0 + (-80), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); pnx_callee_eax = (*out_eax); t75 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x10352ff0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x60u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t76 = (*out_edx);
            xi_st32(pnx_sp0 + (-96), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            t77 = (t76 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x44u);
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t77));
            t78 = (t75 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x4du);
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t78));
            *out_eax = t78;
            *out_edx = t77;
            { xi_st32(pnx_sp0 + (-104), (uint32_t)(1u)); t79 = draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x7cu), t78, t77, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t80 = (*out_ecx);
            t81 = (*out_edx);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
            { xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp)); t82 = YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_b(XI_CAST(unsigned char *, t80), 1u, (*out_eax), (*out_ebx), t81, (pnx_sp0_src - 0x38u), &pnx_callee_eax, &pnx_callee_ebx); }
            t83 = (*out_edx);
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint16_t)t82));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103719d4u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_eax = (uint16_t)t82;
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            { xi_st32(pnx_sp0 + (-56), (uint32_t)((uint16_t)t82)); xi_st32(pnx_sp0 + (-52), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t84 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x103719d4u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t85 = (*out_ecx);
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            t86 = (t84 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x44u);
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t86));
            t87 = (t85 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x4fu);
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t87));
            *out_eax = t86;
            *out_ecx = t87;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            { xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103719d4u)); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t88 = (draw_string(t87, t86, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t89 = (*out_ecx);
            t90 = (*out_edx);
            xi_st32(pnx_sp0 + (-84), (uint32_t)(2u));
            { xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); t91 = YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_c(XI_CAST(unsigned char *, t89), 2u, (*out_ebx), t90, (pnx_sp0_src - 0x58u), &pnx_callee_ebx); }
            t92 = (*out_ecx);
            xi_st32(pnx_sp0 + (-88), (uint32_t)((uint16_t)t91));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(0x10352ff0u));
            xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_ecx = t92;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            { xi_st32(pnx_sp0 + (-88), (uint32_t)((uint16_t)t91)); xi_st32(pnx_sp0 + (-84), (uint32_t)(2u)); xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x10352ff0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x64u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t93 = (*out_ecx);
            t94 = (*out_edx);
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            t95 = (t93 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x51u);
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t95));
            t96 = (t94 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x4du);
            xi_st32(pnx_sp0 + (-124), (uint32_t)(t96));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            *out_edx = t96;
            { xi_st32(pnx_sp0 + (-108), (uint32_t)(1u)); t97 = draw_string_right(0u, XI_CAST(unsigned char *, t95), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x80u), t96, t95, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t98 = (*out_ecx);
            t99 = (*out_edx);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
            { xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp)); t100 = YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_b(XI_CAST(unsigned char *, t98), 2u, (*out_eax), (*out_ebx), t99, (pnx_sp0_src - 0x38u), &pnx_callee_eax, &pnx_callee_ebx); }
            t101 = (*out_ecx);
            t102 = (*out_edx);
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint16_t)t100));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103719d4u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            *out_edx = t102;
            { xi_st32(pnx_sp0 + (-56), (uint32_t)((uint16_t)t100)); xi_st32(pnx_sp0 + (-52), (uint32_t)(2u)); xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t103 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x103719d4u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t104 = (*out_edx);
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            t105 = (t104 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x51u);
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t105));
            t106 = (t103 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x4fu);
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t106));
            *out_eax = t106;
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            *out_edx = t105;
            { xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103719d4u)); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(2u)); xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t107 = (draw_string(t106, t105, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t108 = (*out_ecx);
            t109 = (*out_edx);
            eax = t107;
            ecx = t108;
            edx = t109;
            ebx = in_ebx;
            ebp = 0u;
            edi = ((in_edi | t7) & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x60u);
L_10208422: ;
    E_10208422: ;
            xi_st32(pnx_sp0 + (-52), (uint32_t)(ebp));
            *out_eax = eax;
            t110 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
            { xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); t111 = YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_a(0u, XI_CAST(unsigned char *, ecx), ebp, (*out_eax), (*out_ebx), edx, (pnx_sp0_src - 0x38u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx); }
            t112 = (*out_edx);
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint16_t)t111));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1036f9d0u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_ebx = (ebx & 0xffff0000u) | (uint16_t)(t110 + 0x32u);
            *out_eax = (uint16_t)t111;
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            { xi_st32(pnx_sp0 + (-56), (uint32_t)((uint16_t)t111)); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); t113 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1036f9d0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t114 = (*out_ecx);
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(edi));
            t115 = (ebx & 0xffff0000u) | (uint16_t)(t110 + 0x32u);
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t115));
            *out_ecx = t114;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            { xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1036f9d0u)); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); t116 = (draw_string(t115, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t117 = (*out_ecx);
            t118 = (*out_edx);
            xi_st32(pnx_sp0 + (-84), (uint32_t)(ebp));
            { xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); t119 = YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step(0u, XI_CAST(unsigned char *, t117), ebp, (*out_eax), (*out_ebx), t118, (pnx_sp0_src - 0x58u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx); }
            t120 = (*out_ecx);
            t121 = (*out_edx);
            if ((int16_t)t119 <= 0)
            {
                eax = t119;
                ecx = t120;
                edx = t121;
                ebx = t116;
                sf = (int16_t)t119 < 0;
                goto L_10208480;
            }
            eax = t119;
            edx = t121;
            ebx = t116;
    E_10208466: ;
            xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(int16_t)eax));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103715c0u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_ebx = ebx;
            *out_eax = (uint32_t)(int16_t)eax;
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            { xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(int16_t)eax)); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); pnx_callee_eax = (*out_eax); t122 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x103715c0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x40u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t123 = (*out_ecx);
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0x80408040u));
            eax = t122;
            ecx = t123;
            loc_40 = 0x80408040u;
            loc_38 = 0x103715c0u;
L_1020849a: ;
    E_1020849a: ;
            xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(ebx));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            { xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(loc_38)); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); pnx_callee_eax = (*out_eax); t126 = (draw_string(ebx, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), loc_40, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t127 = (*out_ecx);
            t128 = (*out_edx);
            eax = t126;
            ecx = t127;
            edx = t128;
L_102084a9: ;
    E_102084a9: ;
            if ((int32_t)(ebp + 1u) < 7)
            {
                ebp = ebp + 1u;
                edi = edi + 0xdu;
                goto L_10208422;
            }
    E_102084b6: ;
            ebx = xi_ld32(pnx_sp0 + (-40));
            ebp = xi_ld32(pnx_sp0 + (-44));
            edi = xi_ld32(pnx_sp0 + (-48));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
        }
    }
    E_102084b9: ;
    *out_ebx = ebx;
    *out_esi = loc_24;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_10208480: ;
    E_10208480: ;
    if (!sf) goto L_102084a9;
    E_10208482: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(int16_t)eax));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1036c00cu));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(int16_t)eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    { xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(int16_t)eax)); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); pnx_callee_eax = (*out_eax); t124 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1036c00cu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x40u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t125 = (*out_ecx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x80804040u));
    eax = t124;
    ecx = t125;
    loc_40 = 0x80804040u;
    loc_38 = 0x1036c00cu;
    goto L_1020849a;
    return 0u;
}
