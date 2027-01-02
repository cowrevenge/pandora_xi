/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f23a0 */
#define XI_TYPED
#include "YkWndItem_Open_101f23a0.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "TargetMenu_DockWindowLeft_1013e4f0.h"
#include "YkWndItem_YkWndItem_GetIdxData_101f11e0.h"
#include "YkWndItem_YkWndItem_MakeList_101f1230.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndList_SetLine_101f6700.h"

void YkWndItem_Open(uint32_t pnx_entry, struct o_101f23a0_1 *self, uintptr_t arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, struct o_101f23a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    void *t3;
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
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f23ab;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f23b0;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f23c7;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f23ce;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f23db;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f23e6;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f23f4;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f2401;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f2409;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f2414;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f241e;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f2426;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f2431;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f243b;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f2443;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f244e;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f2458;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f2460;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f246b;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f2475;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f2485;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f2488;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f2491;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f249f;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f24c4;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f24cf;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f24ec;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f24f1;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f24f5;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f24f9;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f2502;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f2509;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f251f;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f2524;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f2528;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f2554;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f259e;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f25af;
        default:
            break;
    }
    if (arg1 != 0)
    {
        eax = arg1;
    }
    else
    {
    E_101f23ab:;
        eax = g_10663754;
    }
E_101f23b0:;
    self->f_5c = (uintptr_t *)eax;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)eax);
    t1 = *((uintptr_t *)eax);
    t2 = XI_CALL_AT(-4, (uintptr_t)((struct o_101f23a0_v154 *)t1)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)eax, (uintptr_t)0u, 0u);
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    self->f_64 = t2;
    if (((uint32_t)t2 - 1u) > 0x10u)
    {
        edx = t4;
        goto L_101f2475;
    }
    eax = (uint32_t)t2 - 1u;
    ecx = (uintptr_t)t3;
    edx = t4;
E_101f23c7:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_101f23ce;
        case 1:
            goto L_101f23db;
        case 4:
            goto L_101f23e6;
        case 5:
            goto L_101f23f4;
        case 6:
            goto L_101f2401;
        case 3:
            goto L_101f2409;
        case 7:
            goto L_101f2414;
        case 9:
            goto L_101f241e;
        case 10:
            goto L_101f2426;
        case 11:
            goto L_101f2431;
        case 12:
            goto L_101f243b;
        case 13:
            goto L_101f2443;
        case 14:
            goto L_101f244e;
        case 15:
            goto L_101f2458;
        case 8:
            goto L_101f2460;
        case 16:
            goto L_101f246b;
        case 2:
            goto L_101f2475;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_101f23ce:;
E_101f23ce:;
    self->f_60 = (struct o_n22462 *)g_10666e30;
L_101f2488:;
E_101f2488:;
    if (g_10578204 == 0)
    {
        eax = g_10578204;
    }
    else
    {
        eax = g_10578204;
    E_101f2491:;
        *out_edx = edx;
        t11 = CTkMenuMng_fn_10087070((uintptr_t)((void *)(*out_ecx)), 0u, eax, (*out_edx), out_ecx, out_edx);
        t12 = (*out_edx);
        if (((uint8_t)t11) != 0u)
        {
            eax = t11;
            edx = t12;
        }
        else
        {
            eax = t11;
        E_101f249f:;
            *out_eax = eax;
            *out_edx = *self->f_5c;
            t13 = *self->f_5c;
            t14 = XI_CALL_AT(-4, (uintptr_t)((struct o_101f23a0_v176 *)t13)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 3u, (uintptr_t)1u, (uintptr_t)0u, (uintptr_t)0u);
            t15 = (*out_edx);
            {
                *out_edx = t15;
                (XI_AT(-24) CTkItemInfo_Open((struct o_1013e3b0_0 *)g_10578204, 0u, t14, 1u, 0u, reg_ebx, reg_edi, (*out_esi), in_zf, &pnx_callee_eax, out_edx));
            }
            t16 = (*out_edx);
            *out_eax = *self->f_5c;
            *out_edx = t16;
            t17 = *self->f_5c;
            t18 = XI_CALL_AT(-4, (uintptr_t)((struct o_101f23a0_v176 *)t17)->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 0u);
            t19 = (*out_edx);
            if (((uint8_t)t18) == 0u)
            {
                eax = t18;
                edx = t19;
            }
            else
            {
                eax = t18;
                edx = t19;
            E_101f24c4:;
                *out_eax = eax;
                t20 = (XI_AT(-8) TargetMenu_DockWindowLeft((struct o_1013e4f0_0 *)g_10578204, (*out_eax), out_edx));
                t21 = (*out_edx);
                eax = t20;
                edx = t21;
            }
        }
    }
