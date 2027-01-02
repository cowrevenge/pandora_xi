/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2660 */
#define XI_TYPED
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step_101e2660.h"

uintptr_t YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step(uintptr_t self, struct o_101e2660_1 *arg1, uintptr_t in_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = arg1->a_4[0].f_1_1;
    ((struct o_101e2660_0 *)self)->a_4[0].f_1_1 = (uint8_t)((uint8_t)t1);
    t2 = arg1->a_4[0].f_2_2;
    ((struct o_101e2660_0 *)self)->a_4[0].f_2_2 = (uint16_t)((uint16_t)t2);
    t3 = arg1->a_4[0].f_4_2;
    t4 = ((struct o_101e2660_0 *)self)->a_4[0].f_4_2;
    ((struct o_101e2660_0 *)self)->a_4[0].f_4_2 = (uint16_t)((uint16_t)(((t3 ^ t4) & 0x7fffu) ^ t4));
    eax = 8u;
    edx = self + 0xau;
    esi = ((t3 ^ t4) & 0x7fffu) ^ (((((uint32_t)in_edx | t1) | t2) & 0xffff0000u) | t4);
L_101e269a:;
    t5 = *(uint16_t *)((uintptr_t)arg1 + edx - self);
    *((uint16_t *)edx) = (uint16_t)((uint16_t)t5);
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        edx = edx + 2u;
        esi = (esi & 0xffff0000u) | t5;
        goto L_101e269a;
    }
    eax = ((uint32_t)eax) - 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step(a0, a1, a2) ((uint32_t)(uintptr_t)YkWndCombine_Recv_inner_step_shared_step_inner_step_a_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_101e2660_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
