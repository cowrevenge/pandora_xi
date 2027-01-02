/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f1c49 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "D3DX_png_do_read_transformations_102f1c49.h"
#include "D3DX_png_do_bgr_102f0035.h"
#include "D3DX_png_do_chop_102f0b9b.h"
#include "D3DX_png_do_dither_102f171f.h"
#include "D3DX_png_do_expand_102f13cd.h"
#include "D3DX_png_do_expand_palette_102f11c5.h"
#include "D3DX_png_do_gamma_102f0e77.h"
#include "D3DX_png_do_read_filler_102f0bdf.h"
#include "D3DX_png_do_swap_102f0008.h"
#include "D3DX_png_do_unpack_102f0914.h"
#include "D3DX_png_do_unshift_102f0a24.h"
#include "D3DX_png_error_102ef234.h"

void D3DX_png_do_read_transformations(struct x_menu_conf1 *self, struct o_102f1c49_1 *arg1, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1008edc0_3 *loc_8;
    uintptr_t t1;
    void *t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t *t13;
    struct x_menu_conf1 *t14;
    uintptr_t t15;
    void *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_102f1c49_1 *t2;
    struct x_menu_conf1 *t20;
    struct x_menu_conf1 *t21;
    uintptr_t t22;
    uint32_t t23;
    void *t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_102f1c49_v19 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    struct x_menu_conf1 *t4;
    uintptr_t t40;
    uintptr_t t41;
    struct o_10005a40_v6162 *t5;
    uint32_t t6;
    void *t7;
    uintptr_t t8;
    uint32_t t9;
    if (arg1->f_dc != 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        esi = (uintptr_t)arg1;
    }
    else
    {
        *out_esi = (uintptr_t)arg1;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-16) D3DX_png_error(0u, (void *)self, (struct o_102ef234_2 *)arg1, (uintptr_t)(&g_10348124), in_edx, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t1 = (*out_edx);
        t2 = ((struct o_102f1c49_1 *)(*out_esi));
        ecx = (uintptr_t)(&g_10348124);
        edx = t1;
        esi = (uintptr_t)t2;
    }
    if ((((struct o_102f1c49_v19 *)esi)->f_61 & 0x10u) != 0u)
    {
        if (((struct o_102f1c49_v19 *)esi)->f_f8 != 3u)
        {
            if (((struct o_102f1c49_v19 *)esi)->f_10a == 0u)
            {
                loc_8 = 0;
            }
            else
            {
                loc_8 = (struct o_1008edc0_3 *)(&((struct o_102f1c49_v19 *)esi)->p_160);
            }
            t9 = ((struct o_102f1c49_v19 *)esi)->f_dc + 1u;
            *out_edx = edx;
            D3DX_png_do_expand(0u, (uintptr_t)((struct x_menu_conf1 *)ecx), t9, (uintptr_t)loc_8, 0u, (*out_eax), reg_ebx, (uintptr_t)((struct x_menu_conf1 *)ecx), (struct x_menu_conf1 *)reg_edi, (*out_edx), (struct o_102bf6a6_v135 *)(*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebx, (uintptr_t)(((unsigned char *)((struct o_102f1c49_v19 *)esi) + XI_BY(0xf0, 0xf4))), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t10 = ((void *)(*out_ecx));
            t11 = (*out_edx);
            ecx = (uintptr_t)t10;
            edx = t11;
        }
        else
        {
            t3 = ((struct o_102f1c49_v19 *)esi)->f_10a;
            t4 = ((struct o_102f1c49_v19 *)esi)->f_15c;
            t5 = ((struct o_102f1c49_v19 *)esi)->f_104;
            t6 = ((struct o_102f1c49_v19 *)esi)->f_dc + 1u;
            *out_edx = edx;
            D3DX_png_do_expand_palette(0u, (uintptr_t)((struct x_menu_conf1 *)ecx), (uint8_t *)t4, t3, t6, (struct o_102c1a72_3 *)t5, 0u, (*out_eax), reg_ebx, (uintptr_t)((struct x_menu_conf1 *)ecx), (*out_edx), (struct o_102bf6a6_v135 *)(*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebx, (uintptr_t)(((unsigned char *)((struct o_102f1c49_v19 *)esi) + XI_BY(0xf0, 0xf4))), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t7 = ((void *)(*out_ecx));
            t8 = (*out_edx);
            ecx = (uintptr_t)t7;
            edx = t8;
        }
    }
    if ((((struct o_102f1c49_v19 *)esi)->f_61 & 0x20u) != 0u)
    {
        if (((struct o_102f1c49_v19 *)esi)->f_116 != 3u)
        {
            t12 = ((struct o_102f1c49_v19 *)esi)->f_12c;
            t13 = ((struct o_102f1c49_v19 *)esi)->f_144;
            t14 = ((struct o_102f1c49_v19 *)esi)->f_138;
            t15 = ((struct o_102f1c49_v19 *)esi)->f_dc + 1u;
            *out_edx = edx;
            {
                l_4.f_0 = in_esi;
                D3DX_png_do_gamma(0u, (uintptr_t)((void *)ecx), t13, t12, t15, (uint8_t *)t14, 0u, (struct o_10003710_t3 *)(*out_eax), reg_ebx, (uintptr_t)((void *)ecx), reg_edi, (*out_esi), in_of, in_pf, in_sf, in_zf, (uintptr_t)(((unsigned char *)((struct o_102f1c49_v19 *)esi) + XI_BY(0xf0, 0xf4))), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t16 = ((void *)(*out_ecx));
            t17 = (*out_edx);
            ecx = (uintptr_t)t16;
            edx = t17;
        }
    }
    if ((((struct o_102f1c49_v19 *)esi)->f_61 & 4u) != 0u)
    {
        t18 = ((struct o_102f1c49_v19 *)esi)->f_dc + 1u;
        *out_edx = edx;
        D3DX_png_do_chop((struct o_102f0914_1 *)(((unsigned char *)((struct o_102f1c49_v19 *)esi) + XI_BY(0xf0, 0xf4))), t18, (*out_edx), out_edx);
        t19 = (*out_edx);
        ecx = t18;
        edx = t19;
    }
    if ((((struct o_102f1c49_v19 *)esi)->f_60 & 0x40u) != 0u)
    {
        t20 = ((struct o_102f1c49_v19 *)esi)->f_178;
        t21 = ((struct o_102f1c49_v19 *)esi)->f_174;
        t22 = ((struct o_102f1c49_v19 *)esi)->f_dc + 1u;
        *out_eax = (uintptr_t)(((unsigned char *)((struct o_102f1c49_v19 *)esi) + XI_BY(0xf0, 0xf4)));
        *out_edx = edx;
        t23 = D3DX_png_do_dither((uintptr_t)((void *)ecx), (uint8_t *)t20, t22, (uint8_t *)t21, (*out_edx), (uintptr_t)(((unsigned char *)((struct o_102f1c49_v19 *)esi) + XI_BY(0xf0, 0xf4))), out_edx);
        t24 = ((void *)(*out_ecx));
        t25 = (*out_edx);
        if (((struct o_102f1c49_v19 *)esi)->f_f4 != 0)
        {
            ecx = (uintptr_t)t24;
            edx = t25;
        }
        else
        {
            eax = t23;
            ecx = (uintptr_t)t24;
            edx = t25;
            *out_esi = (uintptr_t)((struct o_102f1c49_v19 *)esi);
            {
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-16) D3DX_png_error(0u, ((void *)ecx), (struct o_102ef234_2 *)((struct o_102f1c49_v19 *)esi), (uintptr_t)(&g_10348100), edx, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t26 = (*out_edx);
            t27 = ((struct o_102f1c49_v19 *)(*out_esi));
            ecx = (uintptr_t)(&g_10348100);
            edx = t26;
            esi = (uintptr_t)t27;
        }
    }
    if ((((struct o_102f1c49_v155 *)esi)->f_60 & 8u) != 0u)
    {
        t28 = ((struct o_102f1c49_v155 *)esi)->f_dc + 1u;
        *out_ecx = ecx;
        *out_edx = edx;
        D3DX_png_do_unshift(0u, (struct o_10004f10_18 *)t28, (struct o_102f0a24_2 *)(&((struct o_102f1c49_v155 *)esi)->p_155), (uintptr_t)(&((struct o_102f1c49_v155 *)esi)->a_f0[0]), reg_ebp, reg_ebx, (*out_ecx), reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (uintptr_t)(&((struct o_102f1c49_v155 *)esi)->a_f0[0]), reg_ebx, reg_edi, (*out_esi), (uintptr_t)(&((struct o_102f1c49_v155 *)esi)->a_f0[0]), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t29 = (*out_ecx);
        t30 = (*out_edx);
        ecx = t29;
        edx = t30;
    }
    if ((((struct o_102f1c49_v155 *)esi)->f_60 & 4u) != 0u)
    {
        t31 = ((struct o_102f1c49_v155 *)esi)->f_dc + 1u;
        D3DX_png_do_unpack((uintptr_t)((void *)ecx), (uintptr_t)(&((struct o_102f1c49_v155 *)esi)->a_f0[0]), t31, edx, out_edx);
        t32 = (*out_edx);
        ecx = t31;
        edx = t32;
    }
    if (((struct o_102f1c49_v155 *)esi)->f_60 & 1u)
    {
        t33 = ((struct o_102f1c49_v155 *)esi)->f_dc + 1u;
        D3DX_png_do_bgr((uintptr_t)(&((struct o_102f1c49_v155 *)esi)->a_f0[0]), (struct o_102c3440_1 *)t33, edx, out_edx);
        t34 = (*out_edx);
        ecx = t33;
        edx = t34;
    }
    if ((((struct o_102f1c49_v155 *)esi)->f_61 & 0x80u) != 0u)
    {
        t35 = ((struct o_102f1c49_v155 *)esi)->f_5c;
        t36 = ((struct o_102f1c49_v155 *)esi)->f_11e;
        t37 = ((struct o_102f1c49_v155 *)esi)->f_dc + 1u;
        *out_edx = edx;
        {
            l_4.f_0 = in_esi;
            D3DX_png_do_read_filler(0u, (uintptr_t)((void *)ecx), t35, t37, (*out_eax), reg_ebx, (uintptr_t)((void *)ecx), (void *)reg_edi, (struct o_102bf6a6_v135 *)(*out_esi), (uintptr_t)(&((struct o_102f1c49_v155 *)esi)->a_f0[0]), (uint32_t)(((uintptr_t)(&((struct o_102f1c49_v155 *)esi)->a_f0[0])) >> 24), t36, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t38 = (*out_ecx);
        t39 = (*out_edx);
        ecx = t38;
        edx = t39;
    }
    if ((((struct o_102f1c49_v155 *)esi)->f_60 & 0x10u) != 0u)
    {
        t40 = ((struct o_102f1c49_v155 *)esi)->f_dc + 1u;
        *out_edx = edx;
        D3DX_png_do_swap((uintptr_t)(&((struct o_102f1c49_v155 *)esi)->a_f0[0]), (struct o_10004f10_18 *)t40, out_edx);
        t41 = (*out_edx);
        edx = t41;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_do_read_transformations(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a12) D3DX_png_do_read_transformations((struct x_menu_conf1 *)(uintptr_t)(a0), (struct o_102f1c49_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
