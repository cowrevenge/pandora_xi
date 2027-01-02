/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6540 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMogOut_OnKeyDown_101d6540.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "XiDoorActor_OpenDoor_100ad1e0.h"
#include "YkMyroom_fn_100f1080_100f1080.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "YmSePlayBeep_10037c50.h"

uintptr_t YkWndMogOut_OnKeyDown(uint32_t pnx_entry, struct o_101d6540_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, struct o_101d6540_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_101d6540_1 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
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
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101d6558;
        case 2:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101d655f;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d6573;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d657f;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d6593;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d659a;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d65af;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d65b5;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d65ba;
        case 10:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d65c5;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d65cc;
        case 12:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d65e1;
        case 13:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d65e7;
        case 14:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d6604;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d660b;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d6616;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d6626;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d6631;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d663d;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d6657;
        case 21:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101d666e;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101d6675;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d668a;
        case 24:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101d669f;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101d66a6;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101d66ac;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101d66b1;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101d66ba;
        case 29:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101d66d4;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101d66db;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101d66e1;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101d66e6;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101d66ef;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d66fb;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (YkMyroom_fn_100f1080(&pnx_callee_eax), pnx_callee_eax);
    }
    t1 = ((struct o_101d6540_1 *)(*out_ecx));
    t2 = (*out_edx);
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 8u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = t2;
        goto L_101d66fb;
    }
    ecx = (uintptr_t)t1;
    edx = t2;
E_101d6558:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 4:
            goto L_101d655f;
        case 5:
            goto L_101d666e;
        case 1:
            ;
        case 8:
            goto L_101d669f;
        case 0:
            goto L_101d66d4;
        case 2:
            ;
        case 3:
            ;
        case 6:
            ;
        case 7:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            goto L_101d66fb;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101d655f:;
E_101d655f:;
    *out_ecx = (uintptr_t)((void *)ecx);
    t14 = (XI_AT(-20) YkMyroom_fn_101cc0d0((uintptr_t)((void *)(*out_ecx)), 4u, 0u, ((uint32_t)((int16_t)arg1)) - 1u, (*out_ebx), edx, &pnx_callee_ebx, out_ecx, out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((uint8_t)t14) == 0u)
    {
        eax = t14;
        edx = t16;
        goto L_101d66fb;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
E_101d6573:;
    if (self->f_18 == 0u)
    {
        goto L_101d65ba;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_18;
E_101d657f:;
    if ((*(uint16_t *)((unsigned char *)(self->f_1c) - 2 + ((int32_t)((uint32_t)((int16_t)arg2))) * 2)) != 0x118u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)arg2);
        edx = self->f_1c;
        goto L_101d65b5;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)arg2);
    edx = self->f_1c;
E_101d6593:;
    if (self->f_19 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_19;
        goto L_101d65af;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_19;
E_101d659a:;
    *out_ebx = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t17 = (XI_AT(-16) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, 0xbeu, 0xbeu >> 8, 0xbeu >> 16, &pnx_callee_eax, out_edx));
    t18 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t18;
    return t17;
L_101d65af:;
E_101d65af:;
    self->f_15 = (uint8_t)0x7fu;
L_101d6626:;
E_101d6626:;
    if (((int8_t)self->f_15) < 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_15;
        goto L_101d66fb;
    }
E_101d6631:;
    if (((struct o_100108b0_v89 *)g_106631d4)->f_38 == 0)
    {
        eax = ((struct o_100108b0_v89 *)g_106631d4)->f_38;
    }
    else
    {
        eax = ((struct o_100108b0_v89 *)g_106631d4)->f_38;
    E_101d663d:;
        *(uintptr_t *)((unsigned char *)eax + XI_BY(0x880, 0x10f4)) = (uintptr_t)c_101d6190;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t30 = (XI_AT(-16) XiDoorActor_OpenDoor(0u, (struct o_100ad1e0_1 *)((struct o_100108b0_v89 *)g_106631d4)->f_38, 0u, reg_edi, (*out_edx), (*out_esi), reg_edi, (struct o_100ad1e0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
    }
E_101d6657:;
    g_106631d0 = (uint8_t)1u;
    *(uint8_t *)(r_10621838 + XI_BY(0xae, 0x136)) = (uint8_t)1u;
    g_10482f18.f_0_1 = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101d65b5:;
E_101d65b5:;
    self->f_15 = (uint8_t)((uint8_t)eax);
    goto L_101d6626;
L_101d65ba:;
E_101d65ba:;
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 3u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        goto L_101d6626;
    }
E_101d65c5:;
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_101d65cc;
        case 1:
            goto L_101d65e1;
        case 3:
            goto L_101d65e7;
        case 2:
            goto L_101d6604;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101d65cc:;
E_101d65cc:;
    t27 = (uintptr_t)self->f_8;
    self->f_15 = (uint8_t)0xffu;
    *out_edx = edx;
    t28 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t27, 1u, t27, (*out_edx), &pnx_callee_eax, out_edx));
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
    goto L_101d6626;
L_101d65e1:;
E_101d65e1:;
    self->f_15 = (uint8_t)0u;
    eax = ((uint32_t)((int16_t)arg2)) - 1u;
    goto L_101d6626;
