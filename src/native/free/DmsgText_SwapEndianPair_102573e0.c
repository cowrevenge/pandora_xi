/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102573e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_SwapEndianPair_102573e0.h"
#include "ByteSwap_ByteSwap32_1000d150.h"

void DmsgText_SwapEndianPair(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (ByteSwap_ByteSwap32(t1, &pnx_callee_eax), 0u);
    t3 = machine_edx;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t5 = (ByteSwap_ByteSwap32(t4, &pnx_callee_eax), 0u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t5));
    return;
}
