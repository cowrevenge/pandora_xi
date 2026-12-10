/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10254580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_logic_small_10254580.h"

uint32_t png_logic_small(unsigned char *self, uint32_t dst1, uint32_t *sp0, uint32_t eax, uint32_t arg_0x8, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx = dst1;

    uint16_t v1 = (uint16_t)xi_ld16(self + (22));
    xi_st16(XI_PTR(unsigned char *, edx) + (0), (uint16_t)(v1));

    uint16_t v2 = (uint16_t)xi_ld16(self + (20));
    eax = (eax & 0xFFFF0000u) | (uint32_t)v2;

    uint32_t ecx = arg_0x8;
    xi_st16(XI_PTR(unsigned char *, ecx) + (0), (uint16_t)(v2));

    *out_edx = edx;
    return eax;
    return eax;
}
