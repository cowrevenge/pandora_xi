/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f69d3.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_calc_output_dimensions_102f69d3.h"
#include "D3DX_use_merged_upsample_102f6962.h"

void D3DX_jpeg_calc_output_dimensions(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t of;
    uint32_t sf;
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
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (16)) == 0xcau)
    {
        esi = arg_0x4;
    }
    else
    {
        esi = arg_0x4;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (20), (uint32_t)(0x12u));
        t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (24), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0))))(t1, esi);
    }
    t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
    if (t2 << 3u > xi_ld32(XI_PTR(unsigned char *, esi) + (48)))
    {
        eax = t2;
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
        if (eax << 2u > ecx)
        {
            edx = eax << 2u;
            if (eax * 2u > ecx)
            {
                t27 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
                xi_st32(XI_PTR(unsigned char *, esi) + (92), (uint32_t)(t27));
                t28 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
                xi_st32(XI_PTR(unsigned char *, esi) + (276), (uint32_t)(8u));
                eax = t28;
            }
            else
            {
                eax = eax * 2u;
                t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
                t20 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102f58cdu)(t19, 2u);
                t21 = in_ecx;
                t22 = in_edx;
                t23 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
                xi_st32(XI_PTR(unsigned char *, esi) + (92), (uint32_t)(t20));
                *out_ecx = t21;
                *out_edx = t22;
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
                t24 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102f58cdu)(t23, 2u);
                t25 = in_ecx;
                t26 = in_edx;
                xi_st32(XI_PTR(unsigned char *, esi) + (276), (uint32_t)(4u));
                eax = t24;
                ecx = t25;
                edx = t26;
            }
        }
        else
        {
            edx = eax << 2u;
            t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
            t12 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102f58cdu)(t11, 4u);
            t13 = in_ecx;
            t14 = in_edx;
            t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
            xi_st32(XI_PTR(unsigned char *, esi) + (92), (uint32_t)(t12));
            *out_ecx = t13;
            *out_edx = t14;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
            t16 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102f58cdu)(t15, 4u);
            t17 = in_ecx;
            t18 = in_edx;
            xi_st32(XI_PTR(unsigned char *, esi) + (276), (uint32_t)(2u));
            eax = t16;
            ecx = t17;
            edx = t18;
        }
    }
    else
    {
        eax = t2;
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
        edx = t2 << 3u;
        t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
        t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102f58cdu)(t3, 8u);
        t5 = in_ecx;
        t6 = in_edx;
        t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
        xi_st32(XI_PTR(unsigned char *, esi) + (92), (uint32_t)(t4));
        *out_ecx = t5;
        *out_edx = t6;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
        t8 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102f58cdu)(t7, 8u);
        t9 = in_ecx;
        t10 = in_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (276), (uint32_t)(1u));
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    t29 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
    xi_st32(XI_PTR(unsigned char *, esi) + (96), (uint32_t)(eax));
    if ((int32_t)t29 > 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (196));
        eax = eax + 0xcu;
        loc_8 = 0u;
L_102f6ab3: ;
        t30 = xi_ld32(XI_PTR(unsigned char *, esi) + (276));
        t31 = xi_ld32(XI_PTR(unsigned char *, esi) + (276));
        arg_0x4 = (uint32_t)(t30);
        if ((int32_t)t31 >= 8)
        {
            edx = t30;
        }
        else
        {
            edx = t30;
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (268)) * edx;
L_102f6aca: ;
            if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (-4)) * arg_0x4 * 2u) > (int32_t)ecx) goto L_102f6af9;
            if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * arg_0x4 * 2u) > (int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (272)) * edx)) goto L_102f6af9;
            t32 = arg_0x4 * 2u;
            t33 = arg_0x4;
            arg_0x4 = (uint32_t)(t32);
            if ((int32_t)(t33 * 2u) < 8) goto L_102f6aca;
        }
L_102f6af9: ;
        t34 = arg_0x4;
        xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(t34));
        if ((int32_t)(loc_8 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (32)))
        {
            eax = eax + 0x54u;
            loc_8 = loc_8 + 1u;
            goto L_102f6ab3;
        }
        ecx = loc_8 + 1u;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (32)) > 0)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, esi) + (196));
        ebx = 0u;
        edi = edi + 0x24u;
L_102f6b1d: ;
        t35 = xi_ld32(XI_PTR(unsigned char *, esi) + (268)) << 3u;
        t36 = xi_ld32(XI_PTR(unsigned char *, edi) + (-28)) * xi_ld32(XI_PTR(unsigned char *, edi) + (0)) * xi_ld32(XI_PTR(unsigned char *, esi) + (24));
        *out_eax = t36;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
        t37 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102f58cdu)(t36, t35);
        t38 = in_ecx;
        t39 = in_edx;
        xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(t37));
        t40 = xi_ld32(XI_PTR(unsigned char *, esi) + (272)) << 3u;
        t41 = xi_ld32(XI_PTR(unsigned char *, edi) + (-24)) * xi_ld32(XI_PTR(unsigned char *, esi) + (28)) * xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        *out_eax = t41;
        *out_ecx = t38;
        *out_edx = t39;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
        t42 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102f58cdu)(t41, t40);
        t43 = in_ecx;
        t44 = in_edx;
        xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(t42));
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (32)))
        {
            ecx = t43;
            edx = t44;
            ebx = ebx + 1u;
            edi = edi + 0x54u;
            goto L_102f6b1d;
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (40)) == 1u)
    {
        ecx = 1u;
        goto L_102f6b8e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
    zf = xi_ld32(XI_PTR(unsigned char *, esi) + (40)) == 1u;
    sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (40)) - 1u) < 0;
    of = ((xi_ld32(XI_PTR(unsigned char *, esi) + (40)) ^ 1u) & (xi_ld32(XI_PTR(unsigned char *, esi) + (40)) ^ xi_ld32(XI_PTR(unsigned char *, esi) + (40)) - 1u)) >> 0x1fu;
    if (zf || sf != of)
    {
        ecx = 1u;
        goto L_102f6b86;
    }
    if ((int32_t)eax <= 3)
    {
        ecx = 3u;
        goto L_102f6b8e;
    }
    if ((int32_t)eax > 5)
    {
        ecx = 3u;
        goto L_102f6b86;
    }
    xi_st32(XI_PTR(unsigned char *, esi) + (100), (uint32_t)(4u));
    ecx = 3u;
L_102f6b91: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (74)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (100));
    }
    else
    {
        eax = 1u;
    }
    xi_st32(XI_PTR(unsigned char *, esi) + (104), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-12)));
    t46 = D3DX_use_merged_upsample(in_eax, esi, &pnx_callee_edx);
    t47 = in_edx;
    if ((uint8_t)t46 == 0u)
    {
        edx = t47;
        xi_st32(XI_PTR(unsigned char *, esi) + (108), (uint32_t)(1u));
    }
    else
    {
        edx = t47;
        t48 = xi_ld32(XI_PTR(unsigned char *, esi) + (272));
        xi_st32(XI_PTR(unsigned char *, esi) + (108), (uint32_t)(t48));
    }
    *out_edx = edx;
    return;
L_102f6b86: ;
    t45 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
    xi_st32(XI_PTR(unsigned char *, esi) + (100), (uint32_t)(t45));
    goto L_102f6b91;
L_102f6b8e: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (100), (uint32_t)(ecx));
    goto L_102f6b91;
}
