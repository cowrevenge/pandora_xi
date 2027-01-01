/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10144830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_level_fn_10144830_10144830.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a_100991d0.h"
#include "CTkPersonaProf_OnDrawPrimitive_touch_globals_helper_10087b20.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"
#include "get_font_by_index_101c8c30.h"
#include "menu_level_fn_10144800_10144800.h"

uint32_t menu_level_fn_10144830(uint32_t pnx_entry, struct menu_level *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    case 0x10144852u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); in_edi = machine_edi; sf = in_sf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_10144852;
    case 0x1014485fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); in_edi = machine_edi; sf = in_sf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1014485f;
    case 0x1014486cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); in_edi = machine_edi; sf = in_sf; goto E_1014486c;
    case 0x1014487au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); in_edi = machine_edi; sf = in_sf; goto E_1014487a;
    case 0x10144881u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); in_edi = machine_edi; sf = in_sf; goto E_10144881;
    case 0x101448b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); in_edi = machine_edi; sf = in_sf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101448b1;
    case 0x101448bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-52)); goto E_101448bc;
    case 0x101448c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); edi = machine_edi; sf = in_sf; goto E_101448c5;
    case 0x101448d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); edi = machine_edi; sf = in_sf; goto E_101448d0;
    case 0x101448d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); edi = machine_edi; sf = in_sf; goto E_101448d5;
    case 0x10144915u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); edi = machine_edi; sf = in_sf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10144915;
    case 0x10144928u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); edi = machine_edi; sf = in_sf; goto E_10144928;
    case 0x10144949u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); edi = machine_edi; sf = in_sf; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_10144949;
    case 0x101449d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); edi = machine_edi; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_101449d2;
    case 0x101449f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); edi = machine_edi; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_101449f3;
    case 0x10144ab6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); edi = machine_edi; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_10144ab6;
    case 0x10144accu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); edi = machine_edi; sf = in_sf; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10144acc;
    case 0x10144aeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); edi = machine_edi; sf = in_sf; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10144aea;
    case 0x10144b2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); edi = machine_edi; sf = in_sf; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_10144b2f;
    case 0x10144b49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); edi = machine_edi; sf = in_sf; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_10144b49;
    case 0x10144b4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); edi = machine_edi; sf = in_sf; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_10144b4b;
    case 0x10144b63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); edi = machine_edi; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_10144b63;
    case 0x10144b72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); edi = machine_edi; sf = in_sf; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_10144b72;
    case 0x10144b7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); edi = machine_edi; sf = in_sf; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_10144b7f;
    case 0x10144b9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); edi = machine_edi; sf = in_sf; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_10144b9c;
    case 0x10144ba1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); edi = machine_edi; sf = in_sf; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_10144ba1;
    case 0x10144be8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_level *, machine_esi); edi = machine_edi; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10144be8;
    case 0x10144c32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10144c32;
    default: break;
    }

    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    *out_edx = t3;
    t4 = YkWndPartyLeader1_fn_100e8b80((pnx_sp0_src - 0x38u), 0u, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t6;
        ebp = in_ebp;
        edi = in_edi;
        loc_28 = in_ebx;
        loc_2c = in_esi;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        ebx = t4;
    E_10144852: ;
        if (!((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u))
        {
            ebp = in_ebp;
            edi = in_edi;
            loc_28 = in_ebx;
            loc_2c = in_esi;
        }
        else
        {
    E_1014485f: ;
            *out_edx = edx;
            t7 = CTkPersonaProf_OnDrawPrimitive_touch_globals_helper(eax);
            t8 = (*out_edx);
            if ((uint8_t)t7 == 0u)
            {
                eax = t7;
                edx = t8;
                ebp = in_ebp;
                edi = in_edi;
                loc_28 = in_ebx;
                loc_2c = in_esi;
            }
            else
            {
                eax = t7;
                edx = t8;
    E_1014486c: ;
                *out_eax = eax;
                *out_edx = edx;
                t9 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), (*out_edx), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_edx);
                t10 = (*out_ecx);
                t11 = (*out_edx);
                if (t9 == 0u)
                {
                    eax = t9;
                    ecx = t10;
                    edx = t11;
                }
                else
                {
                    eax = t9;
                    edx = t11;
    E_1014487a: ;
                    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x70u)) == 0u)
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x70u));
                    }
                    else
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x70u));
    E_10144881: ;
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x80808080u));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(ecx + 0x235u));
                        t12 = (ecx + 0x235u & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au)) + 7u);
                        xi_st32(pnx_sp0 + (-56), (uint32_t)(t12));
                        t13 = ((eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))) + 4u;
                        xi_st32(pnx_sp0 + (-60), (uint32_t)(t13));
                        t14 = ((t12 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) - xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)))) - 6u;
                        xi_st32(pnx_sp0 + (-64), (uint32_t)(t14));
                        *out_eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
                        *out_ecx = t14;
                        *out_edx = t13;
                        t15 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
                        t16 = YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)), ecx + 0x235u, t13, 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_eax), (pnx_sp0_src - 0x44u), t14, t13, t12, ecx + 0x235u, 0x80808080u, out_ecx, out_edx);
                        t17 = (*out_ecx);
                        t18 = (*out_edx);
                        eax = t16;
                        ecx = t17;
                        edx = t18;
                    }
                }
    E_101448b1: ;
                xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
                if ((XI_GLOBAL(uint8_t, 0x10485640u)) == 0u)
                {
                    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485640u));
                    loc_30 = in_ebp;
                    loc_34 = in_edi;
                }
                else
                {
                    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485640u));
    E_101448bc: ;
                    *out_ecx = ecx;
                    t19 = CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a();
                    t20 = (*out_ecx);
                    if (t19 == 0u)
                    {
                        eax = t19;
                        ecx = t20;
                        goto L_101448d0;
                    }
                    eax = t19;
                    ecx = t20;
    E_101448c5: ;
                    if ((xi_ld8(XI_PTR(unsigned char *, eax + 3u)) & 0x40u) != 0u)
                    {
                        edi = 0x802060a0u;
                        goto L_101448d5;
                    }
