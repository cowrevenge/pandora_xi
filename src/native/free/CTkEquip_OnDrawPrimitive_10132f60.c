/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10132f60 */
#define XI_TYPED
#include "CTkEquip_OnDrawPrimitive_10132f60.h"
#include "CTkEquip_OnDrawPrimitive_inner_step_10132db0.h"
#include "CTkEquip_fn_10132e60_10132e60.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkItemData_CTkItemData_do_GetItemDataMenber_1015bdb0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "FFwNumLabel_DrawNumber_10131440.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "equip_slot_index_from_id_10131680.h"
#include "menu_level_fn_100fd350_100fd350.h"

uintptr_t CTkEquip_OnDrawPrimitive(uint32_t pnx_entry, struct o_10132f60_1 *self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10132f60_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100669d0_v1636 l_10;
    uint32_t l_c;
    struct o_101359c0_v40 l_8;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_20;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_10132f60_13 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_10001520_v178 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10132f90;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c;
            goto E_10132f91;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            goto E_10132fa8;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10132fcd;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10132fe5;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10132ffe;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10133008;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10133017;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1013303f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10133066;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10133073;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101330a8;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101330bc;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            goto E_101330dd;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            goto E_101330ed;
        case 16:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c;
            goto E_101330f0;
        case 17:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c;
            goto E_101330fa;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c;
            goto E_10133101;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c;
            goto E_1013310c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c;
            goto E_10133123;
        default:
            break;
    }
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    t1 = self->a_0[0].f_8;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    if (((int16_t)((struct o_101190f0_0 *)t1)->f_58) < 1)
    {
        edx = (uint32_t)in_edx;
        ebx = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
        edi = t1;
    E_10132f90:;
        l_20.f_0 = in_ebx;
        eax = 0u;
        edx = in_edx;
        ebp = 1u;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        loc_20 = in_ebx;
    L_10132f91:;
    E_10132f91:;
        l_24.f_0 = ebp;
        *out_eax = eax;
        *out_edx = edx;
        t2 = equip_slot_index_from_id(ebp, out_edx);
        t3 = (uint32_t)(*out_edx);
        l_c = (uint32_t)((uint32_t)((int16_t)t2));
        if (((int16_t)t2) < 0)
        {
            eax = t2;
        }
        else
        {
            edx = t3;
            ebx = (uint32_t)((int16_t)t2);
            loc_c = (uint32_t)((int16_t)t2);
        E_10132fa8:;
            l_24.f_0 = 1u;
            l_28.f_0 = 1u;
            l_2c.f_0 = ebp;
            l_30.f_0 = (uintptr_t)(&l_8);
            *out_ebx = ebx;
            *out_edi = edi;
            *out_eax = (uintptr_t)(&l_8);
            *out_edx = edx;
            t4 = (XI_AT(-52) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)edi, 1u, (uintptr_t)(&l_8), ebp, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            t7 = self->a_22[(int32_t)((uint32_t)ebx)];
            t8 = self->a_34[(int32_t)((uint32_t)ebx)].f_0;
            l_10.f_0_1 = (uint8_t)((uint8_t)t7);
            if (((uint8_t)t7) == 0u)
            {
                eax = ((uint32_t)t4 & 0xffffff00u) | t7;
                ecx = t5;
                edx = t6;
            }
            else
            {
                eax = ((uint32_t)t4 & 0xffffff00u) | t7;
                edx = t6;
                ebx = t8;
            E_10132fcd:;
                t9 = l_10.f_0_4;
                l_24.f_0 = t9;
                l_28.f_0 = ebx;
                *out_eax = eax;
                *out_ecx = t9;
                *out_edx = edx;
                t10 = CTkInspect_fn_100eb490(ebx, t9, out_edx);
                t11 = (*out_ecx);
                t12 = (*out_edx);
                if (t10 == 0)
                {
                    eax = t10;
                    ecx = t11;
                    edx = t12;
                }
                else
                {
                    eax = t10;
                    edi = t10;
                E_10132fe5:;
                    l_24.f_0 = (uint32_t)(*((uint16_t *)edi));
                    *out_eax = eax;
                    *out_edx = *((uint16_t *)edi);
                    t13 = (uintptr_t)g_10621808;
                    t14 = *((uint16_t *)edi);
                    t15 = ((struct o_10132f60_13 *)(XI_AT(-40) CTkItemData_GetItemDataMenber(0u, t13, t14, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
                    t16 = (*out_ecx);
                    t17 = (*out_edx);
                    if (t15 == 0)
                    {
                        eax = (uintptr_t)t15;
                        ecx = t16;
                        edx = t17;
                    }
                    else
                    {
                        eax = (uintptr_t)t15;
                        ecx = t16;
                    E_10132ffe:;
                        if (((struct o_10132f60_v233 *)eax)->f_14c0 == 0)
                        {
                            goto L_1013303f;
                        }
                        eax = (uintptr_t)((struct o_10132f60_v233 *)eax)->f_14c0;
                    E_10133008:;
                        if (1u >= (*((uint16_t *)eax)))
                        {
                            ecx = ((uint32_t)ecx & 0xffff0000u) | 1u;
                            goto L_1013303f;
                        }
                    E_10133017:;
                        l_24.f_0 = 0u;
                        l_28.f_0 = 0x80808080u;
                        t18 = ((struct o_10132f60_v237 *)edi)->f_4;
                        l_2c.f_0 = t18;
                        l_30.f_0 = 0x3f800000u;
                        t19 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
                        l_34.f_0 = t19;
                        t20 = l_8.f_0_4;
                        l_38.f_0 = t20;
                        l_3c.f_0 = (uintptr_t)((struct o_10132f60_v237 *)edi);
                        *out_eax = t19;
                        *out_edx = t18;
                        t21 = g_10621808;
                        t22 = (XI_AT(-64) CTkItemData_CTkItemData_do_GetItemDataMenber((void *)t21, 0x3f800000u, t18, 0x80808080u, 0u, (struct o_1015bdb0_5 *)((struct o_10132f60_v237 *)edi), t20, t19, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), &pnx_callee_eax));
                        t23 = (*out_ecx);
                        t24 = (*out_edx);
                        eax = t22;
                        ecx = t23;
                        edx = t24;
                    L_10133066:;
                    E_10133066:;
                        l_24.f_0 = ebx;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            t32 = (CTkEquip_OnDrawPrimitive_inner_step(ebx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                        }
                        t33 = (*out_ecx);
                        t34 = (*out_edx);
                        if (t32 == 0)
                        {
                            eax = t32;
                            ecx = t33;
                            edx = t34;
                        }
                        else
                        {
                            eax = t32;
                        E_10133073:;
                            l_24.f_0 = 0u;
                            l_28.f_0 = 0u;
                            l_2c.f_0 = 0x80808080u;
                            t35 = (uint32_t)((int16_t)((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2);
                            l_30.f_0 = t35;
                            t36 = ((uint32_t)((int16_t)l_8.f_0_2)) + 0x10u;
                            l_34.f_0 = t36;
                            {
                                pnx_callee_eax = (*out_eax);
                                (XI_AT(-56) YmMenuShape_Draw(0u, eax, 0u, t36, t35, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                            }
                            t37 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
                            l_24.f_0 = t37;
                            t38 = l_8.f_0_4;
                            l_28.f_0 = t38;
                            l_2c.f_0 = ebx;
                            l_30.f_0 = (uint32_t)((uint32_t)ebp - 1u);
                            *out_eax = t38;
                            *out_ecx = (uintptr_t)self;
                            *out_edx = t37;
                            {
                                l_28.f_0 = t38;
                                l_24.f_0 = t37;
                                t39 = (XI_AT(-52) CTkEquip_fn_10132e60((struct o_10132e60_0 *)((struct o_10132f60_1 *)(*out_ecx)), (uint32_t)ebp - 1u, ebx, out_edx));
                            }
                            t40 = (uintptr_t)((struct o_10132f60_1 *)(*out_ecx));
                            t41 = (*out_edx);
                            eax = t39;
                            ecx = t40;
                            edx = t41;
                        }
                    }
                }
            }
        E_101330a8:;
            *out_eax = eax;
            t42 = menu_level_fn_100fd350();
            if (((1u << (l_c & 0x1fu)) & (uint32_t)t42) == 0u)
            {
                eax = t42;
            }
            else
            {
                edx = 1u << (l_c & 0x1fu);
            E_101330bc:;
                l_24.f_0 = 0u;
                l_28.f_0 = 0u;
                l_2c.f_0 = 0x80808080u;
                t43 = (uint32_t)((int16_t)((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2);
                l_30.f_0 = t43;
                t44 = ((uint32_t)((int16_t)l_8.f_0_2)) + 1u;
                l_34.f_0 = t44;
                *out_eax = t43;
                {
                    pnx_callee_eax = (*out_eax);
                    t45 = (XI_AT(-56) YmMenuShape_Draw(0u, self->f_1c8, 0u, t44, t43, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                eax = t45;
            }
        }
    E_101330dd:;
        if (((int32_t)((uint32_t)ebp + 1u)) <= ((int16_t)(*(uint16_t *)(self->a_0[0].f_8 + 88))))
        {
            edx = (uint32_t)((int16_t)(*(uint16_t *)(self->a_0[0].f_8 + 88)));
            ebp = (uint32_t)ebp + 1u;
            edi = self->a_0[0].f_8;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            goto L_10132f91;
        }
        edx = (uint32_t)((int16_t)(*(uint16_t *)(self->a_0[0].f_8 + 88)));
    E_101330ed:;
        ebx = l_20.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
    }
E_101330f0:;
    if (g_105783e4 == 0)
    {
        eax = 0u;
    }
    else
    {
        ecx = g_105783e4;
    E_101330fa:;
        if (((struct o_10132f60_v343 *)ecx)->f_1f == 0u)
        {
            eax = ((struct o_10132f60_v343 *)ecx)->f_1f;
        }
        else
        {
            eax = ((struct o_10132f60_v343 *)ecx)->f_1f;
        E_10133101:;
            esi = (uintptr_t)(&self->a_88[0]);
            edi = 0xau;
        L_1013310c:;
        E_1013310c:;
            l_20.f_0 = 0x80808080u;
            t46 = ((uint32_t)eax & 0xffff0000u) | ((struct o_10132f60_v347 *)esi)->f_1e_2;
            l_24.f_0 = t46;
            *out_ebx = ebx;
            *out_edx = edx;
            t47 = (XI_AT(-40) FFwNumLabel_DrawNumber((struct o_10131440_0 *)((struct o_10132f60_v347 *)esi), 0x80808080u, t46, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t46));
            t48 = (*out_edx);
            if (edi != 1u)
            {
                eax = t47;
                edx = t48;
                esi = (uintptr_t)((((struct o_10132f60_v347 *)esi) + (1)));
                edi = (uint32_t)edi - 1u;
                loc_14 = l_14.f_0;
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
                goto L_1013310c;
            }
            eax = t47;
            edx = t48;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
        }
    }
E_10133123:;
    *out_ebx = ebx;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    *out_edx = edx;
    return eax;
L_1013303f:;
E_1013303f:;
    l_24.f_0 = 0u;
    l_28.f_0 = 0x80808080u;
    l_2c.f_0 = 0u;
    l_30.f_0 = 0x3f800000u;
    t25 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_34.f_0 = t25;
    t26 = l_8.f_0_4;
    l_38.f_0 = t26;
    t27 = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)edi));
    l_3c.f_0 = t27;
    *out_eax = t26;
    *out_edx = t25;
    t28 = (uintptr_t)g_10621808;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t28;
        t29 = ((XI_AT(-64) CTkItemData_IsLoaded(t27, t26, t25, 0x3f800000u, 0u, 0x80808080u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
    goto L_10133066;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) CTkEquip_OnDrawPrimitive(((a0) == 0x10132f90u ? 1u : (a0) == 0x10132f91u ? 2u : (a0) == 0x10132fa8u ? 3u : (a0) == 0x10132fcdu ? 4u : (a0) == 0x10132fe5u ? 5u : (a0) == 0x10132ffeu ? 6u : (a0) == 0x10133008u ? 7u : (a0) == 0x10133017u ? 8u : (a0) == 0x1013303fu ? 9u : (a0) == 0x10133066u ? 10u : (a0) == 0x10133073u ? 11u : (a0) == 0x101330a8u ? 12u : (a0) == 0x101330bcu ? 13u : (a0) == 0x101330ddu ? 14u : (a0) == 0x101330edu ? 15u : (a0) == 0x101330f0u ? 16u : (a0) == 0x101330fau ? 17u : (a0) == 0x10133101u ? 18u : (a0) == 0x1013310cu ? 19u : (a0) == 0x10133123u ? 20u : 0u), (struct o_10132f60_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10132f60_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
