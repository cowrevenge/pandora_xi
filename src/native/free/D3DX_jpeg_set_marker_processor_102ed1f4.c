/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ed1f4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_set_marker_processor_102ed1f4.h"

uint32_t D3DX_jpeg_set_marker_processor(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (arg2 != 0xfeu) goto L_102ed213;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x190u));
    xi_st32(XI_PTR(unsigned char *, t1 + 0xcu), (uint32_t)(arg3));
    return t1;
L_102ed213: ;
    if ((int32_t)arg2 < 224) goto L_102ed238;
    if ((int32_t)arg2 > 239) goto L_102ed238;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x190u));
    xi_st32(XI_PTR(unsigned char *, arg2 * 4u + t2 - 0x370u), (uint32_t)(arg3));
    *out_edx = arg3;
    return t2;
L_102ed238: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0x14u), (uint32_t)(0x43u));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1));
    xi_st32(XI_PTR(unsigned char *, t3 + 0x18u), (uint32_t)(arg2));
    *out_eax = arg1;
    *out_edx = t3;
    t4 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)))), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, arg1)), 0u, 1u, arg1);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}