L_101448d0: ;
    E_101448d0: ;
                    edi = 0x80808080u;
L_101448d5: ;
    E_101448d5: ;
                    xi_st32(pnx_sp0 + (-56), (uint32_t)((XI_GLOBAL(uint8_t, 0x10485641u))));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x59u));
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(0xau));
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = (XI_GLOBAL(uint8_t, 0x10485641u));
                    t21 = (XI_GLOBAL(uint8_t, 0x10485641u));
                    t22 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x59u, (*out_edx), (pnx_sp0_src - 0x44u), 0xau, 0x59u, &pnx_callee_eax, out_ecx, out_edx);
                    t23 = (*out_ecx);
                    t24 = (*out_edx);
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(t22));
                    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                    *out_ebx = ebx;
                    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                    *out_edx = t24;
                    { xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); t25 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), t22, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                    t26 = (*out_edx);
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
                    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                    t27 = (t26 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au)) + 0x18u);
                    xi_st32(pnx_sp0 + (-76), (uint32_t)(t27));
                    t28 = (t25 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 4u);
                    xi_st32(pnx_sp0 + (-80), (uint32_t)(t28));
                    *out_eax = t28;
                    *out_edx = t27;
                    { xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); t29 = (draw_string(t28, t27, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), edi, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                    t30 = (*out_edx);
                    eax = t29;
                    edx = t30;
                    loc_30 = xi_ld32(pnx_sp0 + (-48));
                    loc_34 = xi_ld32(pnx_sp0 + (-52));
                }
    E_10144915: ;
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0x17u));
                *out_eax = eax;
                *out_edx = edx;
                { pnx_callee_eax = (*out_eax); t31 = (menu_level_fn_10144800(0x17u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                t32 = (*out_edx);
                if (t31 == 0x80808080u)
                {
                    edx = t32;
                    edi = t31;
                }
                else
                {
                    eax = t31;
                    edi = t31;
    E_10144928: ;
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x80808080u));
                    t33 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au)) + 0x4cu;
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(t33));
                    t34 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0x17u;
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(t34));
                    *out_edx = t34;
                    { pnx_callee_eax = (*out_eax); YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))), 0u, t34, t33, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                    t35 = (*out_edx);
                    edx = t35;
                }
    E_10144949: ;
                t36 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x20u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t36));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103715c8u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                *out_ebx = ebx;
                *out_eax = t36;
                *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                { xi_st32(pnx_sp0 + (-56), (uint32_t)(t36)); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); t37 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x103715c8u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                t38 = (*out_ecx);
                xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(0x80808080u));
                xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                t39 = (t37 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au)) + 0x4bu);
                xi_st32(pnx_sp0 + (-88), (uint32_t)(t39));
                t40 = (t38 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0x46u);
                xi_st32(pnx_sp0 + (-92), (uint32_t)(t40));
                { xi_st32(pnx_sp0 + (-76), (uint32_t)(1u)); draw_string_right(0u, XI_CAST(unsigned char *, t40), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x60u), t40, t39, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t41 = (*out_ecx);
                xi_st32(pnx_sp0 + (-96), (uint32_t)((XI_GLOBAL(uint32_t, 0x10485638u))));
                xi_st32(pnx_sp0 + (-100), (uint32_t)(0x10352ff0u));
                xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                *out_ebx = ebx;
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                *out_edx = (XI_GLOBAL(uint32_t, 0x10485638u));
                t42 = (XI_GLOBAL(uint32_t, 0x10485638u));
                { xi_st32(pnx_sp0 + (-96), (uint32_t)(t42)); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); pnx_callee_eax = (*out_eax); t43 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x10352ff0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x6cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                t44 = (*out_edx);
                xi_st32(pnx_sp0 + (-108), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                t45 = (t44 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au)) + 0x4bu);
                xi_st32(pnx_sp0 + (-116), (uint32_t)(t45));
                t46 = (t43 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0x48u);
                xi_st32(pnx_sp0 + (-120), (uint32_t)(t46));
                *out_eax = t46;
                *out_edx = t45;
                { xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-100), (uint32_t)(0x10352ff0u)); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); pnx_callee_eax = (*out_eax); t47 = (draw_string(t46, t45, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), edi, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x7cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                t48 = (*out_edx);
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0x18u));
                *out_edx = t48;
                { pnx_callee_eax = (*out_eax); t49 = (menu_level_fn_10144800(0x18u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                t50 = (*out_edx);
                if (t49 == 0x80808080u)
                {
                    edx = t50;
                    edi = t49;
                }
                else
                {
                    eax = t49;
                    edi = t49;
    E_101449d2: ;
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x80808080u));
                    t51 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au)) + 0x58u;
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(t51));
                    t52 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0x17u;
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(t52));
                    *out_edx = t52;
                    { pnx_callee_eax = (*out_eax); YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))), 0u, t52, t51, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                    t53 = (*out_edx);
                    edx = t53;
                }
    E_101449f3: ;
                t54 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x24u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t54));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103715c8u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                *out_ebx = ebx;
                *out_eax = t54;
                *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                { xi_st32(pnx_sp0 + (-56), (uint32_t)(t54)); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); t55 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x103715c8u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                t56 = (*out_ecx);
                xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(0x80808080u));
                xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                t57 = (t55 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au)) + 0x57u);
                xi_st32(pnx_sp0 + (-88), (uint32_t)(t57));
                t58 = (t56 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0x46u);
                xi_st32(pnx_sp0 + (-92), (uint32_t)(t58));
                { xi_st32(pnx_sp0 + (-76), (uint32_t)(1u)); draw_string_right(0u, XI_CAST(unsigned char *, t58), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x60u), t58, t57, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t59 = (*out_ecx);
                xi_st32(pnx_sp0 + (-96), (uint32_t)((XI_GLOBAL(uint32_t, 0x1048563cu))));
                xi_st32(pnx_sp0 + (-100), (uint32_t)(0x10352ff0u));
                xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                *out_ebx = ebx;
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                *out_edx = (XI_GLOBAL(uint32_t, 0x1048563cu));
                t60 = (XI_GLOBAL(uint32_t, 0x1048563cu));
                { xi_st32(pnx_sp0 + (-96), (uint32_t)(t60)); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); pnx_callee_eax = (*out_eax); t61 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x10352ff0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x6cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                t62 = (*out_edx);
                xi_st32(pnx_sp0 + (-108), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                t63 = (t62 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au)) + 0x57u);
                xi_st32(pnx_sp0 + (-116), (uint32_t)(t63));
                t64 = (t61 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0x48u);
                xi_st32(pnx_sp0 + (-120), (uint32_t)(t64));
                *out_eax = t64;
                { xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-100), (uint32_t)(0x10352ff0u)); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); pnx_callee_eax = (*out_eax); t65 = (draw_string(t64, t63, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), edi, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x7cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                t66 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x28u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t66));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1036f9d0u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                *out_ebx = ebx;
                *out_ecx = t66;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                { xi_st32(pnx_sp0 + (-56), (uint32_t)(t66)); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1036f9d0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                t67 = (*out_ecx);
                t68 = (*out_edx);
                xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(0x80808080u));
                xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                t69 = (t67 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au)) + 0x63u);
                xi_st32(pnx_sp0 + (-88), (uint32_t)(t69));
                t70 = (t68 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0x4bu);
                xi_st32(pnx_sp0 + (-92), (uint32_t)(t70));
                *out_edx = t70;
                { xi_st32(pnx_sp0 + (-76), (uint32_t)(1u)); draw_string_right(0u, XI_CAST(unsigned char *, t69), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x60u), t70, t69, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t71 = (*out_edx);
                edx = t71;
                ebp = 0u;
                edi = (edi & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au)) + 0x74u);
