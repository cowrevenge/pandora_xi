/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102518f0 */
#define XI_TYPED
#include "StDancer_StDancer_restart_timer_102518f0.h"
#include "StDancer_restart_timer_inner_step_10250b00.h"

/* not converted yet: sqTimerNow */
#ifdef XI_JUDGE32
#include "sqTimerNow_102750b0.h"
#ifdef XI_STACK
#define sqTimerNow(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sqTimerNow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define sqTimerNow(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sqTimerNow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t sqTimerNow(uint32_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqTimerNow(sp, ...) (sqTimerNow)(__VA_ARGS__)
#endif
void StDancer_StDancer_restart_timer(struct o_1005e2b0_0 *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    t1 = param_1->f_4;
    if ((t1 & 4u) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10251930;
    }
    if (param_3 == 0)
    {
        goto L_10251920;
    }
    *out_eax = param_3;
    {
        pnx_callee_eax = (*out_eax);
        t2 = sqTimerNow(-4, 0x0u, (uintptr_t)param_1, in_edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    t4 = (uint32_t)eax - (uint32_t)((struct o_10669180 *)&g_10669158.a_28[0])->a_0[(int32_t)param_2].a_0[0].f_0;
    *out_eax = t4;
    *out_edx = edx;
    t5 = (StDancer_restart_timer_inner_step((struct o_10250b00_0 *)(&g_10669158), param_2, t4, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
L_10251920:;
    *out_eax = param_3;
    {
        pnx_callee_eax = (*out_eax);
        t7 = sqTimerNow(-4, 0x0u, (uintptr_t)param_1, in_edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    ((struct o_10669180 *)&g_10669158.a_28[0])->a_0[(int32_t)param_2].a_0[0].f_0 = eax;
L_10251930:;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef sqTimerNow

/* the judge's shim includes this file and calls it with 32-bit words */
#define StDancer_StDancer_restart_timer(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) StDancer_StDancer_restart_timer((struct o_1005e2b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
