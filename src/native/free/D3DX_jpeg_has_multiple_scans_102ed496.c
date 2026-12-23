/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ed496.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_has_multiple_scans_102ed496.h"

uint32_t D3DX_jpeg_has_multiple_scans(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) < 202) goto L_102ed4ac;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    if ((int32_t)eax <= 210)
    {
        edx = in_edx;
        goto L_102ed4c3;
    }
L_102ed4ac: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x12u));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (24), (uint32_t)(t1));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg1));
    t2 = (*out_edx);
    edx = t2;
L_102ed4c3: ;
    *out_edx = edx;
    return (xi_ld32(XI_PTR(unsigned char *, arg1) + (396)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (396))) + (16));
    return eax;
}
