/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067350 */
#define XI_TYPED
#include "game_return_true_indirect_a_wrapper_10067350.h"
#include "game_return_true_indirect_a_100673a0.h"
#include "game_return_true_indirect_a_wrapper_shared_step_10065d60.h"

uintptr_t game_return_true_indirect_a_wrapper(struct o_10067350_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    t1 = arg_0x4;
    l_c.f_0 = (uint32_t)t1;
    self->f_8035 = (uint8_t)0u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = t1;
        t2 = (game_return_true_indirect_a(&pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (((uint8_t)t2) != 1u)
    {
        eax = t2;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t2);
    }
    else
    {
        eax = t2;
        edx = (uint32_t)t3;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t2);
        l_c.f_0 = 4u;
        l_10.f_0 = (uintptr_t)(&arg_at_4);
        arg_at_4.f_0_4 = ((uint32_t)arg_at_4.f_0_4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0x7cu)) << 0);
        arg_at_4.f_0_4 = (((uint32_t)arg_at_4.f_0_4) & (~(0xffu << 24))) | (((uint32_t)((uint8_t)0x70u)) << 24);
        arg_at_4.f_0_4 = (((uint32_t)arg_at_4.f_0_4) & (~(0xffu << 8))) | (((uint32_t)((uint8_t)0u)) << 8);
        arg_at_4.f_0_4 = (((uint32_t)arg_at_4.f_0_4) & (~(0xffu << 16))) | (((uint32_t)((uint8_t)((uint8_t)eax))) << 16);
        *out_eax = eax;
        t4 = (XI_AT(-20) game_return_true_indirect_a_wrapper_shared_step(0u, (struct o_10065d60_1 *)(&self->a_20[0]), &arg_at_4, 4u, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_10065d60_1 *)reg_esi, &pnx_callee_edi, &pnx_callee_esi));
        eax = t4;
    }
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
}

#undef arg_at_4
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_return_true_indirect_a_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a6) game_return_true_indirect_a_wrapper((struct o_10067350_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
