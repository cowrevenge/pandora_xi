/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101470d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersona_OnDrawPrimitive_101470d0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkEquip_CanEquipment_get_global_helper_101cc600.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a_100991d0.h"
#include "CTkPersona_CTkPersona_equip_slot_color_101470a0.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"
#include "get_font_by_index_101c8c30.h"
#include "player_get_master_level_display_101cc5f0.h"

uint32_t CTkPersona_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_3c;
    uint32_t loc_44;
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
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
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
    case 0x101470f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; sf = in_sf; loc_34 = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_101470f5;
    case 0x1014712fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; sf = in_sf; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1014712f;
    case 0x1014713du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-52)); goto E_1014713d;
    case 0x10147146u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_10147146;
    case 0x10147151u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_10147151;
    case 0x10147156u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_10147156;
    case 0x101471c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_101471c4;
    case 0x101471cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_101471cd;
    case 0x1014723fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1014723f;
    case 0x10147273u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_10147273;
    case 0x10147287u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_10147287;
    case 0x1014729fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1014729f;
    case 0x10147318u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_10147318;
    case 0x10147339u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_10147339;
    case 0x101473c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_101473c1;
    case 0x101473e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_101473e2;
    case 0x101474a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_101474a4;
    case 0x101474bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101474ba;
    case 0x101474d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101474d8;
    case 0x1014751du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1014751d;
    case 0x10147537u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_10147537;
    case 0x10147539u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_10147539;
    case 0x10147551u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_10147551;
    case 0x10147560u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_10147560;
    case 0x1014756du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1014756d;
    case 0x1014756eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1014756e;
    default: break;
    }

    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    *out_edx = t3;
    t4 = YkWndPartyLeader1_fn_100e8b80((pnx_sp0_src - 0x3cu), 0u, out_ecx, out_edx);
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
        edi = in_edi;
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
    }
    else
    {
        eax = t4;
        edx = t5;
        ebx = t4;
        ebp = t1;
    E_101470f5: ;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx + 2u));
        t6 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 7u);
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t6));
        t7 = ((eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u))) + 4u;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t7));
        t8 = ((t6 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) - xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)))) - 6u;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t8));
        *out_eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        *out_ecx = t7;
        *out_edx = t8;
        t9 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        t10 = YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)), ebx + 2u, t7, 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_eax), (pnx_sp0_src - 0x48u), t8, t7, t6, ebx + 2u, 0x80808080u, out_ecx, out_edx);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if (!((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u))
        {
            eax = (t10 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485824u));
            edx = t12;
            edi = in_edi;
            loc_28 = in_ebx;
            loc_2c = in_ebp;
            loc_30 = in_esi;
        }
        else
        {
            eax = (t10 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485824u));
            ecx = t11;
            edx = t12;
    E_1014712f: ;
            xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
            if ((XI_GLOBAL(uint8_t, 0x10485640u)) == 0u)
            {
                eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485640u));
                loc_34 = in_edi;
            }
            else
            {
                eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485640u));
    E_1014713d: ;
                *out_ecx = ecx;
                *out_edx = edx;
                t13 = CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a();
                t14 = (*out_ecx);
                t15 = (*out_edx);
                if (t13 == 0u)
                {
                    ecx = t14;
                    edx = t15;
                    goto L_10147151;
                }
                eax = t13;
                ecx = t14;
                edx = t15;
    E_10147146: ;
                if ((xi_ld8(XI_PTR(unsigned char *, eax + 3u)) & 0x40u) != 0u)
                {
                    edi = 0x802060a0u;
                    goto L_10147156;
                }
L_10147151: ;
    E_10147151: ;
                edi = 0x80808080u;
