/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b500 */
#define XI_TYPED
#include "OpenByDvdPos_6XiZoneFi_native_1018b500.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "XiZone_SetCurrentArea_1018b8d0.h"
#include "XiZone_SetFile_1018b6a0.h"
#include "XiZone_SetPlaceCode_1018b8c0.h"
#include "XiZone_XiZone_forward_for_OpenByDvdPos_6XiZoneFi_1018b110.h"

/* not converted yet: camera_manager_get_current_camera */
#ifdef XI_JUDGE32
#include "camera_manager_get_current_camera_10015250.h"
#define camera_manager_get_current_camera(a0) (camera_manager_get_current_camera)((uint32_t *)(uintptr_t)(a0))
#else
extern void camera_manager_get_current_camera(uintptr_t *);
#endif
/* not converted yet: CYyCamMng2_Reset */
#ifdef XI_JUDGE32
#include "CYyCamMng2_Reset_1001e4f0.h"
#ifdef XI_STACK
#define CYyCamMng2_Reset(sp, a0, a1, a3, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CYyCamMng2_Reset)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CYyCamMng2_Reset(sp, a0, a1, a3, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CYyCamMng2_Reset)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CYyCamMng2_Reset(uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CYyCamMng2_Reset(sp, ...) (CYyCamMng2_Reset)(__VA_ARGS__)
#endif
/* not converted yet: VCalibrate2_fn_10178df0 */
#ifdef XI_JUDGE32
#include "VCalibrate2_fn_10178df0_10178df0.h"
#ifdef XI_STACK
#define VCalibrate2_fn_10178df0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, ...) ((uintptr_t)(uint32_t)(VCalibrate2_fn_10178df0)((struct VCalibrate2 *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define VCalibrate2_fn_10178df0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, ...) ((uintptr_t)(uint32_t)(VCalibrate2_fn_10178df0)((struct VCalibrate2 *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t VCalibrate2_fn_10178df0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define VCalibrate2_fn_10178df0(sp, ...) (VCalibrate2_fn_10178df0)(__VA_ARGS__)
#endif
/* not converted yet: XiZone_ResetState */
#ifdef XI_JUDGE32
#include "XiZone_ResetState_1018b620.h"
#ifdef XI_STACK
#define XiZone_ResetState(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(XiZone_ResetState)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define XiZone_ResetState(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(XiZone_ResetState)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t XiZone_ResetState(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiZone_ResetState(sp, ...) (XiZone_ResetState)(__VA_ARGS__)
#endif
void OpenByDvdPos_6XiZoneFi_native(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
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
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1018b522;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1018b527;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1018b52f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1018b547;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1018b54e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1018b555;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1018b55b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1018b55f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1018b564;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1018b56d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1018b571;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1018b587;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1018b593;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1018b59d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1018b5a1;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1018b5b0;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1018b5b7;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1018b5c4;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1018b5d0;
        default:
            break;
    }
E_1018b500:;
    t1 = g_1065cb04;
    ((struct o_10046380_v14 *)t1)->f_1b4 = arg1;
    t2 = g_1065cb04;
    ((struct o_10046380_v14 *)t2)->f_1cf = (uint8_t)0u;
    *out_eax = t1;
    *out_edx = in_edx;
    t3 = KmItem_fn_100fc160();
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_1018b522:;
    if (((uint32_t)eax >> 8u) & 1u)
    {
        goto L_1018b555;
    }
E_1018b527:;
    if (((int32_t)arg1) < 700)
    {
        goto L_1018b555;
    }
E_1018b52f:;
    if (((int32_t)((uint32_t)((struct o_10046380_v14 *)g_1065cb04)->f_1b4 - 0x1bcu)) < 260)
    {
        eax = (uint32_t)((struct o_10046380_v14 *)g_1065cb04)->f_1b4 - 0x1bcu;
        ecx = g_1065cb04;
        goto L_1018b55b;
    }
    eax = (uint32_t)((struct o_10046380_v14 *)g_1065cb04)->f_1b4 - 0x1bcu;
    ecx = g_1065cb04;
