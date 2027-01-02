/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10215120 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr_10215120.h"
#include "CTkHelp_SetHelpString_wrapper_shared_step_10216a50.h"
#include "fn_10312090_10312090.h"
#include "fn_10315210_10315210.h"
#include "game_forward_indirect_t_step_sys_get_frame_delta_clamped_102164c0.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr_inner_step_10212160.h"
#include "pol_do_sys_get_frame_delta_clamped_102160a0.h"
#include "pol_viewer_api_slot_a28_wrapper_10216090.h"

uintptr_t menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr(uint32_t pnx_entry, struct o_10215120_1 *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_sf, uint32_t in_zf, struct x_menu_conf1 *machine_edi, struct o_10215120_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2074 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8308)))
#define l_2070 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8304)))
#define l_206c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8300)))
#define l_2068 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8296)))
#define l_2064 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8292)))
#define l_2060 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8288)))
#define l_205c (*(struct o_n23260 *)(uintptr_t)(xi_my + (-8284)))
#define l_fa4 (*(uint8_t *)(uintptr_t)(xi_my + (-4004)))
#define l_fa0 ((uint8_t *)(uintptr_t)(xi_my + (-4000)))
#define l_f9f ((uint8_t *)(uintptr_t)(xi_my + (-3999)))
#else
    struct o_10005a40_v6732 l_2074;
    struct o_10005a40_v6732 l_2070;
    struct o_10005a40_v6732 l_206c;
    struct o_10005a40_v6732 l_2068;
    struct o_10005a40_v6732 l_2064;
    struct o_10005a40_v6732 l_2060;
    struct o_n23260 l_205c;
    uint8_t l_fa4;
    uint8_t l_fa0[1];
    uint8_t l_f9f[3999];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_2060;
    uintptr_t loc_2064;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    struct x_menu_conf1 *t12;
    uint32_t t13;
    struct o_10215120_v309 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_10215120_v309 *t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_10076ff0_v2252 *t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t4;
    struct x_menu_conf1 *t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_2064.f_0;
            in_ebx = l_2060.f_0;
            *out_ebx = l_2060.f_0;
            *out_esi = l_2064.f_0;
            goto E_10215142;
        case 2:
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_2064.f_0;
            in_ebx = l_2060.f_0;
            *out_ebx = l_2060.f_0;
            *out_esi = l_2064.f_0;
            goto E_10215149;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_2064.f_0;
            in_ebx = l_2060.f_0;
            *out_ebx = l_2060.f_0;
            *out_esi = l_2064.f_0;
            goto E_10215150;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021519f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_102151a5;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_102151d5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_102151e0;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_102151e4;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_102151ee;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_102151f1;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_102151fa;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10215215;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10215226;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021522b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10215239;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021527a;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10215292;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_102152bb;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_102152cd;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10215318;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10215322;
        case 22:
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_2064.f_0;
            in_ebx = l_2060.f_0;
            *out_ebx = l_2060.f_0;
            *out_esi = l_2064.f_0;
            goto E_10215348;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10215354;
        case 24:
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_2064.f_0;
            in_ebx = l_2060.f_0;
            *out_ebx = l_2060.f_0;
            *out_esi = l_2064.f_0;
            goto E_1021536d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10215378;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021537f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10215386;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021538a;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021538c;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_2064 = l_2064.f_0;
            loc_2060 = l_2060.f_0;
            goto E_1021538f;
        default:
            break;
    }
    l_2060.f_0 = in_ebx;
    l_2064.f_0 = in_esi;
    if (self->f_114 == 0u)
    {
        goto L_1021536d;
    }
    ecx = self->f_114;
E_10215142:;
    if (ecx == 1u)
    {
        goto L_10215348;
    }
    ecx = (uint32_t)ecx - 1u;
E_10215149:;
    if (ecx != 1u)
    {
        eax = 0u;
        loc_2060 = in_ebx;
        loc_2064 = in_esi;
        goto L_1021538f;
    }
