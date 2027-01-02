/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dd330 */
#define XI_TYPED
#include "YkWndBazarMessage_OnDestroyPrimitive_101dd330.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndBazarMessage_DisableEdit_101dd1c0.h"
#include "YkWndBazarMessage_Encode2_101dd650.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "gcGroupSetComlinkMessage_100eace0.h"
#include "gcInspectMessageSet_100e55b0.h"
#include "gcUserMessageSetWithType_100e5980.h"
#include "menu_itemctrl_fn_101dd4e0_101dd4e0.h"
#include "menu_itemctrl_fn_101dd520_101dd520.h"
#include "menu_itemctrl_fn_101dd5a0_101dd5a0.h"

uintptr_t YkWndBazarMessage_OnDestroyPrimitive(uint32_t pnx_entry, struct o_101dd330_1 *self, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_101dd330_1 *machine_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_101dd330_v199 *)(uintptr_t)(xi_my + (-124)))
#else
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_10005a40_v6146 l_88;
    struct o_10005a40_v6146 l_84;
    struct x_XiDateTime l_80;
    struct o_101dd330_v199 l_7c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t loc_8c;
    uint32_t loc_90;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((struct o_101dd330_1 *)(*out_ecx));
            in_edx = (*out_edx);
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_esi = l_90.f_0;
            goto E_101dd344;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_esi = l_90.f_0;
            goto E_101dd34b;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_esi = l_90.f_0;
            goto E_101dd352;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_101dd364;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_esi = l_90.f_0;
            goto E_101dd385;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_esi = l_90.f_0;
            goto E_101dd389;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_101dd398;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_101dd3a6;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_101dd3b3;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_101dd3c5;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_101dd3cf;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_esi = l_90.f_0;
            goto E_101dd3e9;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_esi = l_90.f_0;
            goto E_101dd3ed;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_101dd3fc;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_101dd409;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_101dd41b;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_101dd425;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_101dd442;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_90 = l_90.f_0;
            loc_8c = l_8c.f_0;
            goto E_101dd45b;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_90 = l_90.f_0;
            loc_8c = l_8c.f_0;
            goto E_101dd460;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_90 = l_90.f_0;
            loc_8c = l_8c.f_0;
            goto E_101dd46e;
        case 22:
            eax = (*out_eax);
            edx = (*out_edx);
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_90 = l_90.f_0;
            loc_8c = l_8c.f_0;
            goto E_101dd474;
        case 23:
            eax = (*out_eax);
            edx = (*out_edx);
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_90 = l_90.f_0;
            loc_8c = l_8c.f_0;
            goto E_101dd482;
        default:
            break;
    }
    l_8c.f_0 = in_ebx;
    l_90.f_0 = in_esi;
    if (self->f_378 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
    E_101dd344:;
        l_94.f_0 = 1u;
        *out_edx = in_edx;
        t1 = ((XI_AT(-152) YkWndBazarMessage_DisableEdit((struct o_101dd1c0_0 *)self, 1u, in_eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_101dd34b:;
    if (self->f_16 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_16;
    E_101dd385:;
        if (((uint8_t)eax) != 2u)
        {
        E_101dd3e9:;
            if (((uint8_t)eax) != 3u)
            {
                loc_8c = in_ebx;
                loc_90 = in_esi;
            }
            else
            {
            E_101dd3ed:;
                l_94.f_0 = 6u;
                l_98.f_0 = 3u;
                *out_ebx = 0u;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t18 = (menu_itemctrl_fn_101dd520((uintptr_t)self, 3u, 6u, &pnx_callee_eax), pnx_callee_eax);
                }
                t19 = (*out_edx);
                if (((uint8_t)t18) == 0u)
                {
                    eax = t18;
                    edx = t19;
                    loc_8c = in_ebx;
                    loc_90 = in_esi;
                }
                else
                {
                    eax = t18;
                    edx = t19;
                E_101dd3fc:;
                    l_94.f_0 = 3u;
                    *out_eax = eax;
                    *out_edx = edx;
                    t20 = menu_itemctrl_fn_101dd4e0((struct o_101dd4e0_0 *)self, 3u);
                    t21 = (*out_edx);
                    if (((uint8_t)t20) != 0u)
                    {
                    E_101dd41b:;
                        self->a_1a[6].f_0 = (uint8_t)0u;
                        l_7c.f_0 = (uint8_t)0u;
                    }
                    else
                    {
                        eax = t20;
                        edx = t21;
                    E_101dd409:;
                        l_94.f_0 = 6u;
                        l_98.f_0 = 3u;
                        l_9c.f_0 = (uintptr_t)(&l_7c);
                        {
                            pnx_callee_eax = (*out_eax);
                            (YkWndBazarMessage_Encode2_101dd650((uintptr_t)self, (uint32_t)(*out_ebx), (uint32_t)(*out_esi), reg_edi, reg_ebp, (uintptr_t)(&l_7c), 3u, 6u, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp), pnx_callee_eax);
                        }
                    }
                E_101dd425:;
                    l_94.f_0 = 1u;
                    l_98.f_0 = (uintptr_t)(&l_88);
                    l_9c.f_0 = (uintptr_t)(&l_84);
                    l_a0.f_0 = (uintptr_t)(&l_80);
                    *out_eax = (uintptr_t)(&l_84);
                    *out_edx = (uintptr_t)(&l_88);
                    t22 = gcGroupComlinkActiveGet((uintptr_t)(&l_80), 1u, (uintptr_t *)(&l_80), (uint8_t *)(&l_84), (uintptr_t)(&l_88), (*out_eax), out_edx);
                    t23 = (*out_edx);
                    if (((uint8_t)t22) == 0u)
                    {
                        eax = t22;
                        edx = t23;
                        loc_8c = l_8c.f_0;
                        loc_90 = l_90.f_0;
                    }
                    else
                    {
                    E_101dd442:;
                        l_94.f_0 = (uintptr_t)(&l_7c);
                        t24 = l_84.f_0;
                        l_98.f_0 = t24;
                        t25 = l_88.f_0;
                        l_9c.f_0 = t25;
                        l_a0.f_0 = 1u;
                        *out_edx = (uintptr_t)(&l_7c);
                        t26 = gcGroupSetComlinkMessage(((void *)(*out_ecx)), (uintptr_t)(&l_7c), 1u, t25, t24, t24, (*out_edx), out_ecx, out_edx);
                        t27 = (*out_edx);
                        eax = t26;
                        edx = t27;
                        loc_8c = l_8c.f_0;
                        loc_90 = l_90.f_0;
                    }
                }
            }
        }
        else
        {
        E_101dd389:;
            l_94.f_0 = 5u;
            l_98.f_0 = 2u;
            *out_ebx = 0u;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t9 = (menu_itemctrl_fn_101dd520((uintptr_t)self, 2u, 5u, &pnx_callee_eax), pnx_callee_eax);
            }
            t10 = (*out_edx);
            if (((uint8_t)t9) != 0u)
            {
                eax = t9;
                edx = t10;
                goto L_101dd3a6;
            }
            eax = t9;
            edx = t10;
        E_101dd398:;
            if (self->f_17 == self->f_18)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | self->f_18;
                edx = ((uint32_t)edx & 0xffffff00u) | self->f_17;
                loc_8c = l_8c.f_0;
                loc_90 = l_90.f_0;
                goto L_101dd45b;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_18;
            edx = ((uint32_t)edx & 0xffffff00u) | self->f_17;
        L_101dd3a6:;
        E_101dd3a6:;
            l_94.f_0 = 2u;
            *out_eax = eax;
            *out_edx = edx;
            t11 = menu_itemctrl_fn_101dd4e0((struct o_101dd4e0_0 *)self, 2u);
            t12 = (*out_edx);
            if (((uint8_t)t11) != 0u)
            {
                eax = t11;
            E_101dd3c5:;
                self->a_1a[5].f_0 = (uint8_t)0u;
                l_7c.f_0 = (uint8_t)0u;
            }
            else
            {
                edx = t12;
                pf = PARITY((uint8_t)t11);
                zf = ((uint8_t)t11) == 0u;
                sf = ((int8_t)t11) < 0;
            E_101dd3b3:;
                l_94.f_0 = 5u;
                l_98.f_0 = 2u;
                l_9c.f_0 = (uintptr_t)(&l_7c);
                *out_cf = 0u;
                *out_pf = pf;
                *out_af = 0u;
                *out_zf = zf;
                *out_sf = sf;
                *out_of = 0u;
                *out_eax = (uintptr_t)(&l_7c);
                t13 = menu_itemctrl_fn_101dd5a0((struct o_101dd5a0_0 *)self, 2u, 5u, 0u, (uintptr_t)(&l_7c), out_ecx, out_edx);
                eax = t13;
            }
        E_101dd3cf:;
            l_94.f_0 = (uintptr_t)(&l_7c);
            t14 = (uint32_t)((int8_t)self->f_17);
            l_98.f_0 = t14;
            *out_eax = eax;
            *out_edx = t14;
            t15 = (XI_AT(-156) gcUserMessageSetWithType(t14, (uintptr_t)(&l_7c), 0u, &pnx_callee_eax, out_ecx, out_edx));
            t16 = (*out_edx);
            t17 = self->f_17;
            self->f_18 = (uint8_t)((uint8_t)t17);
            eax = (t15 & 0xffffff00u) | t17;
            edx = t16;
            loc_8c = l_8c.f_0;
            loc_90 = l_90.f_0;
        }
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_16;
    E_101dd352:;
        l_94.f_0 = 4u;
        l_98.f_0 = 0u;
        *out_ebx = 0u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t3 = (menu_itemctrl_fn_101dd520((uintptr_t)self, 0u, 4u, &pnx_callee_eax), pnx_callee_eax);
        }
        t4 = (*out_edx);
        if (((uint8_t)t3) == 0u)
        {
            eax = t3;
            edx = t4;
            loc_8c = in_ebx;
            loc_90 = in_esi;
        }
        else
        {
            edx = t4;
            pf = PARITY((uint8_t)t3);
            zf = ((uint8_t)t3) == 0u;
            sf = ((int8_t)t3) < 0;
        E_101dd364:;
            l_94.f_0 = 4u;
            l_98.f_0 = 0u;
            l_9c.f_0 = (uintptr_t)(&l_7c);
            *out_cf = 0u;
            *out_pf = pf;
            *out_af = 0u;
            *out_zf = zf;
            *out_sf = sf;
            *out_of = 0u;
            *out_eax = (uintptr_t)(&l_7c);
            *out_edx = edx;
            t5 = menu_itemctrl_fn_101dd5a0((struct o_101dd5a0_0 *)self, 0u, 4u, 0u, (uintptr_t)(&l_7c), out_ecx, out_edx);
            t6 = (*out_edx);
            l_94.f_0 = (uintptr_t)(&l_7c);
            *out_edx = t6;
            t7 = gcInspectMessageSet((uintptr_t)(&l_7c), (*out_edx), out_ecx, out_edx);
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
            loc_8c = l_8c.f_0;
            loc_90 = l_90.f_0;
        }
    }
L_101dd45b:;
E_101dd45b:;
    if (self->f_16 == 0u)
    {
    E_101dd460:;
        l_94.f_0 = 2u;
        l_98.f_0 = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t28 = (uint32_t)(XI_AT(-156) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, 0u, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
    }
E_101dd46e:;
    if (self->f_16 != 1u)
    {
    E_101dd474:;
        l_94.f_0 = 2u;
        l_98.f_0 = 0u;
        *out_eax = eax;
        *out_edx = edx;
        {
            *out_ecx = g_105781f8;
            t30 = (uint32_t)(XI_AT(-156) CTkHelp_SetHelpString((*out_eax), 0u, 2u, out_ecx, out_edx));
        }
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
        loc_8c = l_8c.f_0;
        loc_90 = l_90.f_0;
    }
E_101dd482:;
    *out_ebx = loc_8c;
    *out_esi = loc_90;
    *out_edx = edx;
    return eax;
}

#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarMessage_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a10) YkWndBazarMessage_OnDestroyPrimitive(((a0) == 0x101dd344u ? 1u : (a0) == 0x101dd34bu ? 2u : (a0) == 0x101dd352u ? 3u : (a0) == 0x101dd364u ? 4u : (a0) == 0x101dd385u ? 5u : (a0) == 0x101dd389u ? 6u : (a0) == 0x101dd398u ? 7u : (a0) == 0x101dd3a6u ? 8u : (a0) == 0x101dd3b3u ? 9u : (a0) == 0x101dd3c5u ? 10u : (a0) == 0x101dd3cfu ? 11u : (a0) == 0x101dd3e9u ? 12u : (a0) == 0x101dd3edu ? 13u : (a0) == 0x101dd3fcu ? 14u : (a0) == 0x101dd409u ? 15u : (a0) == 0x101dd41bu ? 16u : (a0) == 0x101dd425u ? 17u : (a0) == 0x101dd442u ? 18u : (a0) == 0x101dd45bu ? 19u : (a0) == 0x101dd460u ? 20u : (a0) == 0x101dd46eu ? 21u : (a0) == 0x101dd474u ? 22u : (a0) == 0x101dd482u ? 23u : 0u), (struct o_101dd330_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (struct o_101dd330_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
