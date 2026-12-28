/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102895d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqop_do_ReturnZero_102895d0.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "fn_103122d6_103122d6.h"
#include "sqIOSwapBytes_10292150.h"

uint32_t sqop_do_ReturnZero(unsigned char *self, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x14u);
    t2 = (SqScriptRead_ReturnZero((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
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
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
        pnx_esp = pnx_sp0_src - 0x0u;
        *out_eax = (sqIOSwapBytes(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 4u, 1u, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t5 = (*out_ecx);
        ecx = t5;
    }
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    pnx_esp = pnx_sp0_src - 0x0u;
    t6 = (fn_103122d6((uint32_t)(pnx_sp0_src + (uint32_t)(4)), 1u, 4u, arg2, 0u, 0u, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    return ((-(t6 != 4u) & 0xffffff00u) | (-(t6 != 4u) & 1u)) + 0xffu;
    return eax;
}