L_10144ab6: ;
    E_10144ab6: ;
                xi_st32(pnx_sp0 + (-56), (uint32_t)(ebp + 0x10u));
                *out_eax = ebp + 0x10u;
                *out_edx = edx;
                { pnx_callee_eax = (*out_eax); t72 = (menu_level_fn_10144800(ebp + 0x10u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                t73 = (*out_edx);
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t72));
                if (t72 == 0x80808080u)
                {
                    edx = t73;
                    loc_24 = t72;
                }
                else
                {
                    eax = t72;
                    loc_24 = t72;
    E_10144acc: ;
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x80808080u));
                    t74 = (uint32_t)(int16_t)edi + 1u;
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(t74));
                    t75 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0x1fu;
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(t75));
                    *out_edx = t75;
                    { pnx_callee_eax = (*out_eax); YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))), 0u, t75, t74, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                    t76 = (*out_edx);
                    edx = t76;
                    loc_24 = xi_ld32(pnx_sp0 + (-36));
                }
    E_10144aea: ;
                t77 = xi_ld16(XI_PTR(unsigned char *, 0x10485648u + ebp * 2u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t77));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1036f9d0u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                *out_ebx = (ebx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0x32u);
                *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                t78 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
                { xi_st32(pnx_sp0 + (-56), (uint32_t)(t77)); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1036f9d0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                t79 = (*out_ecx);
                t80 = xi_ld32(pnx_sp0 + (-36));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(t80));
                xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(edi));
                t81 = (ebx & 0xffff0000u) | (uint16_t)(t78 + 0x32u);
                xi_st32(pnx_sp0 + (-80), (uint32_t)(t81));
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                *out_ecx = t79;
                *out_edx = t80;
                { xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1036f9d0u)); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); t82 = (draw_string(t81, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), t80, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                t83 = (*out_ecx);
                t84 = (*out_edx);
                if ((int16_t)xi_ld16(XI_PTR(unsigned char *, 0x10485656u + ebp * 2u)) <= 0)
                {
                    eax = (t82 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x10485656u + ebp * 2u));
                    ecx = t83;
                    edx = t84;
                    ebx = t82;
                    sf = (int16_t)xi_ld16(XI_PTR(unsigned char *, 0x10485656u + ebp * 2u)) < 0;
                    goto L_10144b49;
                }
                eax = (t82 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x10485656u + ebp * 2u));
                ebx = t82;
    E_10144b2f: ;
                xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(int16_t)eax));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103715c0u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                *out_ebx = ebx;
                *out_ecx = (uint32_t)(int16_t)eax;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                { xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(int16_t)eax)); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x103715c0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                t85 = (*out_ecx);
                t86 = (*out_edx);
                xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80408040u));
                ecx = t85;
                edx = t86;
                loc_3c = 0x103715c0u;
                loc_44 = 0x80408040u;
