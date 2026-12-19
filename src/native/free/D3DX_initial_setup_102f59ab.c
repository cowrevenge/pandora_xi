/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f59ab.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_initial_setup_102f59ab.h"
#include "D3DX_jdiv_round_up_102f58cd.h"

void D3DX_initial_setup(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi) + (28)) > 65500) goto L_102f59ba;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi) + (24)) <= 65500)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_102f59ce;
    }
L_102f59ba: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (20), (uint32_t)(0x28u));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (0));
    xi_st32(XI_PTR(unsigned char *, t1) + (24), (uint32_t)(0xffdcu));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));
    t2 = (*out_edx);
    ecx = in_esi;
    edx = t2;
L_102f59ce: ;
    if (xi_ld32(XI_PTR(unsigned char *, in_esi) + (192)) != 8u)
    {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (20), (uint32_t)(0xdu));
        t3 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (192));
        t4 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (0));
        xi_st32(XI_PTR(unsigned char *, t4) + (24), (uint32_t)(t3));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t4));
        t5 = (*out_edx);
        ecx = in_esi;
        edx = t5;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi) + (32)) > 10)
    {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (20), (uint32_t)(0x18u));
        t6 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (32));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (24), (uint32_t)(t6));
        t7 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (0));
        xi_st32(XI_PTR(unsigned char *, t7) + (28), (uint32_t)(0xau));
        *out_edx = t6;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t7));
        t8 = (*out_edx);
        ecx = in_esi;
        edx = t8;
    }
    t9 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (196));
    t10 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (32));
    xi_st32(XI_PTR(unsigned char *, in_esi) + (268), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, in_esi) + (272), (uint32_t)(1u));
    if ((int32_t)t10 > 0)
    {
        edi = t9;
        ebx = 0u;
        edi = edi + 0xcu;
L_102f5a34: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (-4)) <= 0) goto L_102f5a4b;
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (-4));
        if ((int32_t)eax > 4) goto L_102f5a4b;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)) <= 0) goto L_102f5a4b;
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        if ((int32_t)eax <= 4) goto L_102f5a5a;
L_102f5a4b: ;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (20), (uint32_t)(0x10u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
        t11 = (*out_edx);
        edx = t11;
L_102f5a5a: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi) + (268)) > (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (-4)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (268));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (-4));
            eax = ecx;
        }
        xi_st32(XI_PTR(unsigned char *, in_esi) + (268), (uint32_t)(eax));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi) + (272)) > (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (272));
            ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            eax = ecx;
        }
        xi_st32(XI_PTR(unsigned char *, in_esi) + (272), (uint32_t)(eax));
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi) + (32)))
        {
            ebx = ebx + 1u;
            edi = edi + 0x54u;
            goto L_102f5a34;
        }
    }
    t12 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (196));
    t13 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (32));
    xi_st32(XI_PTR(unsigned char *, in_esi) + (276), (uint32_t)(8u));
    if ((int32_t)t13 > 0)
    {
        eax = t12;
        ebx = 0u;
        edi = eax + 0x1cu;
L_102f5aa6: ;
        xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(8u));
        t14 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (268)) << 3u;
        t15 = xi_ld32(XI_PTR(unsigned char *, edi) + (-20)) * xi_ld32(XI_PTR(unsigned char *, in_esi) + (24));
        *out_eax = t15;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        t16 = D3DX_jdiv_round_up(t15, t14, (uint32_t *)(uintptr_t)(out_edx));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t16));
        t19 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (272)) << 3u;
        t20 = xi_ld32(XI_PTR(unsigned char *, edi) + (-16)) * xi_ld32(XI_PTR(unsigned char *, in_esi) + (28));
        *out_eax = t20;
        *out_ecx = t17;
        *out_edx = t18;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t21 = D3DX_jdiv_round_up(t20, t19, (uint32_t *)(uintptr_t)(out_edx));
        t22 = (*out_ecx);
        t23 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(t21));
        t24 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (268));
        t25 = xi_ld32(XI_PTR(unsigned char *, edi) + (-20)) * xi_ld32(XI_PTR(unsigned char *, in_esi) + (24));
        *out_eax = t25;
        *out_ecx = t22;
        *out_edx = t23;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
        t26 = D3DX_jdiv_round_up(t25, t24, (uint32_t *)(uintptr_t)(out_edx));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi) + (12), (uint32_t)(t26));
        t29 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (272));
        t30 = xi_ld32(XI_PTR(unsigned char *, edi) + (-16)) * xi_ld32(XI_PTR(unsigned char *, in_esi) + (28));
        *out_eax = t30;
        *out_ecx = t27;
        *out_edx = t28;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
        t31 = D3DX_jdiv_round_up(t30, t29, (uint32_t *)(uintptr_t)(out_edx));
        t32 = (*out_ecx);
        t33 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi) + (48), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(t31));
        xi_st8(XI_PTR(unsigned char *, edi) + (20), (uint8_t)(1u));
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi) + (32)))
        {
            ecx = t32;
            edx = t33;
            ebx = ebx + 1u;
            edi = edi + 0x54u;
            goto L_102f5aa6;
        }
        ecx = t32;
        edx = t33;
    }
    t34 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (272)) << 3u;
    t35 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (28));
    *out_eax = t34;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-8)));
    t36 = D3DX_jdiv_round_up(t35, t34, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(XI_PTR(unsigned char *, in_esi) + (280), (uint32_t)(t36));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi) + (288)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi) + (32))) goto L_102f5b5b;
    if (xi_ld8(XI_PTR(unsigned char *, in_esi) + (200)) != 0u) goto L_102f5b5b;
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (396))) + (16), (uint8_t)(0u));
    return;
L_102f5b5b: ;
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (396))) + (16), (uint8_t)(1u));
    return;
}
