/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011fbf0 */
#define XI_TYPED
#include "CIwPatchSub4_menu_lobbywin_step_GetHeadPosition_1011fbf0.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

/* not converted yet: menu_draw_quad */
#ifdef XI_JUDGE32
#include "menu_draw_quad_1011e980.h"
#ifdef XI_STACK
#define menu_draw_quad(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, ...) ((uintptr_t)(uint32_t)(menu_draw_quad)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (a17), (a18), (a19), (a20), (a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#else
#define menu_draw_quad(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, ...) ((uintptr_t)(uint32_t)(menu_draw_quad)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (a17), (a18), (a19), (a20), (a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#endif
#else
extern uintptr_t menu_draw_quad(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define menu_draw_quad(sp, ...) (menu_draw_quad)(__VA_ARGS__)
#endif
void CIwPatchSub4_menu_lobbywin_step_GetHeadPosition(uint32_t pnx_entry, uintptr_t self, uintptr_t arg4, uintptr_t arg5, uint32_t arg6, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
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
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_1011fb60_18 *t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = (uint32_t)machine_ebx - 0x4u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1011fc16;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = (uint32_t)machine_ebx - 0x4u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1011fc1a;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = (uint32_t)machine_ebx - 0x4u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1011fc29;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = (uint32_t)machine_ebx - 0x4u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1011fc2d;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = (uint32_t)machine_ebx - 0x4u;
            goto E_1011fc35;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = (uint32_t)machine_ebx - 0x4u;
            goto E_1011fc3b;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            self = (uint32_t)machine_ebx - 0x4u;
            goto E_1011fc4b;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            self = (uint32_t)machine_ebx - 0x4u;
            goto E_1011fc68;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1011fc71;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    t1 = ((struct o_1011fb60_1 *)self)->f_14;
    l_4.f_0 = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(self + 4u), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    l_8.f_0 = t2;
    if (((int32_t)arg5) <= 0)
    {
        eax = arg5;
        edx = t3;
        ebp = t1;
        esi = 0u;
    }
    else
    {
        edx = t3;
        ebp = t1;
    E_1011fc16:;
        edi = arg5;
    L_1011fc1a:;
    E_1011fc1a:;
        l_1c.f_0 = (uintptr_t)(&l_8);
        *out_eax = (uintptr_t)(&l_8);
        t4 = CTkObList_GetNext((struct o_100016c0_v553 **)(&l_8), edx, out_edx);
        t5 = (*out_edx);
        if (edi != 1u)
        {
            edx = t5;
            edi = (uint32_t)edi - 1u;
            goto L_1011fc1a;
        }
        eax = t4;
        edx = t5;
        esi = arg5;
    }
E_1011fc29:;
    if (((int32_t)esi) >= ((int32_t)ebp))
    {
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
    }
    else
    {
    E_1011fc2d:;
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
    L_1011fc35:;
    E_1011fc35:;
        if (((int32_t)esi) >= ((int32_t)arg6))
        {
            goto L_1011fc71;
        }
    E_1011fc3b:;
        l_1c.f_0 = (uintptr_t)(&l_8);
        *out_eax = eax;
        t6 = ((struct o_1011fb60_18 *)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_8), edx, out_edx));
        t7 = (*out_edx);
        if (t6 == 0)
        {
            edx = t7;
        }
        else
        {
            eax = (uintptr_t)t6;
        E_1011fc4b:;
            l_1c.f_0 = arg4;
            l_20.f_0 = arg3;
            l_24.f_0 = 0x3f800000u;
            l_28.f_0 = 0x3f800000u;
            l_2c.f_0 = arg2;
            l_30.f_0 = arg1;
            *out_ebx = self + 4u;
            {
                pnx_callee_eax = (*out_eax);
                ((uint32_t)menu_draw_quad(-52, 0x0u, (uintptr_t)((struct o_1011fb60_18 *)eax), arg3, arg4, (*out_ebp), (*out_ebx), (*out_edi), arg2, (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), arg1, arg2, xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, arg1, arg2, 0u, 0u, arg3, arg4));
            }
            t8 = (*out_edx);
            edx = t8;
        }
    E_1011fc68:;
        if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)l_4.f_0))
        {
            eax = l_4.f_0;
            esi = (uint32_t)esi + 1u;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            goto L_1011fc35;
        }
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
    }
L_1011fc71:;
E_1011fc71:;
    *out_ebx = loc_c;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = loc_10;
    return;
}

#undef menu_draw_quad
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwPatchSub4_menu_lobbywin_step_GetHeadPosition(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a18) CIwPatchSub4_menu_lobbywin_step_GetHeadPosition(((a0) == 0x1011fc16u ? 1u : (a0) == 0x1011fc1au ? 2u : (a0) == 0x1011fc29u ? 3u : (a0) == 0x1011fc2du ? 4u : (a0) == 0x1011fc35u ? 5u : (a0) == 0x1011fc3bu ? 6u : (a0) == 0x1011fc4bu ? 7u : (a0) == 0x1011fc68u ? 8u : (a0) == 0x1011fc71u ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
