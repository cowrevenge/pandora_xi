/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10254de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_std_noop_indirect_a_wrapper_10254de0.h"
#include "game_do_std_noop_indirect_a_10254bf0.h"
#include "game_do_std_noop_indirect_a_wrapper_inner_step_10254bd0.h"

uint32_t game_do_std_noop_indirect_a_wrapper(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st8(self + (0), (uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self) >> 0x18u));
    xi_st32(self + (4), (uint32_t)(0u));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st32(self + (12), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((in_eax & 0xffffff00u) | (uint32_t)(uintptr_t)(self) >> 0x18u);
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((game_do_std_noop_indirect_a_wrapper_inner_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u)), 0u));
    t2 = in_edx;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    (game_do_std_noop_indirect_a(0u, XI_CAST(unsigned char *, t2), 0u, in_eax, in_ebp, in_ebx, t2, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t3 = in_edx;
    *out_edx = t3;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
