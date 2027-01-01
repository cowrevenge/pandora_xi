/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10313507.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_snprintf_10313507_10313507.h"
#include "free_flsbuf_10318b86_10318b86.h"
#include "free_output_10318c9e_10318c9e.h"

uint32_t free_snprintf_10313507(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_edx = in_edx;
    uint32_t reg_esi = in_esi;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    t1 = arg0;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x42u));
    t2 = arg1;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(16))));
    t3 = arg2;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    reg_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
    *out_ecx = self;
    reg_edx = in_edx;
    { pnx_callee_eax = reg_eax; t4 = free_output_10318c9e(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, in_sf, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x38u), t3, (uint32_t)(pnx_sp0_src + (uint32_t)(16)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi); }
    t5 = (*out_ecx);
    t6 = reg_edx;
    eax = t4;
    ecx = t5;
    edx = t6;
    t7 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t7 - 1u));
    if ((int32_t)(t7 - 1u) < 0)
    {
        esi = eax;
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        free_flsbuf_10318b86(XI_CAST(unsigned char *, (*out_ecx)), 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, (pnx_sp0_src - 0x34u), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), out_ecx, &reg_edx);
    }
    else
    {
        esi = eax;
        t8 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-36))));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-36))), (uint8_t)(0u));
    }
    reg_esi = xi_ld32(pnx_sp0 + (-40));
    reg_ebp = xi_ld32(pnx_sp0 + (-4));
    return esi;
}
