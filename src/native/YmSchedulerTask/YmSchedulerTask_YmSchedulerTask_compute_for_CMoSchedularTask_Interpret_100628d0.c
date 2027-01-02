/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100628d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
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
uintptr_t YmSchedulerTask_YmSchedulerTask_compute_for_CMoSchedularTask_Interpret(struct o_100628d0_0 *self, uintptr_t arg1, uintptr_t arg2)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t t1;
    if (arg1 == 4u)
    {
        eax = arg1;
    }
    else
    {
        if (((int32_t)arg1) < 17)
        {
            eax = arg1;
        }
        else
        {
            if (((int32_t)arg1) > 32)
            {
                eax = arg1;
            }
            else
            {
                reg_eax = arg1;
                t1 = script_value_assign(-8, (uintptr_t)(((unsigned char *)self + XI_BY(0x38, 0x70) + ((int32_t)((uint32_t)arg1)) * XI_BY(8, 16))), 0u, reg_ebx, reg_edi, arg2, reg_esi, arg2, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &reg_edx, arg2);
                eax = t1;
            }
        }
    }
    return eax;
}

#undef script_value_assign

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_compute_for_CMoSchedularTask_Interpret(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) YmSchedulerTask_YmSchedulerTask_compute_for_CMoSchedularTask_Interpret((struct o_100628d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
