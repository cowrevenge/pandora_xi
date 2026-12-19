/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ba660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshIndexDestroy_102ba660.h"
#include "sqMemFree_10276110.h"

void sqshIndexDestroy(uint32_t arg1, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (4));
    *out_ecx = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    sqMemFree(t1, 0x103c24e0u, 0xa6u, 0u, 0u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    sqMemFree(xi_ld32(XI_PTR(unsigned char *, t3) + (0)), 0x103c24e0u, 0xa7u, 0u, 0u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
    sqMemFree(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), 0x103c24e0u, 0xa8u, 0u, 0u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return;
}
