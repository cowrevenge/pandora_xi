/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011fc80 */
#define XI_TYPED
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "YmMenuShape_Draw_1011fb60.h"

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
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t YmMenuShape_ExtraDraw(uint32_t pnx_entry, uintptr_t self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg7, uintptr_t arg8, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, float arg_0xc, float arg_0x10, uintptr_t arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d12;
    double d17;
    double d5;
    double d6;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uint32_t loc_8;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    struct o_1011fb60_18 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1011fcb1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_8 = l_8;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1011fcc2;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1011fcec;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1011fcf4;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_8 - 0x4u;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1011fd64;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_8 - 0x4u;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1011fd6c;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_8 - 0x4u;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1011fd76;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_8 - 0x4u;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1011fd7a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011fd8b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            goto E_1011fd8f;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            goto E_1011fd93;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            goto E_1011fda1;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011fdb3;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011fdc8;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            goto E_1011fdd3;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    t1 = ((struct o_1011fc80_1 *)self)->f_14;
    l_4.f_0 = t1;
    l_8 = (uint32_t)(self + 4u);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(self + 4u), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    d5 = (double)xi_as_f32((uint32_t)arg3);
    l_c.f_0 = t2;
    if (d5 != ((double)g_1032961c))
    {
        eax = (t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
        ecx = t3;
        edx = t4;
        ebp = t1;
        goto L_1011fcec;
    }
    eax = (t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
    ecx = t3;
    edx = t4;
    ebp = t1;
E_1011fcb1:;
    d6 = (double)xi_as_f32((uint32_t)arg4);
    if (d6 != ((double)g_1032961c))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d6, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1011fcec;
    }
E_1011fcc2:;
    l_20.f_0 = arg8;
    l_24.f_0 = arg7;
    l_28.f_0 = arg5;
    l_2c.f_0 = arg2;
    l_30.f_0 = arg1;
    *out_eax = arg2;
    *out_edx = arg5;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-52) YmMenuShape_Draw(0u, self, arg7, arg1, arg2, arg5, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), arg8, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t8;
    return t7;
L_1011fcec:;
E_1011fcec:;
    if (((uint8_t)arg_0x18) == 0u)
    {
    E_1011fd64:;
        esi = arg2;
        edi = arg1;
    }
    else
    {
    E_1011fcf4:;
        t9 = ((((uint32_t)((int16_t)((struct o_1011fc80_1 *)self)->f_22)) - ((uint32_t)((int16_t)((struct o_1011fc80_1 *)self)->f_20))) ^ ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_1011fc80_1 *)self)->f_22)) - ((uint32_t)((int16_t)((struct o_1011fc80_1 *)self)->f_20)))) >> 0x1fu))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_1011fc80_1 *)self)->f_22)) - ((uint32_t)((int16_t)((struct o_1011fc80_1 *)self)->f_20)))) >> 0x1fu));
        t10 = ((struct o_1011fc80_1 *)self)->f_22;
        t11 = ((struct o_1011fc80_1 *)self)->f_20;
        arg_0x18 = t9;
        d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x18))) * xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg3)) - ((double)g_1032961c))) * ((double)g_10329a08));
        xi_fpush(pnx_st, pnx_top, d12);
        t13 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t14 = ((((uint32_t)((int16_t)((struct o_1011fc80_1 *)self)->f_26)) - ((uint32_t)((int16_t)((struct o_1011fc80_1 *)self)->f_24))) ^ ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_1011fc80_1 *)self)->f_26)) - ((uint32_t)((int16_t)((struct o_1011fc80_1 *)self)->f_24)))) >> 0x1fu))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_1011fc80_1 *)self)->f_26)) - ((uint32_t)((int16_t)((struct o_1011fc80_1 *)self)->f_24)))) >> 0x1fu));
        t15 = ((struct o_1011fc80_1 *)self)->f_24;
        t16 = ((struct o_1011fc80_1 *)self)->f_26;
        arg_0x18 = t14;
        d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x18))) * xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg4)) - ((double)g_1032961c))) * ((double)g_10329a08));
        xi_fpush(pnx_st, pnx_top, d17);
        t18 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        edx = (uint32_t)((int16_t)t18);
        esi = (uint32_t)arg2 - ((uint32_t)((int16_t)t18));
        edi = (uint32_t)arg1 - ((uint32_t)((int16_t)t13));
    }
