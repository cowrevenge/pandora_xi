/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fda30 */
#define XI_TYPED
#include "menu_bluinven_fn_101fda30_101fda30.h"
#include "menu_bluinven_fn_101fd9f0_101fd9f0.h"

uint32_t menu_bluinven_fn_101fda30(struct o_101fda30_0 *self, uint8_t *arg4, uintptr_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = ((struct o_n22474 *)&((struct o_103850aa *)&g_103850a8.a_0[0].p_2)->a_0[(int32_t)((*arg4) >> 4u)])->a_0[(int32_t)((uint32_t)arg5)];
    if (((((((((((t1 << 0x10u) >> 1u) & 0x78000u) | ((t1 << 0x10u) & 0xf00000u)) >> 1u) | ((t1 << 0x10u) & 0xf000000u)) >> 1u) | ((t1 << 0x10u) & 0xf0000000u)) >> (((arg2 + (arg3 * 5u)) + 7u) & 0x1fu)) & (uint32_t)self->f_54) != 0u)
    {
        eax = self->f_54;
        goto L_101fdae3;
    }
    eax = self->f_54;
    esi = ((((((((t1 << 0x10u) >> 1u) & 0x78000u) | ((t1 << 0x10u) & 0xf00000u)) >> 1u) | ((t1 << 0x10u) & 0xf000000u)) >> 1u) | ((t1 << 0x10u) & 0xf0000000u)) >> (((arg2 + (arg3 * 5u)) + 7u) & 0x1fu);
    self->f_54 = (uint32_t)((uint32_t)eax | esi);
    {
        pnx_callee_eax = reg_eax;
        t2 = (menu_bluinven_fn_101fd9f0((uintptr_t)self, 0xffffu, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    if (t2 == 0)
    {
        eax = t2;
        goto L_101fdad9;
    }
    eax = t2;
    ecx = t3;
    ((struct o_101fda30_v18 *)eax)->f_8 = (uintptr_t)arg4;
    ((struct o_101fda30_v18 *)eax)->f_4 = (uint32_t)((uint16_t)arg1);
    ((struct o_101fda30_v18 *)eax)->f_0 = esi;
    ((struct o_101fda30_v18 *)eax)->f_c = (uint8_t)((uint8_t)arg2);
    ((struct o_101fda30_v18 *)eax)->f_d = (uint8_t)((uint8_t)arg3);
    ((struct o_101fda30_v18 *)eax)->f_e = (uint8_t)((uint8_t)arg5);
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101fdad9:;
    *(uint32_t *)XI_NARROW((uintptr_t)0u) = 0u;
L_101fdae3:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_bluinven_fn_101fda30(a0, a1, a2, a3, a4, a5, a6, a7) menu_bluinven_fn_101fda30((struct o_101fda30_0 *)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7))
