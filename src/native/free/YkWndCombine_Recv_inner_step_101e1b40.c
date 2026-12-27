/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1b40 */
#define XI_TYPED
#include "YkWndCombine_Recv_inner_step_101e1b40.h"

/* not converted yet: YkWndCombine_Recv_inner_step_shared_step */
#ifdef XI_JUDGE32
#include "YkWndCombine_Recv_inner_step_shared_step_101e1c90.h"
#define YkWndCombine_Recv_inner_step_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13) (YkWndCombine_Recv_inner_step_shared_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
extern void YkWndCombine_Recv_inner_step_shared_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YkWndCombine_Recv_inner_step(struct o_101e11c0_5 *self, struct o_101e1b40_1 *arg1, uintptr_t in_df, uint32_t in_edi, struct o_101e11c0_5 *in_esi)
{
    uintptr_t l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uintptr_t l_24;
    struct o_n5567 l_20;
    uint32_t l_16;
    uint32_t l_12;
    uint32_t l_e;
    uint32_t l_a;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_24 = (uintptr_t)in_esi;
    l_28 = in_edi;
    l_20.f_0 = 0u;
    edi = (uintptr_t)(((struct o_10067bf0_v13 *)&l_20.p_4));
    eax = 0u;
    ecx = 7u;
    while (ecx)
    {
        *((uint32_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t1 = arg1->f_5;
    t2 = arg1->f_22;
    *((uint8_t *)&l_20.p_5) = (uint8_t)((uint8_t)t1);
    t3 = arg1->f_4;
    t4 = arg1->f_8;
    *((uint16_t *)&l_20.p_6) = (uint16_t)((uint16_t)t4);
    t5 = *((uint16_t *)&l_20.p_8);
    ((struct o_10067bf0_v13 *)&l_20.p_4)->f_0 = (uint8_t)((uint8_t)t3);
    *((uint16_t *)&l_20.p_8) = (uint16_t)((uint16_t)(t5 ^ ((t2 ^ t5) & 0x7fffu)));
    t6 = arg1->f_24;
    l_16 = t6;
    t7 = arg1->f_28;
    l_12 = t7;
    t8 = arg1->f_2c;
    t9 = arg1->f_30;
    l_e = t8;
    l_a = t9;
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
    l_2c = 0u;
    l_30 = (uintptr_t)(&l_20);
    (YkWndCombine_Recv_inner_step_shared_step(0x0u, (uintptr_t)self, (uintptr_t)(&l_20), 0u, eax, edi, edx, (uintptr_t)in_esi, (uintptr_t)in_esi, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
L_101e1bc7:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_Recv_inner_step(a0, a1, a2, a3, a4, a5) YkWndCombine_Recv_inner_step((struct o_101e11c0_5 *)(uintptr_t)(a0), (struct o_101e1b40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_101e11c0_5 *)(uintptr_t)(a4))
