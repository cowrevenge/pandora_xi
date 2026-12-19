/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f6f8f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jinit_master_decompress_102f6f8f.h"

void D3DX_jinit_master_decompress(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), 1u, 0x1cu));
    t3 = in_ecx;
    t4 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (380), (uint32_t)(t2));
    xi_st8(XI_PTR(unsigned char *, t2) + (8), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (0), (uint32_t)(0x102f6ddeu));
    xi_st32(XI_PTR(unsigned char *, t2) + (4), (uint32_t)(0x102f6f0bu));
    *out_esi = arg1;
    pnx_gcall(0x102f6c31u, 0x0u, 0u, 0u, 0u, 0u);
    t5 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t5;
    return;
}