E_10215150:;
    l_2068.f_0 = 0u;
    l_206c.f_0 = (uintptr_t)(&l_205c);
    l_205c.f_0 = (uintptr_t)c_1033bcf0;
    ((struct o_100013c0_t3 *)&l_205c.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_205c.p_c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_205c.p_10)->f_0 = 0u;
    t1 = self->f_138;
    *((uint16_t *)&l_205c.p_14) = (uint16_t)0u;
    *((uint16_t *)&l_205c.p_16) = (uint16_t)0u;
    *((uint8_t *)&l_205c.p_18) = (uint8_t)0u;
    ((uint8_t *)&l_205c.p_118)[0] = (uint8_t)0u;
    l_fa4 = (uint8_t)0u;
    *(uintptr_t *)((unsigned char *)&l_205c + XI_BY(0x4, 0x8)) = t1;
    t2 = (XI_AT(-8304) pol_do_sys_get_frame_delta_clamped(0u, (uintptr_t)self, (struct o_102160a0_2 *)(&l_205c), 0u, in_df, t1, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_sf, in_zf, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_ecx);
    if (((int32_t)t2) < 0)
    {
        eax = t2;
        goto L_1021538c;
    }
    eax = t2;
    ecx = t3;
    zf = t2 == 0;
    sf = ((int32_t)t2) < 0;
E_1021519f:;
    if (zf || sf)
    {
        loc_2060 = l_2060.f_0;
        loc_2064 = l_2064.f_0;
        goto L_1021538f;
    }
E_102151a5:;
    l_2068.f_0 = 0xfa0u;
    l_206c.f_0 = (uintptr_t)(((uint8_t *)&l_205c.p_118));
    l_2070.f_0 = (uintptr_t)(l_fa0);
    self->f_144 = 1u;
    t4 = fn_10312090((struct o_10001520_v178 *)(l_fa0), (uintptr_t)(((uint8_t *)&l_205c.p_118)), 0xfa0u, (uintptr_t)(l_fa0), (*out_edx), out_edx);
    eax = t4;
    ecx = 0u;
    edx = (uintptr_t)(((uint8_t *)&l_205c.p_118));
L_102151d5:;
E_102151d5:;
    if (l_fa0[(int32_t)((uint32_t)ecx)] == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_fa0[(int32_t)((uint32_t)ecx)];
        goto L_102151fa;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_fa0[(int32_t)((uint32_t)ecx)];
E_102151e0:;
    if (((uint8_t)eax) != 0xdu)
    {
        goto L_102151ee;
    }
E_102151e4:;
    if (l_f9f[(int32_t)((uint32_t)ecx)] == 0xau)
    {
        goto L_102151f1;
    }
L_102151ee:;
E_102151ee:;
    *((uint8_t *)edx) = (uint8_t)((uint8_t)eax);
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
L_102151f1:;
E_102151f1:;
    if (((int32_t)((uint32_t)ecx + 1u)) < 3998)
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_102151d5;
    }
L_102151fa:;
E_102151fa:;
    l_2068.f_0 = in_edi;
    l_206c.f_0 = 0xau;
    l_2070.f_0 = (uintptr_t)(((uint8_t *)&l_205c.p_118));
    *((uint8_t *)edx) = (uint8_t)0u;
    *out_eax = eax;
    *out_edx = (uintptr_t)((uint8_t *)edx);
    {
        l_2068.f_0 = in_edi;
        t5 = ((struct x_menu_conf1 *)(XI_AT(-8308) fn_10315210(0u, (uintptr_t)(((uint8_t *)&l_205c.p_118)), (uintptr_t)(((uint8_t *)&l_205c.p_118)), 0xau, (*out_eax), (*out_ebx), (*out_esi), (*out_ebx), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t6 = (uint32_t)(*out_edx);
    if (t5 == 0)
    {
        edx = t6;
        goto L_10215292;
    }
    edi = (uintptr_t)t5;
L_10215215:;
E_10215215:;
    ((struct o_10215120_v266 *)edi)->f_0 = (uint8_t)0u;
    if ((uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((struct o_10215120_v266 *)edi) - 1))) <= (uintptr_t)(((uint8_t *)&l_205c.p_118)))
    {
        edi = (uintptr_t)(&((struct o_10215120_v266 *)edi)->p_1);
        goto L_10215239;
    }
    eax = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((struct o_10215120_v266 *)edi) - 1)));
    edi = (uintptr_t)(&((struct o_10215120_v266 *)edi)->p_1);
L_10215226:;
E_10215226:;
    if ((*((uint8_t *)eax)) != 0x20u)
    {
        goto L_10215239;
    }
E_1021522b:;
    *((uint8_t *)eax) = (uint8_t)0u;
    if ((uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)eax) - 1))) > (uintptr_t)(((uint8_t *)&l_205c.p_118)))
    {
        eax = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)eax) - 1)));
        goto L_10215226;
    }