L_10144b63: ;
    E_10144b63: ;
                xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                *out_ecx = ecx;
                *out_edx = edx;
                { xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(loc_3c)); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); t89 = (draw_string(ebx, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), loc_44, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                t90 = (*out_ecx);
                t91 = (*out_edx);
                eax = t89;
                ecx = t90;
                edx = t91;
L_10144b72: ;
    E_10144b72: ;
                if ((int32_t)(ebp + 1u) < 7)
                {
                    ebp = ebp + 1u;
                    edi = edi + 0xdu;
                    goto L_10144ab6;
                }
    E_10144b7f: ;
                t92 = (XI_GLOBAL(uint8_t, 0x10482f9cu));
                t93 = (XI_GLOBAL(uint16_t, 0x10482fa2u));
                t94 = xi_ld32(pnx_sp0 + (-52));
                xi_st16(pnx_sp0 + (-36), (uint16_t)((uint16_t)t93));
                if ((int32_t)(t92 & 3u) < 0)
                {
                    eax = t92 & 3u;
                    ebp = xi_ld32(pnx_sp0 + (-48));
                    edi = t94;
                }
                else
                {
                    eax = t92 & 3u;
                    ecx = (ecx & 0xffff0000u) | t93;
                    ebp = xi_ld32(pnx_sp0 + (-48));
                    edi = t94;
    E_10144b9c: ;
                    if ((int32_t)eax <= 2)
                    {
    E_10144ba1: ;
                        t95 = xi_ld32(XI_PTR(unsigned char *, 0x10371594u + eax * 4u));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t95));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1034f7e0u));
                        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                        *out_ebx = ebx;
                        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                        *out_edx = t95;
                        { xi_st32(pnx_sp0 + (-48), (uint32_t)(t95)); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); pnx_callee_eax = (*out_eax); t96 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1034f7e0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                        t97 = (*out_edx);
                        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
                        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f800000u));
                        xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x80808080u));
                        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                        t98 = (t97 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au)) + 0x2au);
                        xi_st32(pnx_sp0 + (-80), (uint32_t)(t98));
                        t99 = (t96 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0x67u);
                        xi_st32(pnx_sp0 + (-84), (uint32_t)(t99));
                        *out_eax = t99;
                        { xi_st32(pnx_sp0 + (-68), (uint32_t)(1u)); t100 = draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x58u), t99, t98, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                        eax = t100;
                    }
                }
    E_10144be8: ;
                t101 = (uint16_t)xi_ld32(pnx_sp0 + (-36));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t101));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0x10352ff0u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                *out_ebx = ebx;
                *out_ecx = t101;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                { xi_st32(pnx_sp0 + (-48), (uint32_t)(t101)); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x10352ff0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                t102 = (*out_ecx);
                t103 = (*out_edx);
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(0x80808080u));
                xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                t104 = (t102 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au)) + 0x3au);
                xi_st32(pnx_sp0 + (-80), (uint32_t)(t104));
                t105 = (t103 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0x67u);
                xi_st32(pnx_sp0 + (-84), (uint32_t)(t105));
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                *out_edx = t105;
                { xi_st32(pnx_sp0 + (-68), (uint32_t)(1u)); t106 = draw_string_right(0u, XI_CAST(unsigned char *, t104), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x58u), t105, t104, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t107 = (*out_edx);
                eax = t106;
                edx = t107;
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
            }
        }
    }
    E_10144c32: ;
    *out_ebx = loc_28;
    *out_esi = loc_2c;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_10144b49: ;
    E_10144b49: ;
    if (!sf) goto L_10144b72;
    E_10144b4b: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(int16_t)eax));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1036c00cu));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_ebx = ebx;
    *out_ecx = (uint32_t)(int16_t)eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    { xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(int16_t)eax)); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1036c00cu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t87 = (*out_ecx);
    t88 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80804040u));
    ecx = t87;
    edx = t88;
    loc_3c = 0x1036c00cu;
    loc_44 = 0x80804040u;
    goto L_10144b63;
    return 0u;
}
