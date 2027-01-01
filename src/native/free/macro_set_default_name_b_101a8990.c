/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a8990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "macro_set_default_name_b_101a8990.h"
#include "fn_10312031_10312031.h"
#include "macro_copy_name_checked_101a73f0.h"

uint32_t macro_set_default_name_b(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edx = in_edx;
    uint32_t reg_esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if ((int32_t)((uint8_t)arg1 * 0x14u + (uint8_t)arg2) >= 200) goto L_101a8a2c;
    if (xi_ld8(XI_PTR(unsigned char *, arg3)) != 0u) goto L_101a8a15;
    t1 = (XI_GLOBAL(uint8_t, 0x103d3c84u));
    xi_st32(pnx_sp0 + (-15), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-11), (uint32_t)(0u));
    t2 = (uint8_t)arg1 * 0x14u + (uint8_t)arg2 + 1u;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-7), (uint32_t)(0u));
    xi_st16(pnx_sp0 + (-3), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1037ab20u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st8(pnx_sp0 + (-16), (uint8_t)((uint8_t)t1));
    xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(t2)); xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); pnx_callee_eax = reg_eax; fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x1037ab20u, reg_ebp, reg_edx, reg_esi, reg_esi, (pnx_sp0_src - 0x28u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &reg_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t3 = (uint8_t)arg2 * 0x50u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 4u;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t3));
    macro_copy_name_checked(t3, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, &reg_edx);
    return reg_eax;
L_101a8a15: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
    t4 = (uint8_t)arg2 * 0x50u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 4u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t4));
    macro_copy_name_checked(t4, arg3, 0u, &reg_edx);
L_101a8a2c: ;
    return reg_eax;
}