L_10147156: ;
    E_10147156: ;
                xi_st32(pnx_sp0 + (-56), (uint32_t)((XI_GLOBAL(uint8_t, 0x10485641u))));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0x59u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(0xau));
                *out_eax = (XI_GLOBAL(uint8_t, 0x10485641u));
                *out_edx = edx;
                t16 = (XI_GLOBAL(uint8_t, 0x10485641u));
                t17 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x59u, (*out_edx), (pnx_sp0_src - 0x44u), 0xau, 0x59u, &pnx_callee_eax, out_ecx, out_edx);
                t18 = (*out_edx);
                xi_st32(pnx_sp0 + (-60), (uint32_t)(t17));
                xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                *out_ebx = ebx;
                *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                { xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); t19 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), t17, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                t20 = (*out_ecx);
                xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                t21 = (t19 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x13u);
                xi_st32(pnx_sp0 + (-76), (uint32_t)(t21));
                t22 = (t20 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 4u);
                xi_st32(pnx_sp0 + (-80), (uint32_t)(t22));
                *out_eax = t21;
                { xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); t23 = (draw_string(t22, t21, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), edi, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
                t24 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x13u;
                xi_st32(pnx_sp0 + (-68), (uint32_t)(t24));
                t25 = (uint32_t)(int16_t)(t23 + 2u);
                xi_st32(pnx_sp0 + (-72), (uint32_t)(t25));
                *out_eax = t25;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp));
                t26 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp)) + (uint8_t)(XI_GLOBAL(uint32_t, 0x10485640u)) * 4u + 0x350u));
                t27 = xi_ld32(XI_PTR(unsigned char *, ebp));
                { pnx_callee_eax = (*out_eax); t28 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t26), 0u, t25, t24, edi, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t29 = (*out_ecx);
                t30 = (*out_edx);
                eax = t28;
                ecx = t29;
                edx = t30;
                loc_34 = xi_ld32(pnx_sp0 + (-52));
            }
    E_101471c4: ;
            if ((XI_GLOBAL(uint8_t, 0x10485642u)) == 0u)
            {
                eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485642u));
            }
            else
            {
    E_101471cd: ;
                xi_st32(pnx_sp0 + (-56), (uint32_t)((XI_GLOBAL(uint8_t, 0x10485643u))));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0x59u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(0xau));
                *out_eax = (XI_GLOBAL(uint8_t, 0x10485643u));
                *out_edx = edx;
                t31 = (XI_GLOBAL(uint8_t, 0x10485643u));
                t32 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x59u, (*out_edx), (pnx_sp0_src - 0x44u), 0xau, 0x59u, &pnx_callee_eax, out_ecx, out_edx);
                t33 = (*out_edx);
                xi_st32(pnx_sp0 + (-60), (uint32_t)(t32));
                xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                *out_ebx = ebx;
                *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                { xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); t34 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), t32, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                t35 = (*out_ecx);
                xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80808080u));
                xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                t36 = (t34 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x1fu);
                xi_st32(pnx_sp0 + (-76), (uint32_t)(t36));
                t37 = (t35 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 4u);
                xi_st32(pnx_sp0 + (-80), (uint32_t)(t37));
                *out_eax = t36;
                { xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); t38 = (draw_string(t37, t36, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(0x80808080u));
                t39 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x1fu;
                xi_st32(pnx_sp0 + (-68), (uint32_t)(t39));
                t40 = (uint32_t)(int16_t)(t38 + 2u);
                xi_st32(pnx_sp0 + (-72), (uint32_t)(t40));
                *out_eax = t40;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp));
                t41 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp)) + (XI_GLOBAL(uint8_t, 0x10485642u)) * 4u + 0x350u));
                t42 = xi_ld32(XI_PTR(unsigned char *, ebp));
                { pnx_callee_eax = (*out_eax); t43 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t41), 0u, t40, t39, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t44 = (*out_ecx);
                t45 = (*out_edx);
                eax = t43;
                ecx = t44;
                edx = t45;
                loc_34 = xi_ld32(pnx_sp0 + (-52));
            }
    E_1014723f: ;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t46 = player_get_master_level_display();
            t47 = (*out_ecx);
            t48 = (*out_edx);
            *out_ecx = t47;
            *out_edx = t48;
            t49 = CTkEquip_CanEquipment_get_global_helper();
            t50 = (*out_ecx);
            t51 = (*out_edx);
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103718b4u));
            t52 = (t49 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x2bu);
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t52));
            t53 = (t50 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 4u);
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t53));
            *out_eax = t52;
            *out_ecx = t53;
            *out_edx = t51;
            { xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); pnx_callee_eax = (*out_eax); t54 = (draw_string(t53, t52, 0x103718b4u, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t55 = (*out_ecx);
            t56 = (*out_edx);
            if (t46 != 0u)
            {
                eax = t54;
                ecx = t55;
                edx = t56;
    E_10147287: ;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t59 = player_get_master_level_display();
                t60 = (*out_ecx);
                t61 = (*out_edx);
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t59));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103718a4u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                *out_ebx = ebx;
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                *out_edx = t61;
                { xi_st32(pnx_sp0 + (-56), (uint32_t)(t59)); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); t62 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x103718a4u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                t63 = (*out_edx);
                eax = t62;
                edx = t63;
            }
            else
            {
                eax = t54;
                ecx = t55;
    E_10147273: ;
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103718acu));
                xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                *out_ebx = ebx;
                *out_eax = eax;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                { xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); pnx_callee_eax = (*out_eax); t57 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x103718acu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x40u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                t58 = (*out_edx);
                eax = t57;
                edx = t58;
            }
    E_1014729f: ;
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            t64 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x2bu);
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t64));
            t65 = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x46u);
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t65));
            *out_eax = t65;
            *out_edx = t64;
            { xi_st32(pnx_sp0 + (-64), (uint32_t)(1u)); t66 = draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), t65, t64, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t67 = (*out_ecx);
            t68 = (*out_edx);
            *out_edx = t68;
            t69 = CTkEquip_CanEquipment_get_global_helper();
            t70 = (*out_edx);
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t69));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(0x1037189cu));
            xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_ebx = ebx;
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            { xi_st32(pnx_sp0 + (-84), (uint32_t)(t69)); xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); pnx_callee_eax = (*out_eax); t71 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1037189cu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x60u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t72 = (*out_ecx);
            xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            t73 = (t71 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x2bu);
            xi_st32(pnx_sp0 + (-104), (uint32_t)(t73));
            t74 = (t72 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x4au);
            xi_st32(pnx_sp0 + (-108), (uint32_t)(t74));
            *out_eax = t73;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            { xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(0x1037189cu)); xi_st32(pnx_sp0 + (-84), (uint32_t)(xi_ld32(pnx_sp0 + (-84)))); xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); pnx_callee_eax = (*out_eax); t75 = (draw_string(t74, t73, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x70u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t76 = (*out_edx);
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x17u));
            { pnx_callee_eax = (*out_eax); t77 = (CTkPersona_CTkPersona_equip_slot_color(0x17u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            if (t77 == 0x80808080u)
            {
                eax = t77;
                edi = t77;
            }
            else
            {
                edi = t77;
    E_10147318: ;
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(0x80808080u));
                t78 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x3bu;
                xi_st32(pnx_sp0 + (-68), (uint32_t)(t78));
                t79 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x17u;
                xi_st32(pnx_sp0 + (-72), (uint32_t)(t79));
                *out_eax = t79;
                { pnx_callee_eax = (*out_eax); t80 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))), 0u, t79, t78, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                eax = t80;
            }
    E_10147339: ;
            t81 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x20u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t81));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103715c8u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_ebx = ebx;
            *out_ecx = t81;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            { xi_st32(pnx_sp0 + (-56), (uint32_t)(t81)); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x103715c8u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t82 = (*out_ecx);
            t83 = (*out_edx);
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            t84 = (t82 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x3au);
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t84));
            t85 = (t83 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x46u);
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t85));
            *out_edx = t85;
            { xi_st32(pnx_sp0 + (-76), (uint32_t)(1u)); draw_string_right(0u, XI_CAST(unsigned char *, t84), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x60u), t85, t84, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t86 = (*out_edx);
            xi_st32(pnx_sp0 + (-96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10485638u))));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0x10352ff0u));
            xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_ebx = ebx;
            *out_eax = (XI_GLOBAL(uint32_t, 0x10485638u));
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            t87 = (XI_GLOBAL(uint32_t, 0x10485638u));
            { xi_st32(pnx_sp0 + (-96), (uint32_t)(t87)); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); pnx_callee_eax = (*out_eax); t88 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x10352ff0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x6cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t89 = (*out_ecx);
            xi_st32(pnx_sp0 + (-108), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            t90 = (t88 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x3au);
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t90));
            t91 = (t89 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x48u);
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t91));
            *out_eax = t90;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            { xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-100), (uint32_t)(0x10352ff0u)); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); pnx_callee_eax = (*out_eax); t92 = (draw_string(t91, t90, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), edi, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x7cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t93 = (*out_edx);
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x18u));
            { pnx_callee_eax = (*out_eax); t94 = (CTkPersona_CTkPersona_equip_slot_color(0x18u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            if (t94 == 0x80808080u)
            {
                eax = t94;
                edi = t94;
            }
            else
            {
                edi = t94;
    E_101473c1: ;
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(0x80808080u));
                t95 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x47u;
                xi_st32(pnx_sp0 + (-68), (uint32_t)(t95));
                t96 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x17u;
                xi_st32(pnx_sp0 + (-72), (uint32_t)(t96));
                *out_eax = t96;
                { pnx_callee_eax = (*out_eax); t97 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))), 0u, t96, t95, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                eax = t97;
            }
    E_101473e2: ;
            t98 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x24u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t98));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103715c8u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_ebx = ebx;
            *out_ecx = t98;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            { xi_st32(pnx_sp0 + (-56), (uint32_t)(t98)); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x103715c8u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t99 = (*out_ecx);
            t100 = (*out_edx);
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            t101 = (t99 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x46u);
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t101));
            t102 = (t100 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x46u);
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t102));
            *out_edx = t102;
            { xi_st32(pnx_sp0 + (-76), (uint32_t)(1u)); draw_string_right(0u, XI_CAST(unsigned char *, t101), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x60u), t102, t101, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t103 = (*out_edx);
            xi_st32(pnx_sp0 + (-96), (uint32_t)((XI_GLOBAL(uint32_t, 0x1048563cu))));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0x10352ff0u));
            xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_ebx = ebx;
            *out_eax = (XI_GLOBAL(uint32_t, 0x1048563cu));
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            t104 = (XI_GLOBAL(uint32_t, 0x1048563cu));
            { xi_st32(pnx_sp0 + (-96), (uint32_t)(t104)); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); pnx_callee_eax = (*out_eax); t105 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x10352ff0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x6cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t106 = (*out_ecx);
            xi_st32(pnx_sp0 + (-108), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            t107 = (t105 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x46u);
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t107));
            t108 = (t106 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x48u);
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t108));
            *out_ecx = t108;
            { xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-100), (uint32_t)(0x10352ff0u)); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); pnx_callee_eax = (*out_eax); (draw_string(t108, t107, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), edi, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x7cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t109 = (*out_ecx);
            t110 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x28u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t110));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1036f9d0u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_ebx = ebx;
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            *out_edx = t110;
            { xi_st32(pnx_sp0 + (-56), (uint32_t)(t110)); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); t111 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1036f9d0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t112 = (*out_edx);
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            t113 = (t112 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x52u);
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t113));
            t114 = (t111 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x4bu);
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t114));
            *out_eax = t114;
            *out_edx = t113;
            { xi_st32(pnx_sp0 + (-76), (uint32_t)(1u)); t115 = draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x60u), t114, t113, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t116 = (*out_edx);
            eax = t115;
            edx = t116;
            ebp = 0u;
            edi = (edi & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x60u);
