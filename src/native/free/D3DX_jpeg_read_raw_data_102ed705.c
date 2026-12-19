/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ed705.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_read_raw_data_102ed705.h"

uint32_t D3DX_jpeg_read_raw_data(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) == 0xceu)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x12u));
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (24), (uint32_t)(t1));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg1));
        t2 = (*out_edx);
        ecx = arg1;
        edx = t2;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (120)) < xi_ld32(XI_PTR(unsigned char *, arg1) + (96)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (120));
        goto L_102ed749;
    }
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x77u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), 0xffffffffu);
    t3 = (*out_edx);
    *out_edx = t3;
    return 0u;
L_102ed749: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(eax));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (8), (uint32_t)(t4));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(arg1));
        t5 = (*out_edx);
        ecx = arg1;
        edx = t5;
    }
    if (arg3 >= xi_ld32(XI_PTR(unsigned char *, arg1) + (276)) * xi_ld32(XI_PTR(unsigned char *, arg1) + (272)))
    {
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (276)) * xi_ld32(XI_PTR(unsigned char *, arg1) + (272));
    }
    else
    {
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (276)) * xi_ld32(XI_PTR(unsigned char *, arg1) + (272));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x15u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1));
        t6 = (*out_edx);
        ecx = arg1;
        edx = t6;
    }
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (388));
    *out_edx = edx;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (388));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (12))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
    t9 = (*out_edx);
    if (t8 == 0u)
    {
        eax = t8;
        edx = t9;
    }
    else
    {
        edx = t9;
        xi_st32(XI_PTR(unsigned char *, arg1) + (120), (uint32_t)(edi + xi_ld32(XI_PTR(unsigned char *, arg1) + (120))));
        eax = edi;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
