/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011fde0 */
#define XI_TYPED
#include "YmMenuShape_do_GetHeadPosition_1011fde0.h"
#include "CTkObList_GetHeadPosition_10126500.h"

/* not converted yet: menu_draw_quad */
#ifdef XI_JUDGE32
#include "menu_draw_quad_1011e980.h"
#ifdef XI_STACK
#define menu_draw_quad(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uintptr_t)(uint32_t)(menu_draw_quad)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (a17), (a18), (a19), (a20), (a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#else
#define menu_draw_quad(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uintptr_t)(uint32_t)(menu_draw_quad)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (a17), (a18), (a19), (a20), (a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#endif
#else
extern uintptr_t menu_draw_quad(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_draw_quad(sp, ...) (menu_draw_quad)(__VA_ARGS__)
#endif
/* not converted yet: CTkObList_GetNext */
#ifdef XI_JUDGE32
#include "CTkObList_GetNext_10126520.h"
#define CTkObList_GetNext(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkObList_GetNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkObList_GetNext(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t YmMenuShape_do_GetHeadPosition(uint32_t pnx_entry, uintptr_t self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg7, uintptr_t arg8, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, float arg_0xc, float arg_0x10, uintptr_t arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10010020_4 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d12;
    double d7;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_4;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_1011fbf0_19 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1011fdf8;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1011fe04;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1011fe32;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011fe69;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_4 - 0x4u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1011fe74;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            goto E_1011fe7c;
        case 7:
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            goto E_1011fe86;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            goto E_1011fe8c;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011fe9a;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            goto E_1011fea5;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            goto E_1011fea9;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            goto E_1011feb7;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011fec5;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011fec9;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011fede;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            goto E_1011fee9;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_4 = (uint32_t)(self + 4u);
    *out_edx = in_edx;
    t1 = ((struct o_1011fde0_1 *)self)->f_14;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(self + 4u), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    ebp = t1;
E_1011fdf8:;
    l_8.f_0 = eax;
    if (((uint8_t)arg_0x18) == 0u)
    {
    E_1011fe74:;
        esi = arg2;
        edi = arg1;
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        loc_4 = (uint32_t)(self + 4u);
    }
    else
    {
    E_1011fe04:;
        t4 = ((((uint32_t)((int16_t)((struct o_1011fde0_1 *)self)->f_22)) - ((uint32_t)((int16_t)((struct o_1011fde0_1 *)self)->f_20))) ^ ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_1011fde0_1 *)self)->f_22)) - ((uint32_t)((int16_t)((struct o_1011fde0_1 *)self)->f_20)))) >> 0x1fu))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_1011fde0_1 *)self)->f_22)) - ((uint32_t)((int16_t)((struct o_1011fde0_1 *)self)->f_20)))) >> 0x1fu));
        t5 = ((struct o_1011fde0_1 *)self)->f_20;
        t6 = ((struct o_1011fde0_1 *)self)->f_22;
        arg_0x18 = t4;
        d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x18))) * xi_fr(pnx_fcw, ((double)xi_as_f32(arg3)) - ((double)g_1032961c))) * ((double)g_10329a08));
        xi_fpush(pnx_st, pnx_top, d7);
        t8 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        eax = t8;
    E_1011fe32:;
        t9 = ((((uint32_t)((int16_t)((struct o_1011fde0_1 *)self)->f_26)) - ((uint32_t)((int16_t)((struct o_1011fde0_1 *)self)->f_24))) ^ ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_1011fde0_1 *)self)->f_26)) - ((uint32_t)((int16_t)((struct o_1011fde0_1 *)self)->f_24)))) >> 0x1fu))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((struct o_1011fde0_1 *)self)->f_26)) - ((uint32_t)((int16_t)((struct o_1011fde0_1 *)self)->f_24)))) >> 0x1fu));
        t10 = ((struct o_1011fde0_1 *)self)->f_24;
        t11 = ((struct o_1011fde0_1 *)self)->f_26;
        arg_0x18 = t9;
        d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x18))) * xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg4)) - ((double)g_1032961c))) * ((double)g_10329a08));
        xi_fpush(pnx_st, pnx_top, d12);
        t13 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        edi = (uint32_t)arg1 - ((uint32_t)((int16_t)eax));
        eax = t13;
    E_1011fe69:;
        edx = (uint32_t)((int16_t)eax);
        esi = (uint32_t)arg2 - ((uint32_t)((int16_t)eax));
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_4 = l_4;
    }
