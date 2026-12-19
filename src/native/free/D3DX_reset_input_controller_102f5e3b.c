/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f5e3b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_reset_input_controller_102f5e3b.h"

uint32_t D3DX_reset_input_controller(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (396));
    xi_st8(XI_PTR(unsigned char *, t1) + (16), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t1) + (17), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(0x102f5da8u));
    xi_st8(XI_PTR(unsigned char *, t1) + (20), (uint8_t)(1u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (16))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (400));
    *out_edx = t3;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (400));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(arg1));
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (140), (uint32_t)(0u));
    *out_edx = t6;
    return t5;
    return 0u;
}