L_101d65e7:;
E_101d65e7:;
    t24 = (uintptr_t)self->f_8;
    self->f_15 = (uint8_t)0xffu;
    self->f_18 = (uint8_t)1u;
    *out_ebx = 1u;
    *out_edx = edx;
    t25 = (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t24, 0u, 0u, in_df, ((uint32_t)((int16_t)arg2)) - 1u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)(*out_esi), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t26 = (*out_edx);
    self->f_8->f_5e = (uint16_t)0u;
    eax = t25;
    edx = t26;
    goto L_101d6626;
L_101d6604:;
E_101d6604:;
    if (self->f_1a != 0u)
    {
        eax = ((((uint32_t)((int16_t)arg2)) - 1u) & 0xffffff00u) | self->f_1a;
    E_101d6616:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t22 = (YkMyroom_fn_100f1080(&pnx_callee_eax), pnx_callee_eax);
        }
        t23 = (*out_edx);
        self->f_15 = (uint8_t)((uint8_t)((t22 != 0) + 0x7du));
        eax = t22;
        edx = ((uint32_t)t23 & 0xffffff00u) | ((uint8_t)((t22 != 0) + 0x7du));
    }
    else
    {
        eax = ((((uint32_t)((int16_t)arg2)) - 1u) & 0xffffff00u) | self->f_1a;
    E_101d660b:;
        self->f_15 = (uint8_t)0xffu;
        *out_eax = eax;
        *out_edx = edx;
        t20 = (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    }
    goto L_101d6626;
L_101d666e:;
E_101d666e:;
    if (self->f_18 == 0u)
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | self->f_18;
        goto L_101d668a;
    }
    eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | self->f_18;
E_101d6675:;
    t8 = (uintptr_t)self->f_8;
    self->f_18 = (uint8_t)0u;
    *out_edx = edx;
    t9 = (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t8, 0u, 0u, in_df, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)(*out_esi), 4u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t10 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t10;
    return t9;
L_101d668a:;
E_101d668a:;
    t11 = (uintptr_t)self->f_8;
    *out_edx = t11;
    t12 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t11, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t13 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t13;
    return t12;
L_101d669f:;
E_101d669f:;
    if (self->f_18 == 0u)
    {
    E_101d66ac:;
        eax = 4u;
    }
    else
    {
    E_101d66a6:;
        eax = (uint32_t)((int8_t)self->f_16);
    }
E_101d66b1:;
    if (((int16_t)arg2) <= ((int32_t)eax))
    {
        goto L_101d66fb;
    }
E_101d66ba:;
    t6 = (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)self->f_8, 0u, 0u, in_df, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)(*out_esi), eax, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    ((struct o_100016c0_v725 *)t7)->f_4c = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t7;
    return t6;
L_101d66d4:;
E_101d66d4:;
    if (self->f_18 == 0u)
    {
    E_101d66e1:;
        eax = 4u;
    }
    else
    {
    E_101d66db:;
        eax = (uint32_t)((int8_t)self->f_16);
    }
E_101d66e6:;
    if (((int16_t)arg2) > ((int32_t)eax))
    {
    E_101d66ef:;
        *out_edx = edx;
        t4 = (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)self->f_8, 0u, 0u, in_df, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)(*out_esi), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
L_101d66fb:;
E_101d66fb:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMogOut_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a17) YkWndMogOut_OnKeyDown(((a0) == 0x101d6558u ? 1u : (a0) == 0x101d655fu ? 2u : (a0) == 0x101d6573u ? 3u : (a0) == 0x101d657fu ? 4u : (a0) == 0x101d6593u ? 5u : (a0) == 0x101d659au ? 6u : (a0) == 0x101d65afu ? 7u : (a0) == 0x101d65b5u ? 8u : (a0) == 0x101d65bau ? 9u : (a0) == 0x101d65c5u ? 10u : (a0) == 0x101d65ccu ? 11u : (a0) == 0x101d65e1u ? 12u : (a0) == 0x101d65e7u ? 13u : (a0) == 0x101d6604u ? 14u : (a0) == 0x101d660bu ? 15u : (a0) == 0x101d6616u ? 16u : (a0) == 0x101d6626u ? 17u : (a0) == 0x101d6631u ? 18u : (a0) == 0x101d663du ? 19u : (a0) == 0x101d6657u ? 20u : (a0) == 0x101d666eu ? 21u : (a0) == 0x101d6675u ? 22u : (a0) == 0x101d668au ? 23u : (a0) == 0x101d669fu ? 24u : (a0) == 0x101d66a6u ? 25u : (a0) == 0x101d66acu ? 26u : (a0) == 0x101d66b1u ? 27u : (a0) == 0x101d66bau ? 28u : (a0) == 0x101d66d4u ? 29u : (a0) == 0x101d66dbu ? 30u : (a0) == 0x101d66e1u ? 31u : (a0) == 0x101d66e6u ? 32u : (a0) == 0x101d66efu ? 33u : (a0) == 0x101d66fbu ? 34u : 0u), (struct o_101d6540_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (struct o_101d6540_1 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
