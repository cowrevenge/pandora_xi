/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023ac60 */
#define XI_TYPED
#include "clearmenuall_1023ac60.h"

/* not converted yet: CTkMenuMng_destroy_menu_by_name */
#ifdef XI_JUDGE32
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#define CTkMenuMng_destroy_menu_by_name(a0, a1, a2, a4) (CTkMenuMng_destroy_menu_by_name)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void CTkMenuMng_destroy_menu_by_name(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: CIwMenu_reset_list */
#ifdef XI_JUDGE32
#include "CIwMenu_reset_list_1023d920.h"
#define CIwMenu_reset_list(a0, a2, a3, a4, a5) (CIwMenu_reset_list)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void CIwMenu_reset_list(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void clearmenuall(uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_103880b4), 0u, out_edx), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_103880a0), 0u, out_edx), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_1038808c), 0u, out_edx), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_10388078), 0u, out_edx), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_10388064), 0u, out_edx), 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_10388050), 0u, out_edx), 0u);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_1038803c), 0u, out_edx), 0u);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_10388028), 0u, out_edx), 0u);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_103880f0), 0u, out_edx), 0u);
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_103880dc), 0u, out_edx), 0u);
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_103880c8), 0u, out_edx), 0u);
    t22 = (*out_edx);
    *out_edx = t22;
    t23 = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_103881a4), 0u, out_edx), 0u);
    t24 = (*out_edx);
    *out_edx = t24;
    t25 = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_10388190), 0u, out_edx), 0u);
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_1038817c), 0u, out_edx), 0u);
    t28 = (*out_edx);
    *out_edx = t28;
    t29 = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_10388168), 0u, out_edx), 0u);
    t30 = (*out_edx);
    *out_edx = t30;
    t31 = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_10388154), 0u, out_edx), 0u);
    t32 = (*out_edx);
    *out_edx = t32;
    t33 = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_10388140), 0u, out_edx), 0u);
    t34 = (*out_edx);
    *out_edx = t34;
    t35 = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_10388118), 0u, out_edx), 0u);
    t36 = (*out_edx);
    *out_edx = t36;
    t37 = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_1038812c), 0u, out_edx), 0u);
    t38 = (*out_edx);
    *out_edx = t38;
    t39 = (CIwMenu_reset_list((uintptr_t)g_1066901c, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    t40 = (*out_edx);
    *out_edx = t40;
    t41 = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_10388104), 0u, out_edx), 0u);
    t42 = (*out_edx);
    (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_103502e8), 0u, out_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define clearmenuall(a0, a1, a2) clearmenuall((a0), (uintptr_t *)(uintptr_t)(a2))
