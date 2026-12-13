/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f1c49.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

void D3DX_png_do_read_transformations(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (220)) != 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = arg1;
    }
    else
    {
        *out_esi = arg1;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        (D3DX_png_error(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, 0x10348124u, in_eax, (uint32_t)(uintptr_t)(self), in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t1 = machine_edx;
        t2 = machine_esi;
        ecx = 0x10348124u;
        edx = t1;
        esi = t2;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (97)) & 0x10u) != 0u)
    {
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (248)) != 3u)
        {
            if (xi_ld16(XI_PTR(unsigned char *, esi) + (266)) == 0u)
            {
                loc_8 = 0u;
            }
            else
            {
                loc_8 = esi + 0x160u;
            }
            t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (220)) + 1u;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (D3DX_png_do_expand(0u, XI_CAST(unsigned char *, ecx), esi + 0xf0u, t9, loc_8, eax, in_ebx, ecx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebx, edx, esi + 0xf0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t10 = in_ecx;
            t11 = machine_edx;
            ecx = t10;
            edx = t11;
        }
        else
        {
            t3 = xi_ld16(XI_PTR(unsigned char *, esi) + (266));
            t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (348));
            t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (260));
            t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (220)) + 1u;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (D3DX_png_do_expand_palette(0u, XI_CAST(unsigned char *, ecx), esi + 0xf0u, t6, t5, t4, t3, eax, in_ebx, ecx, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebx, edx, esi + 0xf0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t7 = in_ecx;
            t8 = machine_edx;
            ecx = t7;
            edx = t8;
        }
    }
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (97)) & 0x20u) != 0u)
    {
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (278)) != 3u)
        {
            t12 = xi_ld32(XI_PTR(unsigned char *, esi) + (300));
            t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (324));
            t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (312));
            t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (220)) + 1u;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
            (D3DX_png_do_gamma(ecx, XI_CAST(unsigned char *, esi + 0xf0u), t15, t14, t13, t12, in_esi, eax, 0u, ecx, 0u, edx, esi, 0u, 0u, 0u, 0u, esi + 0xf0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t16 = in_ecx;
            t17 = machine_edx;
            ecx = t16;
            edx = t17;
        }
    }
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (97)) & 4u) != 0u)
    {
        t18 = xi_ld32(XI_PTR(unsigned char *, esi) + (220)) + 1u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        (D3DX_png_do_chop(esi + 0xf0u, t18, edx, &pnx_callee_edx), 0u);
        t19 = machine_edx;
        ecx = t18;
        edx = t19;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (96)) & 0x40u) != 0u)
    {
        t20 = xi_ld32(XI_PTR(unsigned char *, esi) + (376));
        t21 = xi_ld32(XI_PTR(unsigned char *, esi) + (372));
        t22 = xi_ld32(XI_PTR(unsigned char *, esi) + (220)) + 1u;
        *out_eax = esi + 0xf0u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t23 = (D3DX_png_do_dither(XI_CAST(unsigned char *, ecx), esi + 0xf0u, t22, t21, t20, esi + 0xf0u, &pnx_callee_edx), 0u);
        t24 = in_ecx;
        t25 = machine_edx;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (244)) != 0u)
        {
            ecx = t24;
            edx = t25;
        }
        else
        {
            eax = t23;
            ecx = t24;
            edx = t25;
            *out_esi = esi;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (D3DX_png_error(0u, XI_CAST(unsigned char *, ecx), esi, 0x10348100u, in_eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t26 = machine_edx;
            t27 = machine_esi;
            ecx = 0x10348100u;
            edx = t26;
            esi = t27;
        }
    }
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (96)) & 8u) != 0u)
    {
        t28 = xi_ld32(XI_PTR(unsigned char *, esi) + (220)) + 1u;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        D3DX_png_do_unshift(0u, esi + 0xf0u, t28, esi + 0x155u, in_ebp, in_ebx, in_ecx, in_edi, machine_edx, esi, in_of, in_pf, in_sf, in_zf, esi + 0xf0u, in_ebx, in_edi, machine_edx, esi, esi + 0xf0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t29 = in_ecx;
        t30 = machine_edx;
        ecx = t29;
        edx = t30;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (96)) & 4u) != 0u)
    {
        t31 = xi_ld32(XI_PTR(unsigned char *, esi) + (220)) + 1u;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        (D3DX_png_do_unpack(XI_CAST(unsigned char *, ecx), esi + 0xf0u, t31, edx, &pnx_callee_edx), 0u);
        t32 = machine_edx;
        ecx = t31;
        edx = t32;
    }
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (96)) & 1u)
    {
        t33 = xi_ld32(XI_PTR(unsigned char *, esi) + (220)) + 1u;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        (D3DX_png_do_bgr(esi + 0xf0u, t33, edx, &pnx_callee_edx), 0u);
        t34 = machine_edx;
        ecx = t33;
        edx = t34;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (97)) & 0x80u) != 0u)
    {
        t35 = xi_ld32(XI_PTR(unsigned char *, esi) + (92));
        t36 = xi_ld16(XI_PTR(unsigned char *, esi) + (286));
        t37 = xi_ld32(XI_PTR(unsigned char *, esi) + (220)) + 1u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        (D3DX_png_do_read_filler(0u, XI_CAST(unsigned char *, ecx), esi + 0xf0u, t37, t36, t35, in_esi, in_edi, edx, esi, esi + 0xf0u, 0u, t36, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t38 = in_ecx;
        t39 = machine_edx;
        ecx = t38;
        edx = t39;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (96)) & 0x10u) != 0u)
    {
        t40 = xi_ld32(XI_PTR(unsigned char *, esi) + (220)) + 1u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        (D3DX_png_do_swap(esi + 0xf0u, t40, &pnx_callee_edx), 0u);
        t41 = machine_edx;
        edx = t41;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
