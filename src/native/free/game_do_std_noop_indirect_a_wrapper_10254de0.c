/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10254de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_std_noop_indirect_a_wrapper_10254de0.h"
#include "game_do_std_noop_indirect_a_10254bf0.h"
#include "game_do_std_noop_indirect_a_wrapper_inner_step_10254bd0.h"

uint32_t game_do_std_noop_indirect_a_wrapper(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st8(self + (0), (uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self) >> 0x18u));
    xi_st32(self + (4), (uint32_t)(0u));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st32(self + (12), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((in_eax & 0xffffff00u) | (uint32_t)(uintptr_t)(self) >> 0x18u);
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((game_do_std_noop_indirect_a_wrapper_inner_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u)), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    pnx_esp = pnx_sp0_src - 0x4u;
    (game_do_std_noop_indirect_a(0u, XI_CAST(unsigned char *, t2), 0u, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
