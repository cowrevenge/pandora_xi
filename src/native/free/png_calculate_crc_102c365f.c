/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c365f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_calculate_crc_102c365f.h"

void png_calculate_crc(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
L_102c3681: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (272));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = pnx_gcall(0x102c6fe0u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(in_esi));
    t3 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (272), (uint32_t)(t2));
    edx = t3;
L_102c369d: ;
    *out_edx = edx;
    return;
}
