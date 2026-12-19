/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiPng_wraps_free_10253820.h"
#include "fn_10312eed_10312eed.h"

void XiPng_wraps_free(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (28));
    *out_eax = t1;
    t2 = arg_0x4;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = (uint32_t)(uintptr_t)((fn_10312eed((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (*out_eax), 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, in_edx, 0u, 0u, in_edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_edx);
    t5 = xi_ld32(XI_PTR(unsigned char *, t2) + (32));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t6 = (fn_10312eed(XI_CAST(unsigned char *, t5), t5, (*out_eax), 0u, 0u, t5, 0u, t4, 0u, 0u, t4, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_ecx);
    t8 = xi_ld32(XI_PTR(unsigned char *, t2) + (36));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (fn_10312eed(XI_CAST(unsigned char *, t7), t8, (*out_eax), 0u, 0u, t7, 0u, t8, 0u, 0u, t8, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    t11 = xi_ld32(XI_PTR(unsigned char *, t2) + (40));
    arg_0x4 = (uint32_t)(t11);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t10;
    fn_10312eed(XI_CAST(unsigned char *, t10), t9, t11, 0u, 0u, t9, 0u, t10, 0u, 0u, t10, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