E_1011fe7c:;
    if (((int32_t)arg8) <= 0)
    {
        eax = arg8;
        ebx = 0u;
    }
    else
    {
    E_1011fe86:;
        arg_0x18 = arg8;
    L_1011fe8c:;
    E_1011fe8c:;
        l_1c.f_0 = (uintptr_t)(&l_8);
        ((uint32_t)CTkObList_GetNext((uintptr_t)(&l_8), edx, out_edx));
        t14 = (*out_edx);
        edx = t14;
    E_1011fe9a:;
        t15 = (uint32_t)arg_0x18 - 1u;
        t16 = arg_0x18;
        arg_0x18 = t15;
        if (t16 != 1u)
        {
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_4 = l_4;
            goto L_1011fe8c;
        }
        eax = t15;
        ebx = arg8;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_4 = l_4;
    }
E_1011fea5:;
    if (((int32_t)ebx) < ((int32_t)ebp))
    {
    E_1011fea9:;
        arg_0x18 = ebp - (uint32_t)ebx;
    L_1011feb7:;
    E_1011feb7:;
        l_1c.f_0 = (uintptr_t)(&l_8);
        *out_eax = (uintptr_t)((struct o_101177d0_v905 *)eax);
        t17 = ((struct o_1011fbf0_19 *)CTkObList_GetNext((uintptr_t)(&l_8), edx, out_edx));
        t18 = (*out_edx);
        eax = (uintptr_t)t17;
        edx = t18;
    E_1011fec5:;
        if (eax != 0)
        {
        E_1011fec9:;
            l_1c.f_0 = arg7;
            l_20.f_0 = arg5;
            l_24.f_0 = arg4;
            l_28.f_0 = arg3;
            l_2c.f_0 = esi;
            l_30.f_0 = edi;
            *out_ebx = arg7;
            {
                pnx_callee_eax = (uintptr_t)((struct o_101177d0_v905 *)(*out_eax));
                menu_draw_quad(-52, 0x0u, (uintptr_t)((struct o_1011fb60_v88 *)eax), arg5, arg7, (*out_ebp), (*out_ebx), (*out_edi), arg4, (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), edi, esi, xi_as_f32(arg3), xi_as_f32((uint32_t)arg4), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t19 = (*out_edx);
            edx = t19;
        }
    E_1011fede:;
        t20 = (uint32_t)arg_0x18 - 1u;
        t21 = arg_0x18;
        arg_0x18 = t20;
        if (t21 != 1u)
        {
            eax = t20;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_4 = l_4;
            goto L_1011feb7;
        }
        eax = t20;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
    }
E_1011fee9:;
    *out_ebx = loc_c;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = loc_10;
    *out_edx = edx;
    return eax;
}

#undef menu_draw_quad
#undef CTkObList_GetNext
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMenuShape_do_GetHeadPosition(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) ((uint32_t)(uintptr_t)(XI_SP(a19) YmMenuShape_do_GetHeadPosition(((a0) == 0x1011fdf8u ? 1u : (a0) == 0x1011fe04u ? 2u : (a0) == 0x1011fe32u ? 3u : (a0) == 0x1011fe69u ? 4u : (a0) == 0x1011fe74u ? 5u : (a0) == 0x1011fe7cu ? 6u : (a0) == 0x1011fe86u ? 7u : (a0) == 0x1011fe8cu ? 8u : (a0) == 0x1011fe9au ? 9u : (a0) == 0x1011fea5u ? 10u : (a0) == 0x1011fea9u ? 11u : (a0) == 0x1011feb7u ? 12u : (a0) == 0x1011fec5u ? 13u : (a0) == 0x1011fec9u ? 14u : (a0) == 0x1011fedeu ? 15u : (a0) == 0x1011fee9u ? 16u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (a20), (a21), (uintptr_t)(uintptr_t)(a22), (a23), (a24), (a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30), (uintptr_t *)(uintptr_t)(a31), (uintptr_t *)(uintptr_t)(a32))))
