/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f5e83.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jinit_input_controller_102f5e83.h"

void D3DX_jinit_input_controller(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), 0u, 0x18u));
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (396), (uint32_t)(t2));
    xi_st8(XI_PTR(unsigned char *, t2) + (16), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t2) + (17), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (0), (uint32_t)(0x102f5da8u));
    xi_st32(XI_PTR(unsigned char *, t2) + (4), (uint32_t)(0x102f5e3bu));
    xi_st32(XI_PTR(unsigned char *, t2) + (8), (uint32_t)(0x102f5d6eu));
    xi_st32(XI_PTR(unsigned char *, t2) + (12), (uint32_t)(0x102f5e72u));
    xi_st8(XI_PTR(unsigned char *, t2) + (20), (uint8_t)(1u));
    *out_edx = t3;
    return;
}
