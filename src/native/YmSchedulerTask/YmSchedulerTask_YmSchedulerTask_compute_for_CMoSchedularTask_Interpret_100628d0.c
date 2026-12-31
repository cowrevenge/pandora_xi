/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100628d0 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_compute_for_CMoSchedularTask_Interpret_100628d0.h"

/* not converted yet: script_value_assign */
#ifdef XI_JUDGE32
#include "script_value_assign_100683f0.h"
#ifdef XI_STACK
#define script_value_assign(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(script_value_assign)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define script_value_assign(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(script_value_assign)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t script_value_assign(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define script_value_assign(sp, ...) (script_value_assign)(__VA_ARGS__)
#endif
void YmSchedulerTask_YmSchedulerTask_compute_for_CMoSchedularTask_Interpret(struct o_100628d0_0 *self, uint32_t arg1, struct o_100556e0_1 *arg2)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    if (arg1 != 4u)
    {
        if (((int32_t)arg1) >= 17)
        {
            if (((int32_t)arg1) <= 32)
            {
                script_value_assign(-8, (uintptr_t)(&self->a_38[(int32_t)arg1]), (uintptr_t)arg2, 0u, 0u, 0u, 0u, (uintptr_t)arg2, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, (uintptr_t)arg2);
            }
        }
    }
    return;
}

#undef script_value_assign

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_compute_for_CMoSchedularTask_Interpret(a0, a1, a2, a3) (XI_SP(a3) YmSchedulerTask_YmSchedulerTask_compute_for_CMoSchedularTask_Interpret((struct o_100628d0_0 *)(uintptr_t)(a0), (a1), (struct o_100556e0_1 *)(uintptr_t)(a2)))
