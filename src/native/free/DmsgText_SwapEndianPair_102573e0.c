/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102573e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_SwapEndianPair_102573e0.h"
#include "ByteSwap_ByteSwap32_1000d150.h"

uint32_t DmsgText_SwapEndianPair(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (ByteSwap_ByteSwap32(t1, &pnx_callee_eax), 0u);
    t3 = (*out_edx);
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t2));
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (ByteSwap_ByteSwap32(t4, &pnx_callee_eax), 0u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t5));
    return t5;
    return 0u;
}
