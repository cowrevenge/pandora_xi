/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1b40 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndCombine_Recv_inner_step_101e1b40.h"
#include "YkWndCombine_Recv_inner_step_shared_step_101e1c90.h"

uint32_t YkWndCombine_Recv_inner_step(struct o_101e1b40_0 *self, struct o_101e1b40_1 *arg1, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_n22435 *)(uintptr_t)(xi_my + (-32)))
#else
    _Alignas(16) unsigned char xi_block[176];
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_20 (*(struct o_n22435 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax = 0u;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    l_20.f_0 = 0u;
    edi = (uintptr_t)(((struct o_n22436 *)&l_20.a_4[0]));
    eax = 0u;
    ecx = 7u;
    while (ecx)
    {
        ((struct o_101e1a70_v33 *)edi)->a_0[0].f_0_4 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t1 = arg1->f_5;
    t2 = arg1->f_22;
    *(&l_20.a_4[0].f_1_1) = (uint8_t)((uint8_t)t1);
    t3 = arg1->f_4;
    t4 = arg1->f_8;
    *(&l_20.a_4[0].f_2_2) = (uint16_t)((uint16_t)t4);
    t5 = *(&l_20.a_4[0].f_4_2);
    ((struct o_n22436 *)&l_20.a_4[0])->a_0[0].f_0_1 = (uint8_t)((uint8_t)t3);
    *(&l_20.a_4[0].f_4_2) = (uint16_t)((uint16_t)(t5 ^ ((t2 ^ t5) & 0x7fffu)));
    t6 = arg1->f_24;
    ((struct o_100013c0_t3 *)&l_20.a_4[0].p_6)->f_0 = t6;
    t7 = arg1->f_28;
    ((struct o_100013c0_t3 *)&l_20.a_4[0].p_a)->f_0 = t7;
    t8 = arg1->f_2c;
    t9 = arg1->f_30;
    ((struct o_100013c0_t3 *)&l_20.a_4[0].p_e)->f_0 = t8;
    ((struct o_100013c0_t3 *)&l_20.a_4[0].p_12)->f_0 = t9;
    if (((uint8_t)t3) <= 1u)
    {
        eax = t9;
        edx = t8;
        goto L_101e1bb9;
    }
    eax = t9;
    ecx = (ecx & 0xffffff00u) | t3;
    edx = t8;
    if (((uint8_t)ecx) != 0xcu)
    {
        goto L_101e1bc7;
    }
L_101e1bb9:;
    l_2c.f_0 = 0u;
    l_30.f_0 = (uintptr_t)(&l_20);
    ((XI_AT(-52) YkWndCombine_Recv_inner_step_shared_step(0u, self, (struct o_101e1b10_v8 *)(&l_20), 0u, eax, edi, edx, in_esi, (struct o_101e1b40_0 *)in_esi, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi)), 0u);
L_101e1bc7:;
    return eax;
}

#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_Recv_inner_step(a0, a1, a2, a3, a4, a5) (XI_SP(a5) YkWndCombine_Recv_inner_step((struct o_101e1b40_0 *)(uintptr_t)(a0), (struct o_101e1b40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
