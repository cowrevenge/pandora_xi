/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005e3a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_stack_op_add_1005e3a0.h"
#include "script_value_add_100685f0.h"
#include "script_value_copy_100685c0.h"
#include "script_value_free_owned_string_100683d0.h"

uint32_t script_stack_op_add(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
    t1 = (uint32_t)(uintptr_t)(script_value_add((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), arg2, in_edx, in_esi, (pnx_sp0_src - 0x18u), arg2, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    t3 = (uint32_t)(uintptr_t)((script_value_copy((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), XI_CAST(uint32_t *, t1)), 0u));
    t4 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, t3) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t5));
    (script_value_free_owned_string((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return arg1;
    return 0u;
}
