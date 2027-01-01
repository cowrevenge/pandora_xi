/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10307932.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jinit_2pass_quantizer_10307932.h"
#include "D3DX_init_error_limit_1030776e.h"

void D3DX_jinit_2pass_quantizer(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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

    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    t2 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t1)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 3u, arg1, 1u, 0x2cu);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x1a4u), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, t2), (uint32_t)(0x10307821u));
    xi_st32(XI_PTR(unsigned char *, t2 + 0xcu), (uint32_t)(0x10307923u));
    xi_st32(XI_PTR(unsigned char *, t2 + 0x20u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2 + 0x28u), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x64u)) == 3u)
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
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0x14u), (uint32_t)(0x2eu));
        *out_edx = edx;
        pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)))), 0x12u, 0u, ecx, 0u, 1u, arg1);
        t5 = (*out_edx);
        ecx = arg1;
        edx = t5;
    }
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    *out_edx = edx;
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    t7 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t6)), 0x12u, 0u, ecx, 0u, 3u, arg1, 1u, 0x80u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi + 0x18u), (uint32_t)(t7));
    ecx = t8;
    edx = t9;
    ebp = 0u;
L_1030798d: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    *out_edx = edx;
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    t11 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t10 + 4u)), 0x12u, 0u, ecx, 0u, 3u, arg1, 1u, 0x1000u);
    t12 = (*out_edx);
    t13 = xi_ld32(XI_PTR(unsigned char *, edi + 0x18u));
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
    xi_st8(XI_PTR(unsigned char *, edi + 0x1cu), (uint8_t)(1u));
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + 0x5au)) == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, edi + 0x10u), (uint32_t)(0u));
    }
    else
    {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)) >= 8)
        {
            ebp = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u));
        }
        else
        {
            ebp = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0x14u), (uint32_t)(0x37u));
            t14 = xi_ld32(XI_PTR(unsigned char *, arg1));
            xi_st32(XI_PTR(unsigned char *, t14 + 0x18u), (uint32_t)(8u));
            *out_edx = edx;
            pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)))), 0x12u, 0u, t14, 0u, 1u, arg1);
            t15 = (*out_edx);
            ecx = arg1;
            edx = t15;
        }
        if ((int32_t)ebp > 256)
        {
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0x14u), (uint32_t)(0x38u));
            t16 = xi_ld32(XI_PTR(unsigned char *, arg1));
            xi_st32(XI_PTR(unsigned char *, t16 + 0x18u), (uint32_t)(0x100u));
            *out_edx = edx;
            pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)))), 0x12u, 0u, t16, 0u, 1u, arg1);
            t17 = (*out_edx);
            ecx = arg1;
            edx = t17;
        }
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
        *out_edx = edx;
        t18 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
        t19 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t18 + 8u)), 0x12u, 0u, ecx, 0u, 4u, arg1, 1u, ebp, 3u);
        t20 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi + 0x10u), (uint32_t)(t19));
        xi_st32(XI_PTR(unsigned char *, edi + 0x14u), (uint32_t)(ebp));
        edx = t20;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x4cu)) != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x4cu), (uint32_t)(2u));
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x4cu)) != 2u) goto L_10307a41;
    t21 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x5cu)) * 6u + 0xcu;
    *out_eax = t21;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    t22 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    t23 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t22 + 4u)), 0x12u, 0u, 2u, 0u, 3u, arg1, 1u, t21);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi + 0x20u), (uint32_t)(t23));
    *out_edx = t25;
    { *out_edx = t25; *out_eax = D3DX_init_error_limit(arg1, (pnx_sp0_src - 0x0u), out_edx); }
    return;
L_10307a41: ;
    *out_edx = edx;
    return;
}
