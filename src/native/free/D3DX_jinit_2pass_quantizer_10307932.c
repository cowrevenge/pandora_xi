/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10307932.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jinit_2pass_quantizer_10307932.h"
#include "D3DX_init_error_limit_1030776e.h"

void D3DX_jinit_2pass_quantizer(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ebp;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), 1u, 0x2cu));
    t3 = in_ecx;
    t4 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (420), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, t2) + (0), (uint32_t)(0x10307821u));
    xi_st32(XI_PTR(unsigned char *, t2) + (12), (uint32_t)(0x10307923u));
    xi_st32(XI_PTR(unsigned char *, t2) + (32), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (40), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (100)) == 3u)
    {
        ecx = t3;
        edx = t4;
        edi = t2;
    }
    else
    {
        ecx = t3;
        edx = t4;
        edi = t2;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x2eu));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1));
        t5 = machine_edx;
        ecx = arg1;
        edx = t5;
    }
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_edx = edx;
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t7 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), 1u, 0x80u);
    t8 = in_ecx;
    t9 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, edi) + (24), (uint32_t)(t7));
    ecx = t8;
    edx = t9;
    ebp = 0u;
L_1030798d: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_edx = edx;
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), 1u, 0x1000u);
    t12 = machine_edx;
    t13 = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
    xi_st32(XI_PTR(unsigned char *, ebp + t13), (uint32_t)(t11));
    if ((int32_t)(ebp + 4u) < 128)
    {
        ecx = t13;
        edx = t12;
        ebp = ebp + 4u;
        goto L_1030798d;
    }
    ecx = t13;
    edx = t12;
    xi_st8(XI_PTR(unsigned char *, edi) + (28), (uint8_t)(1u));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (90)) == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(0u));
    }
    else
    {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (84)) >= 8)
        {
            ebp = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        }
        else
        {
            ebp = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x37u));
            t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            xi_st32(XI_PTR(unsigned char *, t14) + (24), (uint32_t)(8u));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(arg1));
            t15 = machine_edx;
            ecx = arg1;
            edx = t15;
        }
        if ((int32_t)ebp > 256)
        {
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x38u));
            t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            xi_st32(XI_PTR(unsigned char *, t16) + (24), (uint32_t)(0x100u));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(arg1));
            t17 = machine_edx;
            ecx = arg1;
            edx = t17;
        }
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        *out_edx = edx;
        t18 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t19 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (8))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), 1u, (uint32_t)(uintptr_t)(ebp), 3u);
        t20 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(t19));
        xi_st32(XI_PTR(unsigned char *, edi) + (20), (uint32_t)(ebp));
        edx = t20;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (76)) != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, arg1) + (76), (uint32_t)(2u));
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (76)) != 2u) goto L_10307a41;
    t21 = xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) * 6u + 0xcu;
    *out_eax = t21;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    t22 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t23 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (4))), 0x10u, 0u, 0u, 0u, 4u, 2u, (uint32_t)(uintptr_t)(arg1), 1u, (uint32_t)(uintptr_t)(t21));
    t24 = in_ecx;
    t25 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, edi) + (32), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t25;
    D3DX_init_error_limit(arg1, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_10307a41: ;
    *out_edx = edx;
    return;
}
