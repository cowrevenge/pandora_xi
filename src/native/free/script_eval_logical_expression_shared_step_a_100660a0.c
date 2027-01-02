/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100660a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "script_eval_logical_expression_shared_step_a_100660a0.h"

uintptr_t script_eval_logical_expression_shared_step_a(uintptr_t self, struct o_100660a0_1 *arg1, struct o_100642b0_3 *arg2, uintptr_t in_ebx)
{
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (((struct o_10353c24 *)&g_10353c18.a_c[0])->f_0 == 0x13u)
    {
        edi = 0u;
        goto L_100660f7;
    }
    ecx = self;
    ebx = in_ebx;
    ebp = (uintptr_t)(((struct o_10353c24 *)&g_10353c18.a_c[0]));
    edi = 0u;
L_100660b9:;
    eax = ((uintptr_t *)ebp)[-3];
    esi = (uintptr_t)arg2;
L_100660be:;
    if (((struct o_100024f0_v27 *)eax)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        cf = ((struct o_100024f0_v27 *)eax)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
        goto L_100660e2;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_100660de;
    }
    if (((struct o_100024f0_v27 *)eax)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        cf = ((struct o_100024f0_v27 *)eax)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
        goto L_100660e2;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uintptr_t)((((struct o_100024f0_v27 *)eax) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
        goto L_100660be;
    }
L_100660de:;
    eax = 0u;
L_100660e7:;
    if (((uint32_t)eax) == 0u)
    {
        goto L_10066125;
    }
    if (((uintptr_t *)ebp)[4] != 0x13u)
    {
        ebp = (uintptr_t)(((uintptr_t *)ebp) + (4));
        edi = edi + 1u;
        goto L_100660b9;
    }
    edi = edi + 1u;
L_100660f7:;
    *(uintptr_t *)(r_10353c18 + ((int32_t)edi) * XI_BY(16, 28)) = (uintptr_t)arg2;
    t5 = *(uintptr_t *)(r_10353c18 + ((int32_t)edi) * XI_BY(16, 28));
    arg1->f_0 = t5;
    t6 = ((struct o_10353c1c *)&g_10353c18.p_4)->a_0[(int32_t)edi].f_0;
    arg1->f_4 = t6;
    t7 = *(uintptr_t *)(r_10353c18 + XI_BY(0x8, 0xc) + ((int32_t)edi) * XI_BY(16, 28));
    arg1->f_8 = t7;
    t8 = *(uintptr_t *)(r_10353c18 + XI_BY(0xc, 0x14) + ((int32_t)edi) * XI_BY(16, 28));
    arg1->f_c = t8;
    return (uintptr_t)arg1;
L_100660e2:;
    eax = ((-cf) + 1u) - cf;
    goto L_100660e7;
L_10066125:;
    t1 = *(uintptr_t *)(r_10353c18 + ((int32_t)edi) * XI_BY(16, 28));
    arg1->f_0 = t1;
    t2 = ((struct o_10353c1c *)&g_10353c18.p_4)->a_0[(int32_t)edi].f_0;
    arg1->f_4 = t2;
    t3 = *(uintptr_t *)(r_10353c18 + XI_BY(0x8, 0xc) + ((int32_t)edi) * XI_BY(16, 28));
    arg1->f_8 = t3;
    t4 = *(uintptr_t *)(r_10353c18 + XI_BY(0xc, 0x14) + ((int32_t)edi) * XI_BY(16, 28));
    arg1->f_c = t4;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_eval_logical_expression_shared_step_a(a0, a1, a2, a3) ((uint32_t)(uintptr_t)script_eval_logical_expression_shared_step_a((uintptr_t)(uintptr_t)(a0), (struct o_100660a0_1 *)(uintptr_t)(a1), (struct o_100642b0_3 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
