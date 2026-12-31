/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6040 */
#define XI_TYPED
#include "TargetActionTk_101d6040.h"
#include "TargetActionTk_inner_step_10097d20.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "YkMyroom_fn_100f1080_100f1080.h"
#include "gcConfInvisGet_101cc0a0.h"
#include "gm_debug_prefix_wrapper_10097b40.h"

/* not converted yet: CliLocalTask_shared_step */
#ifdef XI_JUDGE32
#include "CliLocalTask_shared_step_10097bc0.h"
#define CliLocalTask_shared_step(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(CliLocalTask_shared_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6)))
#else
extern uintptr_t CliLocalTask_shared_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuMng_CreateDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#ifdef XI_STACK
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CreateDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CreateDrawMenu(sp, ...) (CTkMenuMng_CreateDrawMenu)(__VA_ARGS__)
#endif
/* not converted yet: YkMyroom_YkMyroom_find_furniture_by_actor */
#ifdef XI_JUDGE32
#include "YkMyroom_YkMyroom_find_furniture_by_actor_101d3ef0.h"
#ifdef XI_STACK
#define YkMyroom_YkMyroom_find_furniture_by_actor(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(YkMyroom_YkMyroom_find_furniture_by_actor)((struct YkMyroom *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define YkMyroom_YkMyroom_find_furniture_by_actor(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(YkMyroom_YkMyroom_find_furniture_by_actor)((struct YkMyroom *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t YkMyroom_YkMyroom_find_furniture_by_actor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YkMyroom_YkMyroom_find_furniture_by_actor(sp, ...) (YkMyroom_YkMyroom_find_furniture_by_actor)(__VA_ARGS__)
#endif
/* not converted yet: menu_holdtime_fn_10210e30 */
#ifdef XI_JUDGE32
#include "menu_holdtime_fn_10210e30_10210e30.h"
#ifdef XI_STACK
#define menu_holdtime_fn_10210e30(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22) ((uintptr_t)(uint32_t)(menu_holdtime_fn_10210e30)((struct menu_holdtime *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define menu_holdtime_fn_10210e30(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22) ((uintptr_t)(uint32_t)(menu_holdtime_fn_10210e30)((struct menu_holdtime *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t menu_holdtime_fn_10210e30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_holdtime_fn_10210e30(sp, ...) (menu_holdtime_fn_10210e30)(__VA_ARGS__)
#endif
uint32_t TargetActionTk(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_18;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_18;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_101d2f00_v18 *t19;
    struct o_101d6040_v63 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d6040_11 *)(*out_ecx));
            ebx = machine_ebx;
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_101d604b;
        case 2:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d6040_11 *)(*out_ecx));
            in_ebx = machine_ebx;
            goto E_101d604f;
        case 3:
            ecx = (uintptr_t)((struct o_101d6040_11 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_101d6065;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d6040_11 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_101d606e;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d6040_11 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_101d6072;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d6040_11 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_101d607b;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d6040_11 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_101d6084;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d6040_11 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_101d6095;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d6040_11 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_101d6099;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d6040_11 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_101d609e;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d6040_11 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_101d60c1;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d6040_11 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_101d60ca;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d6040_11 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_101d60d1;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d6040_11 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_101d60d9;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101d6040_11 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_18 = l_18;
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_101d60db;
        case 16:
            ecx = (uintptr_t)((struct o_101d6040_11 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_101d60fc;
        default:
            break;
    }
E_101d6040:;
    if ((*(&g_10662e98.f_33c)) != 0)
    {
        ecx = *(&g_10662e98.f_33c);
        goto L_101d604f;
    }
E_101d604b:;
    *out_ebx = in_ebx;
    return (uint32_t)in_eax & 0xffffff00u;
L_101d604f:;
E_101d604f:;
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)((struct o_101d6040_v63 *)ecx);
    t1 = (YkMyroom_YkMyroom_IsRent(out_eax), (uint32_t)(*out_eax));
    t2 = ((struct o_101d6040_v63 *)(*out_ecx));
    if (arg1 != t2->f_38)
    {
        ecx = (uintptr_t)t2;
        edx = t2->f_38;
        goto L_101d60fc;
    }
    ecx = (uintptr_t)t2;
    edx = t2->f_38;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t1);
E_101d6065:;
    if (((struct o_106631d0 *)&g_10662e98.f_338)->f_0_1 == 0u)
    {
        eax = ((uint32_t)arg1 & 0xffffff00u) | ((struct o_106631d0 *)&g_10662e98.f_338)->f_0_1;
        goto L_101d6072;
    }
    eax = ((uint32_t)arg1 & 0xffffff00u) | ((struct o_106631d0 *)&g_10662e98.f_338)->f_0_1;
E_101d606e:;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_101d6072:;
E_101d6072:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t3 = (YkMyroom_fn_100f1080(out_eax), (*out_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        goto L_101d60c1;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_101d607b:;
    *out_ecx = ecx;
    t6 = CliLocalTask_shared_step(0x0u, eax, (*out_ecx), edx, in_zf, eax, edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_101d6099;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_101d6084:;
    *out_ecx = ecx;
    *out_edx = edx;
    t9 = (gm_debug_prefix_wrapper(out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    if (((uint8_t)t9) == 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_101d60d9;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
E_101d6095:;
    loc_18 = 0x2eu;
L_101d60db:;
E_101d60db:;
    *out_eax = eax;
    *out_edx = edx;
    t22 = StringPageDestroyAll(-20, 0u, loc_18, 0u, 0xcu, loc_18, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t23 = (*out_edx);
    *out_ebx = ebx;
    *out_edx = t23;
    t24 = menu_holdtime_fn_10210e30(-36, g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_101d5f90, 0u, t22, 0u, 0u, 0u, 0u, ebx, in_edi, in_esi, 0u, 0u, 0u, in_zf, out_eax, &pnx_callee_ebx, out_edx);
    t25 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t25;
    return (uint32_t)t24 & 0xffffff00u;
L_101d6099:;
E_101d6099:;
    t12 = CliLocalTask_shared_step(0x0u, eax, (*out_ecx), edx, in_zf, eax, edx);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
L_101d609e:;
E_101d609e:;
    t19 = *(&g_10662e98.f_344);
    t19->f_14 = (uint8_t)((uint8_t)eax);
    t19->f_1b = (uint8_t)((uint8_t)ebx);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t20 = CTkMenuMng_CreateDrawMenu(-20, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_1037ecd0), 1u, 0u, in_edi, in_esi, in_zf, ebx, in_edi, in_esi, (uintptr_t)(&g_1037ecd0), 1u, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_1037ecd0), 1u, 0u);
    t21 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t21;
    return (uint32_t)t20 & 0xffffff00u;
L_101d60c1:;
E_101d60c1:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = (gcConfInvisGet(out_eax, out_ecx, out_edx), (*out_eax));
    t15 = (uint32_t)(*out_ecx);
    t16 = (*out_edx);
    if (((uint8_t)t14) == 0u)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
        goto L_101d60d1;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
E_101d60ca:;
    *out_eax = eax;
    *out_edx = edx;
    t17 = TargetActionTk_inner_step(eax);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
    goto L_101d609e;
L_101d60d1:;
E_101d60d1:;
L_101d60d9:;
E_101d60d9:;
    loc_18 = 0x2fu;
    goto L_101d60db;
L_101d60fc:;
E_101d60fc:;
    *out_eax = arg1;
    *out_edx = edx;
    t26 = YkMyroom_YkMyroom_find_furniture_by_actor(-12, ecx, arg1, edx, out_edx);
    t27 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t27;
    return ((uint32_t)t26 & 0xffffff00u) | (t26 == 0);
    return (uint32_t)eax;
}

#undef CliLocalTask_shared_step
#undef StringPageDestroyAll
#undef CTkMenuMng_CreateDrawMenu
#undef YkMyroom_YkMyroom_find_furniture_by_actor
#undef menu_holdtime_fn_10210e30
#undef l_18
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetActionTk(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) TargetActionTk(((a0) == 0x101d604bu ? 1u : (a0) == 0x101d604fu ? 2u : (a0) == 0x101d6065u ? 3u : (a0) == 0x101d606eu ? 4u : (a0) == 0x101d6072u ? 5u : (a0) == 0x101d607bu ? 6u : (a0) == 0x101d6084u ? 7u : (a0) == 0x101d6095u ? 8u : (a0) == 0x101d6099u ? 9u : (a0) == 0x101d609eu ? 10u : (a0) == 0x101d60c1u ? 11u : (a0) == 0x101d60cau ? 12u : (a0) == 0x101d60d1u ? 13u : (a0) == 0x101d60d9u ? 14u : (a0) == 0x101d60dbu ? 15u : (a0) == 0x101d60fcu ? 16u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
