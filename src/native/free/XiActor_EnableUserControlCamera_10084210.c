/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084210 */
#define XI_TYPED
#include "XiActor_EnableUserControlCamera_10084210.h"
#include "Camera_PlaceRelativeToActor_10021680.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YmDB_SetProjection_10015290.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "config_get_value_10193850.h"

uintptr_t XiActor_EnableUserControlCamera(uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10084210_v18 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(float *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10084210_v18 *l_18;
    float l_14;
    struct o_1006bb60_0 l_10;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_10084210_v18 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    struct o_10084210_v18 *t6;
    uintptr_t t7;
    struct o_100150c0_0 *t8;
    uintptr_t t9;
    g_10351220 = (uint8_t)1u;
    *out_edx = in_edx;
    t1 = (XI_AT(-24) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        l_10.f_0 = g_103581dc;
        ((struct o_100013c0_t3 *)&l_10.p_4)->f_0 = g_103581e0;
        ((struct o_100013c0_t3 *)&l_10.p_8)->f_0 = g_103581e4;
        l_4.f_0 = g_103581e8;
        *out_eax = g_103581e8;
        *out_edx = g_103581e4;
        t4 = g_103581e8;
        t5 = g_103581e4;
        t6 = ((struct o_10084210_v18 *)(XI_AT(-24) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx)));
        t7 = (*out_edx);
        l_18 = t6;
        l_1c.f_0 = (uintptr_t)(&l_10);
        *out_edx = t7;
        t8 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_100150c0_0 *)pnx_callee_eax));
        t9 = (*out_edx);
        *out_edx = t9;
        {
            pnx_callee_eax = (*out_eax);
            t10 = (XI_AT(-32) Camera_PlaceRelativeToActor(0u, (struct o_10021680_1 *)t8, (uintptr_t)(&l_10), (struct o_10021680_3 *)l_18, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebx, (struct o_10021680_1 *)reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t11 = (uint32_t)(*out_ecx);
        t12 = (*out_edx);
        *out_ecx = t11;
        *out_edx = t12;
        t13 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
        t14 = (uint32_t)(*out_ecx);
        t15 = (*out_edx);
        ((struct o_1003c970_v94 *)t13)->f_a4 = 0u;
        ((struct o_1003c970_v94 *)t13)->f_8a = (uint8_t)1u;
        eax = t13;
        ecx = t14;
        edx = t15;
    }
    if (((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1;
        goto L_1008429f;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1;
    *(uint32_t *)&l_14 = 0x438c0000u;
    l_18 = (struct o_10084210_v18 *)(uintptr_t)0x438c0000u;
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t16 = (YmDB_SetProjection(0x438c0000u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    return t16;
L_1008429f:;
    l_18 = (struct o_10084210_v18 *)(intptr_t)0x49u;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t17 = (config_get_value(0x49u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t18 = (*out_ecx);
    *(uint32_t *)&l_14 = (uint32_t)t17;
    l_14 = (float)((float)((double)((float)((double)((int32_t)t17)))));
    t19 = (struct o_10084210_v18 *)XI_NARROW(cow_f2bits((double)((float)((double)((int32_t)t17)))));
    l_18 = t19;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (YmDB_SetProjection((uintptr_t)t19, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    return t20;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_EnableUserControlCamera(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) XiActor_EnableUserControlCamera((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
