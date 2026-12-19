/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_return_true_indirect_a_wrapper_10067350.h"
#include "game_return_true_indirect_a_100673a0.h"
#include "game_return_true_indirect_a_wrapper_shared_step_10065d60.h"

uint32_t game_return_true_indirect_a_wrapper(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    xi_st8(self + (32821), (uint8_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-8)));
    t2 = (game_return_true_indirect_a(&pnx_callee_eax), 0u);
    t3 = (*out_edx);
    if ((uint8_t)t2 != 1u)
    {
        eax = t2;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t2;
    }
    else
    {
        eax = t2;
        edx = t3;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t2;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        arg_0x4 = (uint32_t)(0x7cu);
        arg_0x7 = (uint32_t)(0x70u);
        arg_0x5 = (uint32_t)(0u);
        arg_0x6 = (uint32_t)((uint8_t)eax);
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = (uint32_t)(uintptr_t)((game_return_true_indirect_a_wrapper_shared_step(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 4u, eax, in_ebp, ebx, in_edi, edx, in_esi, in_esi, &pnx_callee_edi, &pnx_callee_esi), 0u));
        eax = t4;
    }
    return (eax & 0xffffff00u) | (uint8_t)ebx;
    return eax;
}