E_101f24cf:;
    YkWndList_SetLine((struct o_101f6700_0 *)self, 0xau, eax);
    if ((((struct o_10001240_v326 *)g_10456a28)->f_18_1 & 0x80u) == 0u)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        goto L_101f24f5;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
E_101f24ec:;
    if (eax == 2u)
    {
        goto L_101f24f9;
    }
E_101f24f1:;
    if (eax == 3u)
    {
        goto L_101f24f9;
    }
L_101f24f5:;
E_101f24f5:;
    if (eax == 0)
    {
        goto L_101f2502;
    }
L_101f24f9:;
E_101f24f9:;
    self->f_30 = (uintptr_t)(&g_103820a4);
L_101f2509:;
E_101f2509:;
    t22 = self->f_5c;
    self->f_16_2 = (uint16_t)3u;
    self->f_26 = (uint16_t)0x12u;
    *out_eax = eax;
    *out_edx = *t22;
    t23 = *t22;
    t24 = XI_CALL_AT(-4, (uintptr_t)((struct o_101f23a0_v176 *)t23)->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)t22, (uintptr_t)0u, 0u);
    t25 = (*out_edx);
    if (((uint8_t)t24) != 0u)
    {
        edx = t25;
    E_101f2524:;
        self->f_47 = (uint8_t)1u;
    }
    else
    {
        eax = t24;
        edx = t25;
    E_101f251f:;
        self->f_47 = (uint8_t)((uint8_t)eax);
    }
