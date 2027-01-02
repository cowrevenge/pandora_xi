/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10079810 */
#define XI_TYPED
#include "cmdf_COM_VOLUNTEER_10079810.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "fn_10311ef0_10311ef0.h"
#include "gcGmCommandSend_100e8580.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t cmdf_COM_VOLUNTEER(uintptr_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1020)))
#define l_3f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1016)))
#define l_3f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1012)))
#define l_3f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1008)))
#define l_3ec (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1004)))
#define l_3e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1000)))
#define l_3e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-996)))
#define l_3e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-992)))
#define l_3dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-988)))
#else
    struct o_10005a40_v6732 l_3fc;
    struct o_10005a40_v6732 l_3f8;
    struct o_10005a40_v6732 l_3f4;
    struct o_10005a40_v6732 l_3f0;
    struct o_100013c0_t3 l_3ec;
    struct o_100013c0_t3 l_3e8;
    struct o_100013c0_t3 l_3e4;
    struct o_100013c0_t3 l_3e0;
    struct o_100013c0_t3 l_3dc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    struct o_10079810_v39 *t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    l_3ec.f_0 = in_esi;
    if (((struct o_10078260_v92 *)g_103551e0)->f_4 == 0)
    {
        edx = in_edx;
        goto L_1007983a;
    }
    eax = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    l_3f0.f_0 = eax;
    l_3f4.f_0 = arg2;
    {
        l_3ec.f_0 = in_esi;
        l_3e8.f_0 = l_3e8.f_0;
        l_3e4.f_0 = l_3e4.f_0;
        l_3e0.f_0 = l_3e0.f_0;
        l_3dc.f_0 = l_3dc.f_0;
        t1 = (uint32_t)(XI_AT(-1016) fn_10311ef0(0u, (struct x_menu_conf1 *)arg2, (struct o_101cf110_v258 *)eax, eax, (struct x_menu_conf1 *)reg_edi, in_edx, (struct x_menu_conf1 *)(*out_esi), eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        esi = t1;
        goto L_1007984b;
    }
    edx = t2;
L_1007983a:;
    *out_edx = edx;
    return -arg3;
L_1007984b:;
    if (g_1057876c == 0)
    {
        ecx = g_1057876c;
        goto L_100798a4;
    }
    ecx = g_1057876c;
    *out_edx = edx;
    t3 = CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)ecx, (*out_edx), out_edx);
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    if (t3 == 0)
    {
        ecx = t4;
        edx = t5;
        goto L_100798a4;
    }
    edx = t5;
    if (((struct o_10020ba0_v258 *)g_1057876c)->f_c4 == 0)
    {
        ecx = g_1057876c;
    }
    else
    {
        ecx = g_1057876c;
        ecx = (uint32_t)ecx + 0x28u;
    }
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = reg_eax;
        t6 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)((struct o_10071200_0 *)ecx), &pnx_callee_eax), ((struct o_10079810_v39 *)pnx_callee_eax));
    }
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    if (t6 == 0)
    {
        ecx = t7;
        edx = t8;
        goto L_100798a4;
    }
    eax = (uintptr_t)t6;
    ecx = t7;
    if (((struct o_10079810_v39 *)eax)->f_210 == 0u)
    {
        eax = (uintptr_t)(&((struct o_10079810_v39 *)eax)->p_7c);
    }
    else
    {
        eax = (uintptr_t)(&((struct o_10079810_v39 *)eax)->p_214);
    }
    l_3f0.f_0 = eax;
    l_3f4.f_0 = esi;
    l_3f8.f_0 = (uintptr_t)(&g_103580a8);
    l_3fc.f_0 = (uintptr_t)(&l_3e8);
    *out_edx = (uintptr_t)(&l_3e8);
    {
        l_3f4.f_0 = esi;
        l_3f0.f_0 = eax;
        l_3ec.f_0 = l_3ec.f_0;
        pnx_callee_eax = reg_eax;
        ((uint32_t)fn_10312031(-1024, 0x0u, (*out_ecx), (uintptr_t)(&l_3e8), (uintptr_t)(&g_103580a8), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_3e8), (uintptr_t)(&g_103580a8)));
    }
    t9 = (uint32_t)(*out_edx);
    edx = t9;
L_100798b7:;
    l_3f0.f_0 = (uintptr_t)(&l_3e8);
    *out_edx = (uint32_t)edx;
    gcGmCommandSend(((void *)(*out_ecx)), (uintptr_t)(&l_3e8), 0u, (uint32_t)(*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t11 = (uint32_t)(*out_edx);
    *out_esi = l_3ec.f_0;
    *out_edx = t11;
    return arg3;
L_100798a4:;
    l_3f0.f_0 = esi;
    l_3f4.f_0 = (uintptr_t)(&g_1034f7e0);
    l_3f8.f_0 = (uintptr_t)(&l_3e8);
    *out_edx = edx;
    {
        l_3f0.f_0 = esi;
        l_3ec.f_0 = l_3ec.f_0;
        l_3e8.f_0 = l_3e8.f_0;
        pnx_callee_eax = reg_eax;
        ((uint32_t)fn_10312031(-1020, 0x0u, (*out_ecx), (uintptr_t)(&l_3e8), (uintptr_t)(&g_1034f7e0), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_3e8), (uintptr_t)(&g_1034f7e0)));
    }
    t10 = (uint32_t)(*out_edx);
    edx = t10;
    goto L_100798b7;
    return 0u;
}

#undef fn_10312031
#undef l_3dc
#undef l_3e0
#undef l_3e4
#undef l_3e8
#undef l_3ec
#undef l_3f0
#undef l_3f4
#undef l_3f8
#undef l_3fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_VOLUNTEER(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) cmdf_COM_VOLUNTEER((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
