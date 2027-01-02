/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b6440 */
#define XI_TYPED
#include "CodeDEFCAMERA_7XiEventFv_native_100b6440.h"
#include "Camera_PlaceRelativeToActor_10021680.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "KaListBox_DisableDraw_10221c30.h"
#include "SetViewMode_100ae9b0.h"
#include "XiActor_DisableUserControlCamera_100842d0.h"
#include "XiActor_EnableUserControlCamera_10084210.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_setwork_100af310.h"
#include "YmCameraTask_KillAll_1003d5c0.h"
#include "camera_manager_get_current_camera_10015250.h"

void CodeDEFCAMERA_7XiEventFv_native(uint32_t pnx_entry, struct o_100afee0_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, struct o_100afee0_0 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10021680_3 **)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10021680_3 *l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_1006bb60_0 l_10;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double d13;
    double d16;
    double d18;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_18;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t17;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    struct o_1001e410_v3 *t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    struct o_100150c0_0 *t26;
    uint32_t t27;
    struct o_10021680_3 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_10084210_v18 *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    struct o_1001e410_v3 *t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_100150c0_0 *t47;
    uintptr_t t48;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_100b6466;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_100b6483;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_100b648a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_100b651a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_100b6541;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_100b656c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100b6589;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100b65f1;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            goto E_100b6664;
        default:
            break;
    }
    l_18.f_0 = in_esi;
    if (!(((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_120_4 >> 9u) & 1u))
    {
        loc_18 = in_esi;
        goto L_100b6664;
    }
E_100b6466:;
    t1 = self->f_20->a_1[self->f_256];
    if ((uint32_t)t1 > 3u)
    {
        loc_18 = in_esi;
        goto L_100b6664;
    }
    eax = t1;
    ecx = (uintptr_t)self->f_20;
    edx = t1;
E_100b6483:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100b648a;
        case 1:
            goto L_100b651a;
        case 2:
            goto L_100b6541;
        case 3:
            goto L_100b656c;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100b648a:;
E_100b648a:;
    t34 = (struct o_10084210_v18 *)XI_NARROW(((uint32_t)eax & 0xffffff00u) | g_1035cfa0);
    l_1c = (struct o_10021680_3 *)t34;
    *out_eax = (uintptr_t)t34;
    *out_ecx = ecx;
    *out_edx = edx;
    t35 = (XI_AT(-32) SetViewMode((*out_eax), out_ecx, out_edx, (uintptr_t)t34));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    *out_ecx = t36;
    *out_edx = t37;
    t38 = ((XI_AT(-28) YmCameraTask_KillAll(&pnx_callee_eax, out_edx)), pnx_callee_eax);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    (XI_AT(-28) XiActor_EnableUserControlCamera(reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx));
    ((struct o_100013c0_t3 *)&l_10.p_4)->f_0 = g_1035cff4;
    ((struct o_100013c0_t3 *)&l_10.p_8)->f_0 = g_1035cff8;
    l_10.f_0 = g_1035cff0;
    l_4.f_0 = g_1035cffc;
    t41 = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))] + 4u;
    l_1c = (struct o_10021680_3 *)t41;
    *out_eax = t41;
    *out_edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
    t42 = g_10485f7a.f_0_2;
    t43 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1001e410_v3 *)pnx_callee_eax));
    t44 = (uint32_t)(*out_edx);
    (XI_AT(-32) Camera_SetTargetIfMoved((struct o_1001e780_0 *)t43, (uintptr_t)l_1c, reg_edi, (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    t45 = ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_a0;
    l_1c = (struct o_10021680_3 *)t45;
    l_20.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
    t46 = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
    t47 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_100150c0_0 *)pnx_callee_eax));
    t48 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-36) Camera_PlaceRelativeToActor(0u, (struct o_10021680_1 *)t47, (uintptr_t)(&l_10), l_1c, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, reg_ebx, (struct o_10021680_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    *out_esi = in_esi;
    return;
L_100b651a:;
E_100b651a:;
    l_1c = 0;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t29 = (XI_AT(-32) SetViewMode((*out_eax), out_ecx, out_edx, 0u));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    *out_edx = t31;
    t32 = (XI_AT(-28) XiActor_DisableUserControlCamera((*out_edx), out_edx));
    t33 = (*out_edx);
    ((XI_AT(-28) KaListBox_DisableDraw((struct o_10221c30_0 *)(*(&g_106671a4.f_14)), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    *out_esi = in_esi;
    return;
L_100b6541:;
E_100b6541:;
    t28 = (struct o_10021680_3 *)XI_NARROW(g_10351220 == 1u);
    l_1c = t28;
    l_20.f_0 = 2u;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-36) XiEvent_setwork(2u, (uintptr_t)t28, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    *out_esi = in_esi;
    return;
L_100b656c:;
E_100b656c:;
    l_1c = 0;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t3 = (XI_AT(-32) SetViewMode((*out_eax), out_ecx, out_edx, 0u));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_ecx = t4;
    *out_edx = t5;
    t6 = ((XI_AT(-28) YmCameraTask_KillAll(&pnx_callee_eax, out_edx)), pnx_callee_eax);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (XI_AT(-28) XiActor_EnableUserControlCamera(reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx));
    t10 = (*out_edx);
    if (!(g_104897ea & 1u))
    {
        eax = ((uint32_t)t9 & 0xffffff00u) | g_104897ea;
        edx = t10;
    E_100b6589:;
        l_1c = (struct o_10021680_3 *)(intptr_t)2u;
        g_104897ea = (uint8_t)((uint8_t)((uint32_t)eax | 1u));
        *out_eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 1u));
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_ecx = (uintptr_t)self;
            t11 = ((XI_AT(-32) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t12 = (*out_edx);
        l_14.f_0 = t11;
        l_1c = (struct o_10021680_3 *)(intptr_t)4u;
        d13 = xi_fr(pnx_fcw, ((double)((int32_t)t11)) * ((double)g_1032a22c));
        g_10489920 = (float)((float)d13);
        *out_edx = t12;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_ecx = (uintptr_t)self;
            t14 = ((XI_AT(-32) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t15 = (*out_edx);
        l_14.f_0 = t14;
        l_1c = (struct o_10021680_3 *)(intptr_t)6u;
        d16 = xi_fr(pnx_fcw, ((double)((int32_t)t14)) * ((double)g_1032a22c));
        g_10489924 = (float)((float)d16);
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_ecx = (uintptr_t)self;
            t17 = ((XI_AT(-32) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        l_14.f_0 = t17;
        g_1048992c = 0x3f800000u;
        d18 = xi_fr(pnx_fcw, ((double)((int32_t)t17)) * ((double)g_1032a22c));
        g_10489928 = (float)((float)d18);
    }
E_100b65f1:;
    ((struct o_100013c0_t3 *)&l_10.p_4)->f_0 = *(uint32_t *)&g_10489924;
    ((struct o_100013c0_t3 *)&l_10.p_8)->f_0 = *(uint32_t *)&g_10489928;
    l_10.f_0 = *(uint32_t *)&g_10489920;
    l_4.f_0 = g_1048992c;
    t19 = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))] + 4u;
    l_1c = (struct o_10021680_3 *)t19;
    *out_eax = (uint32_t)((int16_t)g_10485f7a.f_0_2);
    *out_edx = g_1048992c;
    t20 = g_10485f7a.f_0_2;
    t21 = g_1048992c;
    t22 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1001e410_v3 *)pnx_callee_eax));
    t23 = (uint32_t)(*out_edx);
    (XI_AT(-32) Camera_SetTargetIfMoved((struct o_1001e780_0 *)t22, (uintptr_t)l_1c, reg_edi, (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    t24 = ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_a0;
    l_1c = (struct o_10021680_3 *)t24;
    l_20.f_0 = (uintptr_t)(&l_10);
    *out_eax = t24;
    *out_edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
    t25 = g_10485f7a.f_0_2;
    t26 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_100150c0_0 *)pnx_callee_eax));
    t27 = (uint32_t)(*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-36) Camera_PlaceRelativeToActor(0u, (struct o_10021680_1 *)t26, (uintptr_t)(&l_10), l_1c, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, reg_ebx, (struct o_10021680_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    loc_18 = l_18.f_0;
L_100b6664:;
E_100b6664:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    *out_esi = loc_18;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CodeDEFCAMERA_7XiEventFv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) CodeDEFCAMERA_7XiEventFv_native(((a0) == 0x100b6466u ? 1u : (a0) == 0x100b6483u ? 2u : (a0) == 0x100b648au ? 3u : (a0) == 0x100b651au ? 4u : (a0) == 0x100b6541u ? 5u : (a0) == 0x100b656cu ? 6u : (a0) == 0x100b6589u ? 7u : (a0) == 0x100b65f1u ? 8u : (a0) == 0x100b6664u ? 9u : 0u), (struct o_100afee0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100afee0_0 *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
