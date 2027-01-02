/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102abc10 */
#define XI_TYPED
#include "game_in_file_sqshTriStrip_b_inner_step_a_inner_step_102abc10.h"

void game_in_file_sqshTriStrip_b_inner_step_a_inner_step(struct o_1000d950_0 *arg4, uint32_t *arg1, struct o_102abc10_2 *arg2, struct o_1000d950_0 *arg3, uintptr_t arg_0x14)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_102abc10_5 *t1;
    uint32_t t2;
    uint32_t t3;
    t1 = ((struct o_102abc10_5 *)arg_0x14);
    t1->f_0 = 0xffffffffu;
    t1->f_4 = 0xffffffffu;
    t1->f_8 = 0xffffffffu;
    arg_0x14 = (uint32_t)((uintptr_t)arg1 - (uintptr_t)t1);
    eax = 0u;
    edx = (uint32_t)((uintptr_t)arg1 - (uintptr_t)t1);
    esi = (uintptr_t)t1;
L_102abc3d:;
    t2 = xi_divs(eax + 1u, 3u);
    t3 = xi_mods(eax + 1u, 3u);
    if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)((uint32_t *)esi) + ((int32_t)((uint32_t)edx))))) == arg2->f_0)
    {
        ecx = *(uint32_t *)&(*(uint8_t *)((unsigned char *)((uint32_t *)esi) + ((int32_t)((uint32_t)edx))));
        edx = arg1[(int32_t)t3];
        edi = eax + 1u;
        eax = arg2->f_0;
        goto L_102abc64;
    }
    ecx = *(uint32_t *)&(*(uint8_t *)((unsigned char *)((uint32_t *)esi) + ((int32_t)((uint32_t)edx))));
    edx = arg1[(int32_t)t3];
    edi = eax + 1u;
    eax = arg2->f_0;
    if (ecx == arg2->a_4[0])
    {
        goto L_102abc64;
    }
    if (ecx != arg2->f_8)
    {
        goto L_102abc72;
    }
L_102abc64:;
    if (((uint32_t)edx) == eax)
    {
        goto L_102abcc8;
    }
    if ((uint32_t)edx == arg2->a_4[0])
    {
        goto L_102abcc8;
    }
    if (((uint32_t)edx) == arg2->f_8)
    {
        goto L_102abcc8;
    }
L_102abc72:;
    if (ecx == arg3->f_0)
    {
        eax = arg3->f_0;
        goto L_102abc87;
    }
    eax = arg3->f_0;
    if (ecx == arg3->f_4)
    {
        goto L_102abc87;
    }
    if (ecx != arg3->f_8)
    {
        goto L_102abc95;
    }
L_102abc87:;
    if (((uint32_t)edx) == eax)
    {
        goto L_102abcc0;
    }
    if (((uint32_t)edx) == arg3->f_4)
    {
        goto L_102abcc0;
    }
    if (((uint32_t)edx) == arg3->f_8)
    {
        goto L_102abcc0;
    }
L_102abc95:;
    if (ecx == arg4->f_0)
    {
        eax = arg4->f_0;
        goto L_102abcaa;
    }
    eax = arg4->f_0;
    if (ecx == arg4->f_4)
    {
        goto L_102abcaa;
    }
    if (ecx != arg4->f_8)
    {
        goto L_102abcce;
    }
L_102abcaa:;
    if (((uint32_t)edx) == eax)
    {
        goto L_102abcb8;
    }
    if (((uint32_t)edx) == arg4->f_4)
    {
        goto L_102abcb8;
    }
    if (((uint32_t)edx) != arg4->f_8)
    {
        goto L_102abcce;
    }
L_102abcb8:;
    *((uint32_t *)esi) = 2u;
L_102abcce:;
    if (((int32_t)edi) < 3)
    {
        eax = edi;
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
        goto L_102abc39;
    }
    return;
L_102abc39:;
    edx = (uint32_t)arg_0x14;
    goto L_102abc3d;
L_102abcc0:;
    *((uint32_t *)esi) = 1u;
    goto L_102abcce;
L_102abcc8:;
    *((uint32_t *)esi) = 0u;
    goto L_102abcce;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshTriStrip_b_inner_step_a_inner_step(a0, a1, a2, a3, a4, a5) game_in_file_sqshTriStrip_b_inner_step_a_inner_step((struct o_1000d950_0 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (struct o_102abc10_2 *)(uintptr_t)(a2), (struct o_1000d950_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5))
