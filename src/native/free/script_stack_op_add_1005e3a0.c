/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005e3a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_stack_op_add_1005e3a0.h"
#include "script_value_add_100685f0.h"
#include "script_value_copy_100685c0.h"
#include "script_value_free_owned_string_100683d0.h"

uint32_t script_stack_op_add(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t1 = script_value_add(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), reg_edi, in_edx, reg_esi, (pnx_sp0_src - 0x18u), arg2, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    t3 = script_value_copy(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), XI_CAST(uint32_t *, t1));
    t4 = xi_ld32(XI_PTR(unsigned char *, t3));
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, t3 + 4u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 4u), (uint32_t)(t5));
    { *out_edx = t4; script_value_free_owned_string((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), reg_eax, (pnx_sp0_src - 0x10u), out_edx); }
    return arg1;
}
