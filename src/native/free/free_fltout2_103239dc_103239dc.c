/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103239dc.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_fltout2_103239dc_103239dc.h"
#include "free_I10_OUTPUT_10325fe2_10325fe2.h"
#include "fn_10317500_10317500.h"
#include "free_dtold_10323a38_10323a38.h"

uint32_t free_fltout2_103239dc(unsigned char *self, uint32_t arg4, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi)); free_dtold_10323a38((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (pnx_sp0_src - 0x40u), (uint32_t)(pnx_sp0_src + (uint32_t)(4))); }
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x11u));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-76));
    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
    xi_st16(XI_PTR(unsigned char *, edi), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = t1;
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi)); pnx_callee_eax = reg_eax; t2 = free_I10_OUTPUT_10325fe2(0u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x50u), xi_ld32(pnx_sp0 + (-76)), xi_ld32(pnx_sp0 + (-72)), xi_ld32(pnx_sp0 + (-68)), 0x11u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg3 + 8u), (uint32_t)(t2));
    t5 = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-42));
    xi_st32(XI_PTR(unsigned char *, arg3), (uint32_t)(t5));
    t6 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-44));
    xi_st32(XI_PTR(unsigned char *, arg3 + 4u), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg4));
    { xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), arg4, reg_eax, reg_edi, (*out_edx), (pnx_sp0_src - 0x58u), &pnx_callee_edi); }
    xi_st32(XI_PTR(unsigned char *, arg3 + 0xcu), (uint32_t)(arg4));
    return arg3;
}
