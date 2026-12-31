/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ed1f4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_set_marker_processor_102ed1f4.h"

uint32_t D3DX_jpeg_set_marker_processor(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg2 != 0xfeu) goto L_102ed213;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (400));
    xi_st32(XI_PTR(unsigned char *, t1) + (12), (uint32_t)(arg3));
    return t1;
L_102ed213: ;
    if ((int32_t)arg2 < 224) goto L_102ed238;
    if ((int32_t)arg2 > 239) goto L_102ed238;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (400));
    xi_st32(XI_PTR(unsigned char *, arg2 * 4u + t2 - 0x370u), (uint32_t)(arg3));
    *out_edx = arg3;
    return t2;
L_102ed238: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x43u));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, t3) + (24), (uint32_t)(arg2));
    *out_eax = arg1;
    *out_edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}
