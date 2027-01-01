/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103180e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_cftoe_103180e0_103180e0.h"
#include "free_fptostr_10323965_10323965.h"
#include "free_cftoe2_10318141_10318141.h"
#include "free_fltout2_103239dc_103239dc.h"

uint32_t free_cftoe_103180e0(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    double d1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_stf64(pnx_sp0 + (-64), (double)(xi_ldf64(XI_PTR(unsigned char *, arg1))));
    d1 = xi_ldf64(XI_PTR(unsigned char *, arg1));
    { xi_st32(pnx_sp0 + (-64), (uint32_t)(cow_dlo(d1))); xi_st32(pnx_sp0 + (-60), (uint32_t)(cow_dhi(d1))); free_fltout2_103239dc(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), 0u, reg_ebp, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x44u), out_ecx, out_edx); }
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg3 + 1u));
    t2 = arg2 + ((int32_t)arg3 > 0) + (xi_ld32(pnx_sp0 + (-20)) == 0x2du);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t2));
    *out_ecx = t2;
    *out_edx = arg2 + (xi_ld32(pnx_sp0 + (-20)) == 0x2du);
    t3 = xi_ld32(pnx_sp0 + (-20));
    { xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); free_fptostr_10323965(0u, arg3 + 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x50u), t2, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg2));
    { xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); xi_st32(pnx_sp0 + (-72), (uint32_t)(arg3 + 1u)); free_cftoe2_10318141((uint32_t)(pnx_sp0_src + (uint32_t)(-20)), 0u, arg2, arg3, arg4, reg_edi, t5, reg_esi, (pnx_sp0_src - 0x64u), &pnx_callee_eax, out_ecx, out_edx); }
    return arg2;
}
