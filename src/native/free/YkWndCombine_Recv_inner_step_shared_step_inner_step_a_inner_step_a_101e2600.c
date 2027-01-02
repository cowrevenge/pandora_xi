/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2600 */
#define XI_TYPED
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_a_101e2600.h"

uint32_t YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_a(uintptr_t self, uintptr_t arg1, uint32_t in_ebx)
{
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    if (((((struct o_101e2600_1 *)arg1)->a_4[0].f_4_2 ^ ((struct o_101e2600_0 *)self)->a_4[0].f_4_2) & 0x7fffu) == 0u)
    {
        goto L_101e2625;
    }
    eax = arg1;
L_101e261d:;
    return (uint32_t)eax & 0xffffff00u;
L_101e2625:;
    eax = self + 0xau;
    ecx = 0u;
    ebx = in_ebx;
L_101e262e:;
    if ((*((uint16_t *)eax)) != (*(uint16_t *)(arg1 + (uintptr_t)((uint16_t *)eax) - self)))
    {
        goto L_101e261d;
    }
    ebx = (ebx & 0xffff0000u) | (*((uint16_t *)eax));
    if (((int32_t)(ecx + 1u)) < 8)
    {
        eax = (uintptr_t)(((uint16_t *)eax) + (1));
        ecx = ecx + 1u;
        goto L_101e262e;
    }
    eax = (uintptr_t)(((uint16_t *)eax) + (1));
    ecx = ecx + 1u;
    if (((int8_t)((struct o_101e2600_1 *)arg1)->a_4[0].f_1_1) >= 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101e2600_1 *)arg1)->a_4[0].f_1_1;
        goto L_101e264f;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101e2600_1 *)arg1)->a_4[0].f_1_1;
    return ((uint32_t)eax) & 0xffffff00u;
L_101e264f:;
    return (((uint32_t)eax) & 0xffffff00u) | (((int8_t)((struct o_101e2600_0 *)self)->a_4[0].f_1_1) > ((int8_t)((uint32_t)eax)));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_a(a0, a1, a2) YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2))
