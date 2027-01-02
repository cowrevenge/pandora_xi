/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b9d90 */
#define XI_TYPED
#include "XiEvent_CodeOpenInfoWindow_100b9d90.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkItemInfo_fn_1013e520_1013e520.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "KaListBox_fn_1022a6d0_1022a6d0.h"
#include "XiEvent_CodeOpenInfoWindow_inner_step_1022a640.h"
#include "XiEvent_XiEvent_get_work_wrapper_100af960.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_setwork_100af310.h"
#include "YkWndSearchMenuZone_fn_1020f1d0_1020f1d0.h"

void XiEvent_CodeOpenInfoWindow(uint32_t pnx_entry, struct o_100b2280_0 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, struct o_100b2280_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_100b9d90_v210 *t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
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
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b9db4;
        case 2:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b9dc3;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b9dd2;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b9e39;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b9e66;
        case 6:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b9f47;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b9f65;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b9f71;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b9f81;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b9f8d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b9f98;
        case 12:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b9fb6;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b9fca;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b9fdf;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100b9fec;
        default:
            break;
    }
    t1 = self->f_20->a_1[self->f_256];
    if ((uint32_t)t1 > 0x20u)
    {
        eax = 0u;
        goto L_100b9fec;
    }
    ecx = t1;
E_100b9db4:;
    switch ((uint32_t)ecx)
    {
        case 0:
            ;
        case 1:
            ;
        case 3:
            edx = 0u;
            goto L_100b9dc3;
        case 2:
            edx = 1u;
            goto L_100b9e66;
        case 16:
            edx = 2u;
            goto L_100b9f47;
        case 17:
            edx = 3u;
            goto L_100b9f81;
        case 32:
            edx = 4u;
            goto L_100b9fb6;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            eax = 0u;
            goto L_100b9fec;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100b9dc3:;
E_100b9dc3:;
    *out_eax = 0u;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t31 = ((XI_AT(-20) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t32 = (*out_edx);
    if (t31 == 0)
    {
        edx = t32;
        goto L_100b9e39;
    }
    eax = t31;
    edx = t32;
    edi = t31;
E_100b9dd2:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t33 = ((XI_AT(-20) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t34 = (*out_edx);
    g_104886bc = t33;
    *out_edx = t34;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t35 = ((XI_AT(-20) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t36 = (*out_edx);
    g_104886c0.f_0 = t35;
    *out_edx = t36;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t37 = ((XI_AT(-20) XiEvent_getwork(8u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t38 = (*out_edx);
    g_104886c4.f_0_4 = t37;
    t39 = ((self->f_20->a_1[self->f_256] != 3u) - 1u) & 2u;
    *out_edi = edi;
    ((XI_AT(-28) CTkItemInfo_fn_1013e520(0u, (struct o_1013e520_1 *)g_10578204, edi, (uintptr_t)(&g_104886bc), t39, self->f_256, t39, (*out_esi), (struct o_1013e520_1 *)(*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xau));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b9e39:;
E_100b9e39:;
    t40 = ((struct o_100b9d90_v220 *)g_10578204)->f_8;
    *out_edx = edx;
    t41 = g_10578204;
    t42 = (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t40, 1u, t40, (*out_edx), &pnx_callee_eax, out_edx));
    t43 = (*out_edx);
    (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)t41, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xau));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b9e66:;
E_100b9e66:;
    *out_eax = 0u;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t11 = ((XI_AT(-20) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t12 = (*out_edx);
    edi = (uintptr_t)(&g_104886bc);
    eax = 0u;
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = t12;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t13 = ((XI_AT(-20) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    t16 = ((struct o_104886c2 *)((unsigned char *)&g_104886c0.f_0 + 2))->f_0_1;
    ((struct o_104886c2 *)((unsigned char *)&g_104886c0.f_0 + 2))->f_0_2 = (uint16_t)(((struct o_104886c2 *)((unsigned char *)&g_104886c0.f_0 + 2))->f_0_2 ^ (((uint32_t)t13 ^ t16) & 0xfu));
    *out_eax = ((uint32_t)t13 ^ t16) & 0xfu;
    *out_edx = t15;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t17 = ((XI_AT(-20) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    t20 = ((struct o_104886c2 *)((unsigned char *)&g_104886c0.f_0 + 2))->f_0_1;
    ((struct o_104886c2 *)((unsigned char *)&g_104886c0.f_0 + 2))->f_0_2 = (uint16_t)(((struct o_104886c2 *)((unsigned char *)&g_104886c0.f_0 + 2))->f_0_2 ^ ((((uint32_t)t17 << 4u) ^ t20) & 0xf0u));
    *out_eax = (((uint32_t)t17 << 4u) ^ t20) & 0xf0u;
    *out_edx = t19;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t21 = ((XI_AT(-20) XiEvent_getwork(8u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t22 = (*out_edx);
    t23 = ((struct o_104886c2 *)((unsigned char *)&g_104886c0.f_0 + 2))->f_0_2;
    ((struct o_104886c2 *)((unsigned char *)&g_104886c0.f_0 + 2))->f_0_2 = (uint16_t)((uint16_t)(t23 ^ ((((uint32_t)t21 << 8u) ^ t23) & 0xf00u)));
    *out_eax = ((uint32_t)t21 & 0xffff0000u) | (t23 ^ ((((uint32_t)t21 << 8u) ^ t23) & 0xf00u));
    *out_edx = t22;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t24 = ((XI_AT(-20) XiEvent_getwork(0xau, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t25 = (*out_edx);
    g_104886c4.f_0_1 = (uint8_t)((uint8_t)t24);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t26 = (XiEvent_XiEvent_get_work_wrapper(0xcu, &pnx_callee_eax, out_ecx, out_edx), ((struct o_100b9d90_v210 *)pnx_callee_eax));
    }
    *((uint32_t *)((unsigned char *)&g_104886c4.f_0_4 + 1)) = t26->f_0;
    t27 = t26->f_4;
    g_104886c9 = t27;
    t28 = t26->f_8;
    g_104886cd = t28;
    g_104886d1 = (uint16_t)t26->f_c_2;
    t29 = g_10578204;
    t30 = t26->f_e_1;
    g_104886d3 = (uint8_t)((uint8_t)t30);
    *out_edi = edi;
    ((XI_AT(-28) CTkItemInfo_fn_1013e520(0u, (struct o_1013e520_1 *)t29, t11, (uintptr_t)(&g_104886bc), 0u, (uintptr_t)t26, (t28 & 0xffffff00u) | t30, (*out_esi), (struct o_1013e520_1 *)(*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xeu));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b9f47:;
E_100b9f47:;
    *out_eax = 0u;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t6 = ((XI_AT(-20) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    *out_edx = t7;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t8 = ((XI_AT(-20) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = (*out_edx);
    if (g_106644c0 != 0)
    {
        eax = t8;
        ecx = (uintptr_t)g_106644c0;
        edx = t9;
        edi = t6;
    E_100b9f65:;
        t10 = ((uint32_t)eax & 0xffffff00u) | (eax != 0);
        (XI_AT(-24) YkWndSearchMenuZone_fn_1020f1d0(0u, (struct o_1020f1d0_1 *)((struct o_100b9d90_v255 *)ecx), edi, t10, reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf));
    }
E_100b9f71:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b9f81:;
E_100b9f81:;
    if (g_106644c0->f_6d == 0u)
    {
        eax = (uintptr_t)g_106644c0;
        goto L_100b9f98;
    }
E_100b9f8d:;
    self->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b9f98:;
E_100b9f98:;
    t5 = (uint32_t)((int16_t)((struct o_100b9d90_v273 *)eax)->f_6e);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-24) XiEvent_setwork(2u, t5, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b9fb6:;
E_100b9fb6:;
    *out_eax = 0u;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t3 = ((XI_AT(-20) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    if (((uint16_t)t3) != 0u)
    {
        eax = t3;
        ecx = (uintptr_t)g_106671d4;
        edx = t4;
        goto L_100b9fdf;
    }
    eax = t3;
    ecx = (uintptr_t)g_106671d4;
    edx = t4;
E_100b9fca:;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-16) KaListBox_fn_1022a6d0((struct o_1022a6d0_0 *)((struct o_100b9d90_v295 *)ecx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b9fdf:;
E_100b9fdf:;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-24) XiEvent_CodeOpenInfoWindow_inner_step((struct o_1003d220_v366 *)((struct o_100b9d90_v303 *)ecx), 0u, eax, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = 4u;
L_100b9fec:;
E_100b9fec:;
    self->f_256 = (uint16_t)((uint16_t)(((uint16_t)eax) + self->f_256));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeOpenInfoWindow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a13) XiEvent_CodeOpenInfoWindow(((a0) == 0x100b9db4u ? 1u : (a0) == 0x100b9dc3u ? 2u : (a0) == 0x100b9dd2u ? 3u : (a0) == 0x100b9e39u ? 4u : (a0) == 0x100b9e66u ? 5u : (a0) == 0x100b9f47u ? 6u : (a0) == 0x100b9f65u ? 7u : (a0) == 0x100b9f71u ? 8u : (a0) == 0x100b9f81u ? 9u : (a0) == 0x100b9f8du ? 10u : (a0) == 0x100b9f98u ? 11u : (a0) == 0x100b9fb6u ? 12u : (a0) == 0x100b9fcau ? 13u : (a0) == 0x100b9fdfu ? 14u : (a0) == 0x100b9fecu ? 15u : 0u), (struct o_100b2280_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (struct o_100b2280_0 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
