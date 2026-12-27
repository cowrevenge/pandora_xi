/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c365f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_calculate_crc_102c365f.h"
#include "crc32_102c6fe0.h"

void png_calculate_crc(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (284)) & 0x20u) == 0u) goto L_102c367b;
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (108)) & 0x300u) != 0x300u)
    {
        ecx = 0x300u;
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (108)) & 0x300u;
        goto L_102c3681;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (108)) & 0x300u;
    *out_edx = edx;
    return;
L_102c367b: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (109)) & 8u) != 0u)
    {
        edx = in_edx;
        goto L_102c369d;
    }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
L_102c3681: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (272));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = crc32(t1, arg2, arg3, in_esi, (pnx_esp - 0x14u), arg3, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (272), (uint32_t)(t2));
    edx = t3;
L_102c369d: ;
    *out_edx = edx;
    return;
}
