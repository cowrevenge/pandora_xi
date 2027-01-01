/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "macro_set_default_name_101a7530.h"
#include "fn_10312031_10312031.h"
#include "macro_copy_name_checked_101a73f0.h"
#include "macro_set_default_name_shared_step_101a74f0.h"

void macro_set_default_name(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    t1 = (XI_GLOBAL(uint8_t, 0x103d3c84u));
    xi_st32(pnx_sp0 + (-15), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-11), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st8(pnx_sp0 + (-16), (uint8_t)((uint8_t)t1));
    xi_st32(pnx_sp0 + (-7), (uint32_t)(0u));
    t2 = (uint8_t)arg2 + 1u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
    xi_st16(pnx_sp0 + (-3), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1037ab20u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = t2;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(t2)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); t3 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x1037ab20u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    *out_edx = t4;
    t5 = macro_copy_name_checked(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1 + 0x10u));
    macro_set_default_name_shared_step(arg1 + 0x10u, reg_ebx, t7, (pnx_sp0_src - 0x34u), 0u);
    return;
}
