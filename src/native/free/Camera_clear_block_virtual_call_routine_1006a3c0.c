/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006a3c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Camera_clear_block_virtual_call_routine_1006a3c0.h"

uint32_t Camera_clear_block_virtual_call_routine(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    eax = 0u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xebcu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    *out_eax = t1;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xebcu))));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xebcu))));
    t3 = pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t2 + 0xa0u)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), 0u, 2u, t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
}
