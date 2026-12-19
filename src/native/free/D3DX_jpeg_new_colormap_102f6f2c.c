/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f6f2c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_new_colormap_102f6f2c.h"

void D3DX_jpeg_new_colormap(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) == 0xcfu)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (380));
    }
    else
    {
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (380));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x12u));
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (24), (uint32_t)(t1));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg1));
        t2 = (*out_edx);
        ecx = arg1;
        edx = t2;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (74)) == 0u) goto L_102f6f7d;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (89)) == 0u) goto L_102f6f7d;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (116)) == 0u) goto L_102f6f7d;
    t3 = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
    xi_st32(XI_PTR(unsigned char *, arg1) + (420), (uint32_t)(t3));
    *out_eax = t3;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1));
    t5 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, edi) + (8), (uint8_t)(0u));
    eax = t4;
    edx = t5;
L_102f6f8b: ;
    *out_edx = edx;
    return;
L_102f6f7d: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x2du));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = edx;
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    goto L_102f6f8b;
}
