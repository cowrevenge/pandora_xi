/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e25b0 */
#define XI_TYPED
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_b_101e25b0.h"

uint32_t YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_b(uintptr_t self, uintptr_t arg1)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    if (((struct o_101e2550_0 *)self)->a_4[0].f_2_2 == 0x73ffu)
    {
        goto L_101e25c9;
    }
    return (uint32_t)arg1 & 0xffffff00u;
L_101e25c9:;
    if (((((struct o_101e1d40_v6 *)arg1)->a_4[0].f_4_2 ^ ((struct o_101e2550_0 *)self)->a_4[0].f_4_2) & 0x7fffu) == 0u)
    {
        goto L_101e25df;
    }
    eax = arg1;
L_101e25d9:;
    return (uint32_t)eax & 0xffffff00u;
L_101e25df:;
    eax = self + 0xau;
    ecx = self + 4u;
    edx = 0u;
L_101e25e6:;
    if ((*((uint16_t *)eax)) != (*(uint16_t *)(arg1 + (uintptr_t)((uint16_t *)eax) - self)))
    {
        goto L_101e25d9;
    }
    ecx = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)eax));
    if (((int32_t)(edx + 1u)) < 8)
    {
        eax = (uintptr_t)(((uint16_t *)eax) + (1));
        edx = edx + 1u;
        goto L_101e25e6;
    }
    eax = (uintptr_t)(((uint16_t *)eax) + (1));
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_b(a0, a1) YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_b((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
