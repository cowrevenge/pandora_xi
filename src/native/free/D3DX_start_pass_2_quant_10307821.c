/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10307821.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_start_pass_2_quant_10307821.h"
#include "D3DX_init_error_limit_1030776e.h"

void D3DX_start_pass_2_quant(unsigned char *self, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (420))) + (24));
    t2 = arg_0x4;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (420));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (76));
    arg_0x4 = (uint32_t)(t1);
    if (t4 == 0u)
    {
        eax = t1;
        esi = t2;
        edi = t3;
    }
    else
    {
        eax = t1;
        esi = t2;
        edi = t3;
        xi_st32(XI_PTR(unsigned char *, esi) + (76), (uint32_t)(2u));
    }
    if ((uint8_t)arg2 == 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (76)) != 2u)
        {
            xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(0x10307457u));
        }
        else
        {
            xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(0x10307500u));
        }
        xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(0x10307820u));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (112)) >= 1)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
            ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (112));
        }
        else
        {
            ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (112));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (20), (uint32_t)(0x37u));
            t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(XI_PTR(unsigned char *, t5) + (24), (uint32_t)(1u));
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(esi));
            t6 = (*out_edx);
            ecx = esi;
            edx = t6;
        }
        if ((int32_t)ebx <= 256)
        {
            eax = 0x100u;
        }
        else
        {
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (20), (uint32_t)(0x38u));
            t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(XI_PTR(unsigned char *, t7) + (24), (uint32_t)(0x100u));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            *out_edx = edx;
            t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t9 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(esi));
            t10 = (*out_edx);
            eax = t9;
            ecx = esi;
            edx = t10;
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (76)) == 2u)
        {
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (32)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (92)) + 2u;
                ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (92)) * 6u + 0xcu;
            }
            else
            {
                ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (92)) * 6u + 0xcu;
                *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                *out_edx = edx;
                t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t12 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(esi), 1u, (uint32_t)(uintptr_t)(ebx));
                t13 = (*out_ecx);
                t14 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, edi) + (32), (uint32_t)(t12));
                eax = t12;
                ecx = t13;
                edx = t14;
            }
            t15 = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
            t16 = pnx_gcall(0x102f595eu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(in_ebx));
            t17 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (40)) != 0u)
            {
                eax = t16;
                ecx = ebx;
                edx = t17;
            }
            else
            {
                ecx = ebx;
                edx = t17;
                *out_ecx = ecx;
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
                t18 = (D3DX_init_error_limit(esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t19 = (*out_ecx);
                t20 = (*out_edx);
                eax = t18;
                ecx = t19;
                edx = t20;
            }
            xi_st8(XI_PTR(unsigned char *, edi) + (36), (uint8_t)(0u));
        }
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(0x103069e5u));
        xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(0x103077feu));
        xi_st8(XI_PTR(unsigned char *, edi) + (28), (uint8_t)(1u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (28)) != 0u)
    {
        esi = 0u;
L_10307903: ;
        t21 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + arg_0x4));
        *out_eax = arg_0x4;
        *out_edx = edx;
        t22 = arg_0x4;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
        t23 = pnx_gcall(0x102f595eu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t21), 0x1000u, (uint32_t)(uintptr_t)(in_edi));
        t24 = (*out_edx);
        if ((int32_t)(esi + 1u) < 32)
        {
            ecx = 0x1000u;
            edx = t24;
            esi = esi + 1u;
            goto L_10307903;
        }
        eax = t23;
        edx = t24;
        xi_st8(XI_PTR(unsigned char *, edi) + (28), (uint8_t)(0u));
    }
    *out_edx = edx;
    return;
}
