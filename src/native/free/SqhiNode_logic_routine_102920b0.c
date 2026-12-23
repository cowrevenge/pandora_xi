/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102920b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqhiNode_logic_routine_102920b0.h"
#include "Mat4x4_float_math_routine_1027fee0.h"
#include "SqMat44_float_math_routine_102805c0.h"
#include "SqhiNode_logic_routine_102920b0.h"

void SqhiNode_logic_routine(uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x60u;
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
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1 + 0x78u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x64u);
    (SqMat44_float_math_routine(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), XI_CAST(uint32_t *, arg1 + 0x78u), arg2), 0u);
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg1 + 0xb8u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1 + 0x24u));
    *out_ecx = arg1 + 0x24u;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    pnx_esp = pnx_sp0_src - 0x48u;
    (Mat4x4_float_math_routine(arg1 + 0x24u, arg1 + 0xb8u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (108)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (108));
        ecx = t1;
        edx = t2;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (108));
        ecx = t1;
        edx = t2;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x54u;
        t3 = (SqhiNode_logic_routine(eax, arg2, in_edi, esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (112)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (112));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x48u;
        t6 = (SqhiNode_logic_routine(esi, arg2, in_edi, esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    return;
}
