/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10295c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoKeyChannelNew_10295c20.h"
#include "sqMemPoolAlloc_10275da0.h"

void sqmoKeyChannelNew(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(arg2));
    *out_eax = arg2 << 2u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = sqMemPoolAlloc(0u, 1u, arg2 << 2u, 0x103bb964u, 0x11eu, in_df, in_eax, in_ebp, in_ebx, in_ecx, in_edi, in_edx, in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(t1));
    return;
}
