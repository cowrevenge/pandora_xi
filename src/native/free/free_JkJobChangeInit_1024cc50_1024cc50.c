/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024cc50 */
#define XI_TYPED
#include "free_JkJobChangeInit_1024cc50_1024cc50.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "Camera_SetPosition_1001e760.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "Dancer_SetStateIfIdle_102517a0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "MoTask_KillAllGlobalSlots_10035f00.h"
#include "StAvatar_SetActive_10251640.h"
#include "StAvatar_SetLevel_10251770.h"
#include "StAvatar_SetMode_10251740.h"
#include "StDancer_StDancer_SetJobsActive_wrapper_10251880.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "XiArea_SetWeather_101874f0.h"
#include "XiDateTime_GetCurrentDateTime_1018c180.h"
#include "XiZone_Open_1018b3a0.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "gcMyroomDancerGet_100f0fa0.h"

uint32_t free_JkJobChangeInit_1024cc50(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct x_XiDateTime l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    struct o_10004ed0_0 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_1001e410_v3 *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1024cc67;
        case 2:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1024cc92;
        case 3:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1024cc97;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1024ccd6;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024cd83;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024cd93;
        default:
            break;
    }
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (gcMyroomDancerGet(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        esi = 0xffffffffu;
        edi = t1;
        goto L_1024cc97;
    }
    edi = t1;
E_1024cc67:;
    t4 = ((struct o_1024cc50_v53 *)edi)->f_6;
    t5 = ((struct o_1024cc50_v53 *)edi)->f_5;
    l_14.f_0 = t5;
    t6 = ((struct o_1024cc50_v53 *)edi)->f_2;
    t7 = ((struct o_1024cc50_v53 *)edi)->f_0;
    ((struct o_10669138 *)&g_10668c78.a_0[0].p_4c0)->f_0_4 = 0u;
    ((struct o_1066913c *)&g_10668c78.a_0[0].p_4c4)->f_0_4 = 0u;
    if (((int32_t)(t7 - 1u)) < 0)
    {
        ecx = t5;
        edx = t4;
        esi = t7 - 1u;
        goto L_1024cc97;
    }
    ecx = t5;
    edx = t4;
    ebx = t6;
    ebp = t4 - 1u;
    esi = t7 - 1u;
    loc_14 = t5;
E_1024cc92:;
    if (((int32_t)esi) <= 7)
    {
        eax = 0u;
        goto L_1024ccd6;
    }
L_1024cc97:;
E_1024cc97:;
    l_28.f_0 = (uintptr_t)(&g_10388d04);
    *out_eax = 0u;
    *out_ecx = ecx;
    *out_edx = edx;
    ErrorReport_NoOpVarargsA();
    t8 = 0u;
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_2c.f_0 = edi;
    l_30.f_0 = (uintptr_t)(&g_10388cf0);
    *out_ecx = t9;
    *out_edx = t10;
    ErrorReport_NoOpVarargsA();
    t11 = 0u;
    t12 = (*out_ecx);
    t13 = (*out_edx);
    l_34.f_0 = esi;
    l_38.f_0 = (uintptr_t)(&g_10388cdc);
    *out_ecx = t12;
    *out_edx = t13;
    ErrorReport_NoOpVarargsA();
    t14 = 0u;
    t15 = (*out_ecx);
    t16 = (*out_edx);
    l_14.f_0 = 0u;
    ((struct o_10669138 *)&g_10668c78.a_0[0].p_4c0)->f_0_4 = 0u;
    ((struct o_1066913c *)&g_10668c78.a_0[0].p_4c4)->f_0_4 = 0u;
    eax = t14;
    ecx = t15;
    edx = t16;
    ebx = 4u;
    ebp = 1u;
    esi = 0u;
    loc_14 = 0u;
L_1024ccd6:;
E_1024ccd6:;
    l_28.f_0 = 0x84u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-44) XiZone_Open(0u, ((void *)(*out_ecx)), 0x84u, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t17 = ((void *)(*out_ecx));
    t18 = (*out_edx);
    l_2c.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = t18;
    t19 = ((struct o_10004ed0_0 *)(XI_AT(-48) XiDateTime_GetCurrentDateTime(t17, (struct o_10004ed0_0 *)(&l_10))));
    t20 = (*out_edx);
    l_2c.f_0 = 0u;
    *out_edx = t20;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (Time_SetNormalized((uintptr_t)(&l_28), 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t22 = (*out_edx);
    l_2c.f_0 = t19->f_0;
    l_30.f_0 = 0x656e6966u;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edx = t22;
    t23 = g_1065cb04;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (XI_AT(-52) XiArea_SetWeather(0u, (struct o_101874f0_1 *)t23, (struct o_1001a660_10 *)(uintptr_t)0x656e6966u, t19->f_0, 0x84u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (struct o_101874f0_1 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    l_28.f_0 = 0u;
    *out_ecx = t25;
    t27 = ((XI_AT(-44) MoTask_KillAllGlobalSlots(0u, (*out_eax), t26, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    t30 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    l_28.f_0 = (uintptr_t)(&l_c);
    l_c.f_0 = 0u;
    l_8.f_0 = 0xc0a00000u;
    l_4.f_0 = 0x42200000u;
    *out_edx = (uintptr_t)(&l_c);
    {
        pnx_callee_eax = (*out_eax);
        t31 = (Camera_SetPosition(t30, (uintptr_t)(&l_c), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t32 = (*out_ecx);
    t33 = (*out_edx);
    *out_edx = t33;
    t34 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1001e410_v3 *)pnx_callee_eax));
    t35 = (*out_edx);
    l_c.f_0 = 0u;
    l_28.f_0 = (uintptr_t)(&l_c);
    l_8.f_0 = 0xc0000000u;
    l_4.f_0 = 0x41a00000u;
    *out_edx = t35;
    t36 = (XI_AT(-44) Camera_SetTargetIfMoved((struct o_1001e780_0 *)t34, (uintptr_t)(&l_c), (*out_edi), (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t37 = (*out_edx);
    l_28.f_0 = 0u;
    l_2c.f_0 = 1u;
    l_30.f_0 = (uintptr_t)(&g_10385460);
    *out_ebx = ebx;
    *out_edx = t37;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-52) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10385460), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t38 = (*out_edx);
    if (g_105783ec == 0)
    {
        eax = (uintptr_t)g_105783ec;
        edx = t38;
    }
    else
    {
        eax = (uintptr_t)g_105783ec;
    E_1024cd83:;
        l_28.f_0 = 0u;
        t39 = ((struct o_10021680_v65 *)eax)->f_8;
        l_2c.f_0 = t39;
        *out_eax = (uintptr_t)((struct o_10021680_v65 *)eax);
        t40 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t39, 0u, t39, out_edx);
        t41 = (*out_edx);
        eax = t40;
        edx = t41;
    }
E_1024cd93:;
    l_28.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t42 = (StDancer_StDancer_SetJobsActive_wrapper((struct x_StDancer *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784)), 0u, (*out_eax), (*out_ebx), (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_edx), pnx_callee_eax);
    t43 = (*out_edx);
    l_28.f_0 = 3u;
    (XI_AT(-44) StAvatar_SetLevel((struct o_10251770_0 *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784)), 3u, (*out_edi), t43, (*out_esi), 0u));
    t44 = 0u;
    t45 = (*out_edx);
    l_28.f_0 = ebp;
    StAvatar_SetMode((struct o_10251740_0 *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784)), ebp, t45);
    t46 = (*out_edx);
    t47 = l_14.f_0;
    l_28.f_0 = t47;
    *out_eax = t47;
    t48 = (XI_AT(-44) Dancer_SetStateIfIdle((struct o_102517a0_0 *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784)), t47, t46, (*out_eax)));
    t49 = (*out_edx);
    l_28.f_0 = 1u;
    l_2c.f_0 = ebx;
    l_30.f_0 = 0u;
    l_34.f_0 = esi;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        ((XI_AT(-56) StAvatar_SetActive((struct o_10251640_0 *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784)), esi, 0u, ebx, 1u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t50 = l_1c.f_0;
    t51 = l_20.f_0;
    t52 = l_24.f_0;
    *((uintptr_t *)&g_10668c78.a_0[0].p_4b8) = 1u;
    *((uintptr_t *)&g_10668c78.a_0[0].p_4bc) = 0u;
    *out_ebx = l_18.f_0;
    *out_esi = t51;
    *out_edi = t52;
    *out_ebp = t50;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_JkJobChangeInit_1024cc50(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) free_JkJobChangeInit_1024cc50(((a0) == 0x1024cc67u ? 1u : (a0) == 0x1024cc92u ? 2u : (a0) == 0x1024cc97u ? 3u : (a0) == 0x1024ccd6u ? 4u : (a0) == 0x1024cd83u ? 5u : (a0) == 0x1024cd93u ? 6u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
