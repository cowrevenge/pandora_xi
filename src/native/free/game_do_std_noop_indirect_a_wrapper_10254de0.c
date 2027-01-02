/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10254de0 */
#define XI_TYPED
#include "game_do_std_noop_indirect_a_wrapper_10254de0.h"
#include "game_do_std_noop_indirect_a_10254bf0.h"
#include "game_do_std_noop_indirect_a_wrapper_inner_step_10254bd0.h"

uintptr_t game_do_std_noop_indirect_a_wrapper(uintptr_t self, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    ((struct o_10254de0_0 *)self)->f_0 = (uint8_t)((uint32_t)self >> 0x18u);
    ((struct o_10254de0_0 *)self)->f_4 = 0u;
    ((struct o_10254de0_0 *)self)->f_8 = 0u;
    ((struct o_10254de0_0 *)self)->f_c = 0u;
    *out_eax = (in_eax & 0xffffff00u) | ((uint32_t)self >> 0x18u);
    *out_edx = self + 0x10u;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
        t1 = (game_do_std_noop_indirect_a_wrapper_inner_step(self + 0x10u, (uint32_t)(self + 0x10u), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
        ((XI_AT(-16) game_do_std_noop_indirect_a(0u, (struct o_10254bf0_1 *)t2, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, (struct o_10001520_v178 *)reg_ebp, reg_ebx, reg_edi, (struct o_10254bf0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    *out_edx = t3;
    return self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_std_noop_indirect_a_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) game_do_std_noop_indirect_a_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
