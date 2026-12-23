/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f20f9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_calculate_crc_102f20f9.h"
#include "D3DX_crc32_102f89fb.h"

void D3DX_png_calculate_crc(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (268)) & 0x20u) == 0u) goto L_102f2115;
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) & 0x300u) != 0x300u)
    {
        ecx = 0x300u;
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) & 0x300u;
        goto L_102f211b;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) & 0x300u;
    *out_edx = edx;
    return;
L_102f2115: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (93)) & 8u) != 0u)
    {
        edx = in_edx;
        goto L_102f2137;
    }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
L_102f211b: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (256));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = D3DX_crc32(t1, arg2, arg3, in_esi, arg3, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (256), (uint32_t)(t2));
    edx = t3;
L_102f2137: ;
    *out_edx = edx;
    return;
}
