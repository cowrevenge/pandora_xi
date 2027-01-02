/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2550 */
#define XI_TYPED
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_c_101e2550.h"

uint32_t YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_c(uintptr_t self, struct o_101e2550_1 *arg1)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    if (((struct o_101e2550_0 *)self)->a_4[0].f_2_2 != 0x73ffu)
    {
        goto L_101e2572;
    }
    if (arg1->a_4[0].f_2_2 == 0x73ffu)
    {
        goto L_101e2572;
    }
    return (uint32_t)(self + 4u) & 0xffffff00u;
L_101e2572:;
    if (((arg1->a_4[0].f_4_2 ^ ((struct o_101e2550_0 *)self)->a_4[0].f_4_2) & 0x7fffu) == 0u)
    {
        goto L_101e2588;
    }
    eax = self + 4u;
L_101e2582:;
    return (uint32_t)eax & 0xffffff00u;
L_101e2588:;
    eax = self + 4u;
    ecx = self + 0xau;
    edx = 0u;
L_101e258f:;
    if ((*((uint16_t *)ecx)) != (*(uint16_t *)((uintptr_t)arg1 + (uintptr_t)((uint16_t *)ecx) - self)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)ecx));
        goto L_101e2582;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)ecx));
    if (((int32_t)(edx + 1u)) < 8)
    {
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        edx = edx + 1u;
        goto L_101e258f;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_c(a0, a1) YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_c((uintptr_t)(uintptr_t)(a0), (struct o_101e2550_1 *)(uintptr_t)(a1))