L_10215239:;
E_10215239:;
    l_206c.f_0 = (uintptr_t)(&l_205c);
    *out_eax = self->f_144;
    *out_edx = (uintptr_t)(&l_205c);
    t7 = self->f_144;
    t8 = (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr_inner_step((struct o_10212120_0 *)(*(struct o_102133c0_v265 **)((unsigned char *)self + XI_BY(0x8c, 0x110) + ((int32_t)((uint32_t)t7)) * XI_BY(4, 8))), (struct o_10212160_1 *)(&l_205c), (uintptr_t)(*(struct o_102133c0_v265 **)((unsigned char *)self + XI_BY(0x8c, 0x110) + ((int32_t)((uint32_t)t7)) * XI_BY(4, 8))), &pnx_callee_eax, &pnx_callee_ebx, out_edx), pnx_callee_eax);
    t9 = (*out_edx);
    l_206c.f_0 = 0xfa0u;
    l_2070.f_0 = edi;
    l_2074.f_0 = (uintptr_t)(((uint8_t *)&l_205c.p_118));
    *out_edx = t9;
    fn_10312090((struct o_10001520_v178 *)(((uint8_t *)&l_205c.p_118)), edi, 0xfa0u, t8, (*out_edx), out_edx);
    t10 = (uint32_t)(*out_edx);
    t11 = (uint32_t)self->f_144 + 1u;
    self->f_144 = t11;
    if (((int32_t)t11) >= 29)
    {
        edx = t10;
        goto L_10215292;
    }
    eax = t11;
    ecx = t11;