E_1011fd6c:;
    if (((int32_t)arg8) <= 0)
    {
        eax = arg8;
        ebx = 0u;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        loc_8 = (uint32_t)(self + 4u);
    }
    else
    {
    E_1011fd76:;
        ebp = arg8;
    L_1011fd7a:;
    E_1011fd7a:;
        l_20.f_0 = (uintptr_t)(&l_c);
        *out_eax = (uintptr_t)(&l_c);
        t19 = CTkObList_GetNext((struct o_100016c0_v553 **)(&l_c), edx, out_edx);
        t20 = (*out_edx);
        if (ebp != 1u)
        {
            edx = t20;
            ebp = (uint32_t)ebp - 1u;
            goto L_1011fd7a;
        }
        eax = t19;
        edx = t20;
    E_1011fd8b:;
        ebx = arg8;
        ebp = l_4.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_8 = l_8;
    }
E_1011fd8f:;
    if (((int32_t)ebx) < ((int32_t)ebp))
    {
    E_1011fd93:;
        arg_0x18 = (uint32_t)ebp - (uint32_t)ebx;
    L_1011fda1:;
    E_1011fda1:;
        l_20.f_0 = (uintptr_t)(&l_c);
        *out_eax = eax;
        t21 = ((struct o_1011fb60_18 *)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_c), edx, out_edx));
        t22 = (*out_edx);
        if (t21 == 0)
        {
            edx = t22;
        }
        else
        {
            eax = (uintptr_t)t21;
        E_1011fdb3:;
            l_20.f_0 = arg7;
            l_24.f_0 = arg5;
            l_28.f_0 = arg4;
            l_2c.f_0 = arg3;
            l_30.f_0 = esi;
            l_34.f_0 = edi;
            *out_ebx = arg7;
            {
                pnx_callee_eax = (*out_eax);
                ((uint32_t)menu_draw_quad(-56, 0x0u, (uintptr_t)((struct o_1011fb60_18 *)eax), arg5, arg7, (*out_ebp), (*out_ebx), (*out_edi), arg4, (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), edi, esi, xi_as_f32((uint32_t)arg3), xi_as_f32((uint32_t)arg4), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, edi, esi, 0u, 0u, arg5, arg7));
            }
            t23 = (*out_edx);
            edx = t23;
        }
    E_1011fdc8:;
        t24 = (uint32_t)arg_0x18 - 1u;
        t25 = arg_0x18;
        arg_0x18 = t24;
        if (t25 != 1u)
        {
            eax = t24;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
            loc_8 = l_8;
            goto L_1011fda1;
        }
        eax = t24;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
    }
E_1011fdd3:;
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    *out_edx = edx;
    return eax;
}

#undef menu_draw_quad
#undef free_ftol_10311c6c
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMenuShape_ExtraDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) ((uint32_t)(uintptr_t)(XI_SP(a19) YmMenuShape_ExtraDraw(((a0) == 0x1011fcb1u ? 1u : (a0) == 0x1011fcc2u ? 2u : (a0) == 0x1011fcecu ? 3u : (a0) == 0x1011fcf4u ? 4u : (a0) == 0x1011fd64u ? 5u : (a0) == 0x1011fd6cu ? 6u : (a0) == 0x1011fd76u ? 7u : (a0) == 0x1011fd7au ? 8u : (a0) == 0x1011fd8bu ? 9u : (a0) == 0x1011fd8fu ? 10u : (a0) == 0x1011fd93u ? 11u : (a0) == 0x1011fda1u ? 12u : (a0) == 0x1011fdb3u ? 13u : (a0) == 0x1011fdc8u ? 14u : (a0) == 0x1011fdd3u ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (a20), (a21), (uintptr_t)(uintptr_t)(a22), (a23), (a24), (a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30), (uintptr_t *)(uintptr_t)(a31), (uintptr_t *)(uintptr_t)(a32))))
