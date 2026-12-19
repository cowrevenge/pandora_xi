/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103239dc.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_fltout2_103239dc_103239dc.h"
#include "free_dtold_10323a38_10323a38.h"

uint32_t free_fltout2_103239dc(unsigned char *self, uint32_t arg4, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[156];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 116;
uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-88), xi_ld32(pnx_sp0 + (-44)));
    (free_dtold_10323a38((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t)(uintptr_t)(pnx_sp0 + (4)), (uint32_t)(uintptr_t)(pnx_sp0 + (4))), 0u);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x11u));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u);
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = t1;
    t2 = pnx_gcall(0x10325fe2u, 0x0u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))), 0x11u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg3) + (8), (uint32_t)(t2));
    t5 = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-42));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t5));
    t6 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-44));
    xi_st32(XI_PTR(unsigned char *, arg3) + (4), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-72)));
    pnx_gcall(0x10317500u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))));
    xi_st32(XI_PTR(unsigned char *, arg3) + (12), (uint32_t)(arg4));
    return arg3;
    return 0u;
}