E_1018b547:;
    if (((int32_t)eax) > 262)
    {
        goto L_1018b55b;
    }
E_1018b54e:;
    ((struct o_1018b500_v73 *)ecx)->f_1cf = (uint8_t)1u;
L_1018b555:;
E_1018b555:;
    ecx = g_1065cb04;
L_1018b55b:;
E_1018b55b:;
    if (ecx != 0)
    {
    E_1018b55f:;
        *out_edx = edx;
        (XiZone_ResetState(-8, ecx, edx, 0u, out_ecx, out_edx, &pnx_callee_esi), 0u);
        t5 = (*out_edx);
        edx = t5;
    }
E_1018b564:;
    if (g_1047b970 == 0)
    {
        eax = g_1047b970;
    }
    else
    {
        eax = g_1047b970;
    E_1018b56d:;
        ((struct o_10119110_v166 *)eax)->f_10 = (uint8_t)1u;
    }
E_1018b571:;
    t6 = g_10631f24;
    g_1047b968 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t7 = VCalibrate2_fn_10178df0(-12, t6, arg1, 0u, 0u, 0u, edx, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi, arg1);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_1018b587:;
    t9 = g_1065cb04;
    (XI_AT(-12) XiZone_SetFile((struct o_1018b6a0_0 *)t9, ((struct o_10001e70_v183 *)eax), (uintptr_t)((struct o_10001e70_v183 *)eax), edx, 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    ecx = t10;
    edx = t11;
E_1018b593:;
    if (g_1047b970 == 0)
    {
        eax = g_1047b970;
    }
    else
    {
        eax = g_1047b970;
    E_1018b59d:;
        ((struct o_10119110_v166 *)eax)->f_10 = (uint8_t)0u;
    }
E_1018b5a1:;
    g_1047b968 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t12 = (camera_manager_get_current_camera(out_eax), (*out_eax));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_1018b5b0:;
    *out_eax = (uintptr_t)((struct o_1018b500_v118 *)eax);
    *out_edx = edx;
    t14 = ((uint32_t)CYyCamMng2_Reset(-4, (uintptr_t)((struct o_1018b500_v118 *)eax), edx, pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_ecx, out_edx));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_1018b5b7:;
    *out_eax = eax;
    *out_edx = edx;
    t16 = (XiZone_SetPlaceCode((struct o_10189ca0_v237 *)g_1065cb04, 0u), 0u);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_1018b5c4:;
    *out_eax = eax;
    *out_edx = edx;
    t18 = g_1065cb04;
    t19 = (XiZone_SetCurrentArea((struct o_1018b8d0_0 *)t18, t18, &pnx_callee_eax), 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_1018b5d0:;
    *out_esi = in_esi;
    *out_edx = edx;
    XiZone_XiZone_forward_for_OpenByDvdPos_6XiZoneFi(eax, out_ecx, out_edx);
    return;
}

#undef camera_manager_get_current_camera
#undef CYyCamMng2_Reset
#undef VCalibrate2_fn_10178df0
#undef XiZone_ResetState
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define OpenByDvdPos_6XiZoneFi_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) OpenByDvdPos_6XiZoneFi_native(((a0) == 0x1018b522u ? 1u : (a0) == 0x1018b527u ? 2u : (a0) == 0x1018b52fu ? 3u : (a0) == 0x1018b547u ? 4u : (a0) == 0x1018b54eu ? 5u : (a0) == 0x1018b555u ? 6u : (a0) == 0x1018b55bu ? 7u : (a0) == 0x1018b55fu ? 8u : (a0) == 0x1018b564u ? 9u : (a0) == 0x1018b56du ? 10u : (a0) == 0x1018b571u ? 11u : (a0) == 0x1018b587u ? 12u : (a0) == 0x1018b593u ? 13u : (a0) == 0x1018b59du ? 14u : (a0) == 0x1018b5a1u ? 15u : (a0) == 0x1018b5b0u ? 16u : (a0) == 0x1018b5b7u ? 17u : (a0) == 0x1018b5c4u ? 18u : (a0) == 0x1018b5d0u ? 19u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
