/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021f360 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MenuPanels_GetWindowRect_1021f360.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

void MenuPanels_GetWindowRect(struct o_10119020_4 *arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n23266 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_n23266 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_1021f360_v22 *ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1021f360_v22 *t5;
    uint32_t t6;
    uintptr_t t7;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    *(uint16_t *)((unsigned char *)&l_8 + XI_BY(0x4, 0x8)) = (uint16_t)0x10u;
    *(uint16_t *)((unsigned char *)&l_8 + XI_BY(0x6, 0xa)) = (uint16_t)0x2eu;
    t1 = *(uintptr_t *)((unsigned char *)&l_8 + XI_BY(0x4, 0x8));
    l_8.f_0_2 = (uint16_t)0x10u;
    *((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2)) = (uint16_t)0x10u;
    l_18.f_0 = 0u;
    t2 = l_8.f_0_4;
    arg1->f_4_4 = t1;
    l_1c.f_0 = 0u;
    l_20.f_0 = (uintptr_t)(&l_8);
    arg1->f_0_4 = t2;
    l_8.f_0_4 = 0u;
    *(uintptr_t *)((unsigned char *)&l_8 + XI_BY(0x4, 0x8)) = 0u;
    *out_edx = (uintptr_t)(&l_8);
    CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_8), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    t3 = (*out_edx);
    arg1->f_0_2 = (uint16_t)arg1->f_0_2;
    arg1->f_4_2 = (uint16_t)arg1->f_4_2;
    arg1->f_2_2 = (uint16_t)arg1->f_2_2;
    arg1->f_6_2 = (uint16_t)arg1->f_6_2;
    if (g_10385ed4.a_0[0].f_0 == 0)
    {
        goto L_1021f400;
    }
    edx = t3;
    eax = (uintptr_t)(&g_10385ed4);
    edi = (uintptr_t)(&g_10385ed4);
L_1021f3d3:;
    *out_eax = (uintptr_t)((struct o_1021f360_v18 *)eax)->a_0[0].f_0;
    *out_edx = edx;
    t4 = (uintptr_t)((struct o_1021f360_v18 *)eax)->a_0[0].f_0;
    t5 = *((struct o_1021f360_v18 *)eax)->a_0[0].f_0;
    t6 = (uint32_t)(XI_AT(-24) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)t5, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        eax = t6;
        edx = t7;
        ebx = t5;
        goto L_1021f3f7;
    }
    edx = t7;
    if (((struct o_1021f360_v33 *)edi)[1].f_0 != 0)
    {
        eax = (uintptr_t)((((struct o_1021f360_v33 *)edi) + (1)));
        edi = (uintptr_t)((((struct o_1021f360_v33 *)edi) + (1)));
        goto L_1021f3d3;
    }
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return;
L_1021f3f7:;
    l_18.f_0 = (uintptr_t)arg1;
    (XI_AT(-28) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)ebx->f_8, (*out_edi), (*out_esi), (uintptr_t)arg1, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
L_1021f400:;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_GetWindowRect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) MenuPanels_GetWindowRect((struct o_10119020_4 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