L_101474a4: ;
    E_101474a4: ;
            xi_st32(pnx_sp0 + (-56), (uint32_t)(ebp + 0x10u));
            *out_eax = eax;
            { pnx_callee_eax = (*out_eax); t117 = (CTkPersona_CTkPersona_equip_slot_color(ebp + 0x10u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t117));
            if (t117 == 0x80808080u)
            {
                eax = t117;
                loc_24 = t117;
            }
            else
            {
                loc_24 = t117;
    E_101474ba: ;
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(0x80808080u));
                t118 = (uint32_t)(int16_t)edi + 1u;
                xi_st32(pnx_sp0 + (-68), (uint32_t)(t118));
                t119 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x1fu;
                xi_st32(pnx_sp0 + (-72), (uint32_t)(t119));
                *out_eax = t119;
                { pnx_callee_eax = (*out_eax); t120 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))), 0u, t119, t118, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                eax = t120;
                loc_24 = xi_ld32(pnx_sp0 + (-36));
            }
    E_101474d8: ;
            t121 = xi_ld16(XI_PTR(unsigned char *, 0x10485648u + ebp * 2u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t121));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1036f9d0u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_ebx = (ebx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x32u);
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            t122 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
            { xi_st32(pnx_sp0 + (-56), (uint32_t)(t121)); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1036f9d0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t123 = (*out_edx);
            t124 = xi_ld32(pnx_sp0 + (-36));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t124));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(edi));
            t125 = (ebx & 0xffff0000u) | (uint16_t)(t122 + 0x32u);
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t125));
            *out_eax = t124;
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            *out_edx = t123;
            { xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1036f9d0u)); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); t126 = (draw_string(t125, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), t124, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t127 = (*out_ecx);
            t128 = (*out_edx);
            if ((int16_t)xi_ld16(XI_PTR(unsigned char *, 0x10485656u + ebp * 2u)) <= 0)
            {
                eax = (t126 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x10485656u + ebp * 2u));
                ecx = t127;
                edx = t128;
                ebx = t126;
                sf = (int16_t)xi_ld16(XI_PTR(unsigned char *, 0x10485656u + ebp * 2u)) < 0;
                goto L_10147537;
            }
            eax = (t126 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x10485656u + ebp * 2u));
            ecx = t127;
            ebx = t126;
    E_1014751d: ;
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(int16_t)eax));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103715c0u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_ebx = ebx;
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            *out_edx = (uint32_t)(int16_t)eax;
            { xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(int16_t)eax)); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); t129 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x103715c0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t130 = (*out_edx);
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80408040u));
            eax = t129;
            edx = t130;
            loc_3c = 0x103715c0u;
            loc_44 = 0x80408040u;
L_10147551: ;
    E_10147551: ;
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
            *out_eax = eax;
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(loc_3c)); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); t133 = (draw_string(ebx, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), loc_44, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t134 = (*out_edx);
            eax = t133;
            edx = t134;
L_10147560: ;
    E_10147560: ;
            if ((int32_t)(ebp + 1u) < 7)
            {
                ebp = ebp + 1u;
                edi = edi + 0xdu;
                goto L_101474a4;
            }
    E_1014756d: ;
            edi = xi_ld32(pnx_sp0 + (-52));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
        }
    }
    E_1014756e: ;
    *out_ebx = loc_28;
    *out_esi = loc_30;
    *out_edi = edi;
    *out_ebp = loc_2c;
    *out_edx = edx;
    return eax;
L_10147537: ;
    E_10147537: ;
    if (!sf) goto L_10147560;
    E_10147539: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(int16_t)eax));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1036c00cu));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    *out_edx = (uint32_t)(int16_t)eax;
    { xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(int16_t)eax)); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); t131 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1036c00cu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t132 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80804040u));
    eax = t131;
    edx = t132;
    loc_3c = 0x1036c00cu;
    loc_44 = 0x80804040u;
    goto L_10147551;
    return 0u;
}
