/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021fbd0 */
#define XI_TYPED
#include "MenuPanels_DrawNameRows_1021fbd0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkTarget_fn_101cb090_101cb090.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "draw_string_101c9780.h"

void MenuPanels_DrawNameRows(uintptr_t arg4, void *arg5, uintptr_t arg6, uintptr_t arg1, uintptr_t arg2, uintptr_t *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_101359c0_v40 l_c;
    struct o_10008020_v122 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    struct o_10131b70_v120 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10131b70_v120 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_c.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_c.f_0_4 + 2)) = (uint16_t)0u;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_1c.f_0 = (uintptr_t)(&l_c);
    if (((uint8_t)arg1) == 0u)
    {
        t4 = ((struct o_1011a490_v80 *)g_1057847c)->f_8;
        t5 = (XI_AT(-32) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t4, (*out_edi), (*out_esi), (uintptr_t)(&l_c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        t6 = (*out_ecx);
        eax = t5;
        ecx = t6;
        ebp = l_c.f_0_4;
    }
    else
    {
        t1 = g_10663acc->f_8;
        t2 = (XI_AT(-32) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, (*out_edi), (*out_esi), (uintptr_t)(&l_c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        t3 = (*out_ecx);
        eax = t2;
        ecx = t3;
        ebp = l_8.f_0_4 - 0x66u;
    }
    l_1c.f_0 = in_ebx;
    if (((int32_t)arg4) <= 0)
    {
        edx = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
        edi = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 2u;
        goto L_1021fc97;
    }
    edx = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    esi = 0u;
    edi = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 2u;
L_1021fc32:;
    if (((struct o_1021fbd0_v29 *)arg3[(int32_t)esi])->f_a0 != 0u)
    {
        eax = arg3[(int32_t)esi];
        l_20.f_0 = (uint32_t)((uint32_t)arg6 + esi);
        t7 = ((uint32_t)eax & 0xffffff00u) | ((struct o_1021fbd0_v29 *)eax)->f_ec;
        l_24.f_0 = t7;
        l_28.f_0 = (uint32_t)((uint32_t)edi + 7u);
        l_2c.f_0 = (uint32_t)((uint32_t)ebp + 0x1au);
        *out_ebx = arg4;
        *out_edx = (uint32_t)ebp + 0x1au;
        (XI_AT(-48) CTkTarget_fn_101cb090((uint32_t)ebp + 0x1au, (uint32_t)edi + 7u, t7, (uint32_t)arg6 + esi, (*out_eax), out_ecx, out_edx));
        t8 = (*out_edx);
        edx = t8;
    }
    if (((struct o_1021fbd0_v29 *)arg3[(int32_t)esi])->f_210 == 0u)
    {
        eax = arg3[(int32_t)esi];
        eax = (uint32_t)eax + 0x7cu;
    }
    else
    {
        eax = arg3[(int32_t)esi];
        eax = (uint32_t)eax + 0x214u;
    }
    l_20.f_0 = (uintptr_t)arg5;
    l_24.f_0 = eax;
    l_28.f_0 = edi;
    l_2c.f_0 = ebp;
    l_30.f_0 = 0x66u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)arg5;
    *out_edx = edx;
    t9 = (XI_AT(-52) YkWndFriendMenuMess_fn_101c9d50(0u, ((void *)(*out_ecx)), eax, ebp, 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_eax), 0x66u, ebp, edi, eax, (uintptr_t)arg5, out_ecx, out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((int32_t)(esi + 1u)) < ((int32_t)arg4))
    {
        edx = t11;
        esi = esi + 1u;
        edi = (uint32_t)edi + 0x10u;
        goto L_1021fc32;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    edi = (uint32_t)edi + 0x10u;
L_1021fc97:;
    l_1c.f_0 = 0x80808080u;
    if (((uint8_t)arg1) == 0u)
    {
        edi = ((uint32_t)edi) + 4u;
        goto L_1021fcc3;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
    edi = ((uint32_t)edi) + 4u;
    l_20.f_0 = arg2;
    l_24.f_0 = edi;
    l_28.f_0 = (uint32_t)((uint32_t)ebp + 0x52u);
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0_4 = l_c.f_0_4;
        l_8.f_0_4 = l_8.f_0_4;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-44) draw_string((uint32_t)ebp + 0x52u, edi, arg2, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    return;
L_1021fcc3:;
    l_20.f_0 = arg2;
    l_24.f_0 = edi;
    l_28.f_0 = ebp;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0_4 = l_c.f_0_4;
        l_8.f_0_4 = l_8.f_0_4;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-44) draw_string(ebp, edi, arg2, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    return;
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_DrawNameRows(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a15) MenuPanels_DrawNameRows((uintptr_t)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