E_1021527a:;
    l_206c.f_0 = 0xau;
    l_2070.f_0 = (uintptr_t)(((uint8_t *)&l_205c.p_118));
    *out_eax = eax;
    *out_edx = (uintptr_t)(((uint8_t *)&l_205c.p_118));
    {
        l_2068.f_0 = l_2068.f_0;
        t12 = ((struct x_menu_conf1 *)(XI_AT(-8308) fn_10315210(0u, ecx, (uintptr_t)(((uint8_t *)&l_205c.p_118)), 0xau, (*out_eax), (*out_ebx), (*out_esi), (*out_ebx), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t13 = (uint32_t)(*out_edx);
    if (t12 != 0)
    {
        edi = (uintptr_t)t12;
        goto L_10215215;
    }
    edx = t13;
L_10215292:;
E_10215292:;
    l_206c.f_0 = (uintptr_t)(&l_205c);
    t14 = (struct o_10215120_v309 *)(*(struct o_102133c0_v265 **)((unsigned char *)self + XI_BY(0x8c, 0x110) + ((int32_t)((uint32_t)self->f_144)) * XI_BY(4, 8)));
    (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr_inner_step((struct o_10212120_0 *)t14, (struct o_10212160_1 *)(&l_205c), (uintptr_t)t14, &pnx_callee_eax, &pnx_callee_ebx, out_edx), pnx_callee_eax);
    t15 = (*out_ecx);
    t16 = (uint32_t)self->f_144 + 1u;
    t17 = l_2068.f_0;
    self->f_144 = t16;
    eax = 0u;
    ecx = t15;
    edx = t16;
    edi = t17;
L_102152bb:;
E_102152bb:;
    t18 = g_10350e4c.a_0_1[(int32_t)((uint32_t)eax)];
    ((uint8_t *)&l_205c.p_118)[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t18);
    if (((uint8_t)t18) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t18;
        goto L_102152bb;
    }
E_102152cd:;
    l_2068.f_0 = (uintptr_t)(&l_205c);
    *out_edx = edx;
    (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr_inner_step((struct o_10212120_0 *)(*(struct o_102133c0_v265 **)((unsigned char *)self + XI_BY(0x8c, 0x110) + ((int32_t)((uint32_t)edx)) * XI_BY(4, 8))), (struct o_10212160_1 *)(&l_205c), (uintptr_t)(*(struct o_102133c0_v265 **)((unsigned char *)self + XI_BY(0x8c, 0x110) + ((int32_t)((uint32_t)edx)) * XI_BY(4, 8))), &pnx_callee_eax, &pnx_callee_ebx, out_edx), pnx_callee_eax);
    t19 = (*out_edx);
    l_2068.f_0 = 4u;
    t20 = (struct o_10215120_v309 *)(*(struct o_102133c0_v265 **)((unsigned char *)self + XI_BY(0x8c, 0x110) + ((int32_t)((uint32_t)self->f_144)) * XI_BY(4, 8)));
    t21 = *(uint8_t *)((unsigned char *)(*(struct o_102133c0_v265 **)((unsigned char *)self + XI_BY(0x8c, 0x110) + ((int32_t)((uint32_t)self->f_144)) * XI_BY(4, 8))) + XI_BY(0x29, 0x35));
    t20->f_29 = (uint8_t)((t21 & 0xfeu) ^ 1u);
    t22 = (uint32_t)self->f_144 + 1u;
    self->f_144 = t22;
    *out_eax = (uintptr_t)t20;
    *out_ecx = (uintptr_t)g_10664530;
    t23 = (uintptr_t)g_10664530;
    t24 = ((struct o_10076ff0_v2252 *)(XI_AT(-8300) CTkHelp_SetHelpString_wrapper_shared_step((uintptr_t)((struct o_10211f00_v111 *)(*out_ecx)), 4u, (*out_edx), out_ecx, out_edx)));
    t25 = (*out_ecx);
    eax = (uintptr_t)t24;
    ecx = t25;
    edx = (uintptr_t)(((uint8_t *)&l_205c.p_118));
L_10215318:;
E_10215318:;
    t26 = *((uint8_t *)eax);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t26);
    if (((uint8_t)t26) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t26;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_10215318;
    }
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
E_10215322:;
    l_2068.f_0 = (uintptr_t)(&l_205c);
    *(uintptr_t *)((unsigned char *)&l_205c + XI_BY(0x4, 0x8)) = 0x7fffffffu;
    (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr_inner_step((struct o_10212120_0 *)self->f_8c, (struct o_10212160_1 *)(&l_205c), (uintptr_t)self->f_8c, &pnx_callee_eax, &pnx_callee_ebx, out_edx), pnx_callee_eax);
    *out_ebx = l_2060.f_0;
    *out_esi = l_2064.f_0;
    *out_edi = edi;
    return 1u;
L_10215348:;
E_10215348:;
    l_2068.f_0 = 0u;
    *out_eax = 0u;
    *out_ecx = (uintptr_t)self;
    t27 = (pol_viewer_api_slot_a28_wrapper(0u, (*out_ecx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t28 = (*out_ecx);
    if (t27 == 0)
    {
        eax = t27;
        goto L_1021538c;
    }
    ecx = t28;
L_10215354:;
E_10215354:;
    self->f_114 = (uint8_t)((uint8_t)(self->f_114 + 1u));
    *out_ebx = l_2060.f_0;
    *out_esi = l_2064.f_0;
    *out_edi = in_edi;
    return 0u;
L_1021536d:;
E_1021536d:;
    t29 = (XI_AT(-8296) game_forward_indirect_t_step_sys_get_frame_delta_clamped(0u, (uintptr_t)self, 0u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t30 = (*out_ecx);
    if (((int32_t)t29) < 0)
    {
        eax = t29;
        goto L_1021538c;
    }
    eax = t29;
    ecx = t30;
E_10215378:;
    if (eax == 0x7ffffffeu)
    {
        goto L_1021538c;
    }
E_1021537f:;
    if (eax == 0x7fffffffu)
    {
        goto L_1021538c;
    }
E_10215386:;
    if (((int32_t)eax) <= 0)
    {
        loc_2060 = l_2060.f_0;
        loc_2064 = l_2064.f_0;
        goto L_1021538f;
    }
E_1021538a:;
    goto L_10215354;
L_1021538c:;
E_1021538c:;
    eax = 0xffffffffu;
    loc_2060 = l_2060.f_0;
    loc_2064 = l_2064.f_0;
L_1021538f:;
E_1021538f:;
    *out_ebx = loc_2060;
    *out_esi = loc_2064;
    *out_edi = in_edi;
    return eax;
}

#undef l_205c
#undef l_2060
#undef l_2064
#undef l_2068
#undef l_206c
#undef l_2070
#undef l_2074
#undef l_f9f
#undef l_fa0
#undef l_fa4

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a11) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr(((a0) == 0x10215142u ? 1u : (a0) == 0x10215149u ? 2u : (a0) == 0x10215150u ? 3u : (a0) == 0x1021519fu ? 4u : (a0) == 0x102151a5u ? 5u : (a0) == 0x102151d5u ? 6u : (a0) == 0x102151e0u ? 7u : (a0) == 0x102151e4u ? 8u : (a0) == 0x102151eeu ? 9u : (a0) == 0x102151f1u ? 10u : (a0) == 0x102151fau ? 11u : (a0) == 0x10215215u ? 12u : (a0) == 0x10215226u ? 13u : (a0) == 0x1021522bu ? 14u : (a0) == 0x10215239u ? 15u : (a0) == 0x1021527au ? 16u : (a0) == 0x10215292u ? 17u : (a0) == 0x102152bbu ? 18u : (a0) == 0x102152cdu ? 19u : (a0) == 0x10215318u ? 20u : (a0) == 0x10215322u ? 21u : (a0) == 0x10215348u ? 22u : (a0) == 0x10215354u ? 23u : (a0) == 0x1021536du ? 24u : (a0) == 0x10215378u ? 25u : (a0) == 0x1021537fu ? 26u : (a0) == 0x10215386u ? 27u : (a0) == 0x1021538au ? 28u : (a0) == 0x1021538cu ? 29u : (a0) == 0x1021538fu ? 30u : 0u), (struct o_10215120_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (struct x_menu_conf1 *)(uintptr_t)(a9), (struct o_10215120_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