E_101f2528:;
    *out_eax = *self->f_5c;
    *out_edx = edx;
    t26 = *self->f_5c;
    t27 = XI_CALL_AT(-4, (uintptr_t)((struct o_101f23a0_v176 *)t26)->f_60, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 0u);
    t28 = (*out_edx);
    self->f_40 = t27;
    self->f_92 = (uint8_t)0u;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_103820f8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    if (self->f_8 != 0)
    {
        eax = self->f_8;
    E_101f2554:;
        t29 = ((struct o_1004e8d0_v14020 *)g_1057823c)->f_8;
        *out_edx = t29;
        (XI_AT(-28) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t29, 1u, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t30 = (*out_edx);
        t31 = ((struct o_101336d0_v44 *)g_10578170)->f_8;
        *out_eax = g_10578170;
        *out_edx = t30;
        t32 = g_10578170;
        t33 = (XI_AT(-28) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t31, 1u, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t34 = (*out_edx);
        t35 = ((XI_AT(-8) YkWndItem_YkWndItem_MakeList(0u, (struct o_101f1230_1 *)self, in_df, reg_ebp, reg_ebx, reg_edi, t34, (*out_esi), reg_ebp, reg_ebx, reg_edi, (struct o_101f1230_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        *out_edx = *self->f_5c;
        t36 = *self->f_5c;
        t37 = XI_CALL_AT(-4, (uintptr_t)((struct o_101f23a0_v176 *)t36)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 0u);
        t38 = (*out_edx);
        if (((uint8_t)t37) != 0u)
        {
            eax = t37;
            edx = t38;
        E_101f259e:;
            *out_edx = edx;
            {
                l_8.f_0 = 0u;
                t39 = YkWndItem_YkWndItem_GetIdxData((struct o_101f11e0_0 *)self, eax, (*out_edx), out_edx);
            }
            t40 = (*out_edx);
            (XI_AT(-16) YkWndList_SetCurPos((uintptr_t)self, t39, 0u, in_df, t39, reg_ebp, reg_ebx, reg_edi, t40, (*out_esi), 0u, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
        }
    }
E_101f25af:;
    *out_esi = in_esi;
    return;
L_101f23db:;
E_101f23db:;
    ecx = g_10666e34;
L_101f2485:;
E_101f2485:;
    self->f_60 = (struct o_n22462 *)((struct o_101f23a0_v293 *)ecx);
    goto L_101f2488;
L_101f23e6:;
E_101f23e6:;
    t10 = g_10666e40;
    self->f_60 = (struct o_n22462 *)t10;
    edx = t10;
    goto L_101f2488;
L_101f23f4:;
E_101f23f4:;
    self->f_60 = (struct o_n22462 *)g_10666e44;
    goto L_101f2488;
L_101f2401:;
E_101f2401:;
    ecx = g_10666e48;
    goto L_101f2485;
L_101f2409:;
E_101f2409:;
    t9 = g_10666e3c;
    self->f_60 = (struct o_n22462 *)t9;
    edx = t9;
    goto L_101f2488;
L_101f2414:;
E_101f2414:;
    self->f_60 = (struct o_n22462 *)g_10666e4c;
    goto L_101f2488;
L_101f241e:;
E_101f241e:;
    ecx = g_10666e50;
    goto L_101f2485;
L_101f2426:;
E_101f2426:;
    t8 = g_10666e54;
    self->f_60 = (struct o_n22462 *)t8;
    edx = t8;
    goto L_101f2488;
L_101f2431:;
E_101f2431:;
    self->f_60 = (struct o_n22462 *)g_10666e58;
    goto L_101f2488;
L_101f243b:;
E_101f243b:;
    ecx = g_10666e5c;
    goto L_101f2485;
L_101f2443:;
E_101f2443:;
    t7 = g_10666e60;
    self->f_60 = (struct o_n22462 *)t7;
    edx = t7;
    goto L_101f2488;
L_101f244e:;
E_101f244e:;
    self->f_60 = (struct o_n22462 *)g_10666e64;
    goto L_101f2488;
L_101f2458:;
E_101f2458:;
    ecx = g_10666e68;
    goto L_101f2485;
L_101f2460:;
E_101f2460:;
    t6 = g_10666e6c;
    self->f_60 = (struct o_n22462 *)t6;
    edx = t6;
    goto L_101f2488;
L_101f246b:;
E_101f246b:;
    self->f_60 = (struct o_n22462 *)g_10666e70;
    goto L_101f2488;
L_101f2475:;
E_101f2475:;
    self->f_94 = 0u;
    ecx = g_10666e2c;
    goto L_101f2485;
L_101f2502:;
E_101f2502:;
    self->f_30 = (uintptr_t)(&g_1038209c);
    goto L_101f2509;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItem_Open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a10) YkWndItem_Open(((a0) == 0x101f23abu ? 1u : (a0) == 0x101f23b0u ? 2u : (a0) == 0x101f23c7u ? 3u : (a0) == 0x101f23ceu ? 4u : (a0) == 0x101f23dbu ? 5u : (a0) == 0x101f23e6u ? 6u : (a0) == 0x101f23f4u ? 7u : (a0) == 0x101f2401u ? 8u : (a0) == 0x101f2409u ? 9u : (a0) == 0x101f2414u ? 10u : (a0) == 0x101f241eu ? 11u : (a0) == 0x101f2426u ? 12u : (a0) == 0x101f2431u ? 13u : (a0) == 0x101f243bu ? 14u : (a0) == 0x101f2443u ? 15u : (a0) == 0x101f244eu ? 16u : (a0) == 0x101f2458u ? 17u : (a0) == 0x101f2460u ? 18u : (a0) == 0x101f246bu ? 19u : (a0) == 0x101f2475u ? 20u : (a0) == 0x101f2485u ? 21u : (a0) == 0x101f2488u ? 22u : (a0) == 0x101f2491u ? 23u : (a0) == 0x101f249fu ? 24u : (a0) == 0x101f24c4u ? 25u : (a0) == 0x101f24cfu ? 26u : (a0) == 0x101f24ecu ? 27u : (a0) == 0x101f24f1u ? 28u : (a0) == 0x101f24f5u ? 29u : (a0) == 0x101f24f9u ? 30u : (a0) == 0x101f2502u ? 31u : (a0) == 0x101f2509u ? 32u : (a0) == 0x101f251fu ? 33u : (a0) == 0x101f2524u ? 34u : (a0) == 0x101f2528u ? 35u : (a0) == 0x101f2554u ? 36u : (a0) == 0x101f259eu ? 37u : (a0) == 0x101f25afu ? 38u : 0u), (struct o_101f23a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_101f23a0_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
