/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102895d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqop_do_ReturnZero_102895d0.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "fn_103122d6_103122d6.h"

uint32_t sqop_do_ReturnZero(unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (0)));
    t2 = (SqScriptRead_ReturnZero(&pnx_callee_eax), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    if (t2 == 0u)
    {
        ecx = t3;
    }
    else
    {
        eax = t2;
        edx = t4;
        xi_st32(pnx_sp0 + (-4), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10292150u)((uint32_t)(uintptr_t)(pnx_sp0 + (4)), 4u, 1u);
        t5 = in_ecx;
        ecx = t5;
    }
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t6 = (fn_103122d6((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 1u, 4u, arg2, in_eax, 0u, in_ecx, 0u, arg2, 0u, &pnx_callee_eax), 0u);
    return ((-(t6 != 4u) & 0xffffff00u) | (-(t6 != 4u) & 1u)) + 0xffu;
    return eax;
}
