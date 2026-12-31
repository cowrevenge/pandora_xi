/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023ac60 */
#define XI_TYPED
#include "clearmenuall_1023ac60.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

/* not converted yet: CIwMenu_reset_list */
#ifdef XI_JUDGE32
#include "CIwMenu_reset_list_1023d920.h"
#ifdef XI_STACK
#define CIwMenu_reset_list(sp, a0, a2, a3, a4, a5) (CIwMenu_reset_list)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define CIwMenu_reset_list(sp, a0, a2, a3, a4, a5) (CIwMenu_reset_list)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void CIwMenu_reset_list(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CIwMenu_reset_list(sp, ...) (CIwMenu_reset_list)(__VA_ARGS__)
#endif
uintptr_t clearmenuall(uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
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
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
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
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103880b4), 0u, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103880a0), 0u, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1038808c), 0u, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388078), 0u, out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388064), 0u, out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388050), 0u, out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1038803c), 0u, out_edx));
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388028), 0u, out_edx));
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103880f0), 0u, out_edx));
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103880dc), 0u, out_edx));
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103880c8), 0u, out_edx));
    t22 = (*out_edx);
    *out_edx = t22;
    t23 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103881a4), 0u, out_edx));
    t24 = (*out_edx);
    *out_edx = t24;
    t25 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388190), 0u, out_edx));
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1038817c), 0u, out_edx));
    t28 = (*out_edx);
    *out_edx = t28;
    t29 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388168), 0u, out_edx));
    t30 = (*out_edx);
    *out_edx = t30;
    t31 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388154), 0u, out_edx));
    t32 = (*out_edx);
    *out_edx = t32;
    t33 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388140), 0u, out_edx));
    t34 = (*out_edx);
    *out_edx = t34;
    t35 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388118), 0u, out_edx));
    t36 = (*out_edx);
    *out_edx = t36;
    t37 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1038812c), 0u, out_edx));
    t38 = (*out_edx);
    *out_edx = t38;
    t39 = (CIwMenu_reset_list(-4, (uintptr_t)g_1066901c, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t40 = (*out_edx);
    *out_edx = t40;
    t41 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388104), 0u, out_edx));
    t42 = (*out_edx);
    return (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(((struct o_103502e8 *)&g_1034f7e0.f_b08)), 0u, out_edx));
}

#undef CIwMenu_reset_list

/* the judge's shim includes this file and calls it with 32-bit words */
#define clearmenuall(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) clearmenuall((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
