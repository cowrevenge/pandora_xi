/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "soldier_bit_math_routine_101d7020.h"
#include "YkSoldier_bit_math_small_a_101d6e20.h"
#include "YkSoldier_compare_small_101d6dc0.h"

uint32_t soldier_bit_math_routine(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YkSoldier_bit_math_small_a((uint32_t)(uintptr_t)(self), arg1, &pnx_callee_eax), pnx_callee_eax));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_101d7048;
    }
    eax = t1;
    edx = t2;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (4)) >= 999999999) goto L_101d706d;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(ecx + 1u));
    *out_edx = edx;
    return 0u;
L_101d7048: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = (uint32_t)(uintptr_t)((YkSoldier_compare_small((uint32_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
    xi_st32(XI_PTR(unsigned char *, t3) + (0), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, t3) + (4), (uint32_t)(0u));
    t4 = xi_ld32(self + (4)) + 1u;
    xi_st32(self + (4), (uint32_t)(t4));
    if ((int32_t)t4 < 100)
    {
        edx = t4;
    }
    else
    {
        edx = t4;
        xi_st32(self + (4), (uint32_t)(0x64u));
    }
L_101d706d: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
