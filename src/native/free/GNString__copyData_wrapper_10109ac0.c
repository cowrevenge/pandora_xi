/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109ac0 */
#define XI_TYPED
#include "GNString__copyData_wrapper_10109ac0.h"
#include "GNString__copyData_101092c0.h"
#include "GNString__copyData_wrapper_step__copyData_101099d0.h"

uint32_t GNString__copyData_wrapper(struct o_10109ac0_0 *self, uintptr_t *arg1, uint32_t arg2, struct o_101099d0_0 *arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (self->f_4 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)self->f_4;
        eax = ((struct o_1000d400_0 *)eax)->f_4;
    }
    *out_edx = in_edx;
    (XI_AT(-12) GNString__copyData((struct o_101092c0_0 *)arg3, (struct o_10001520_v178 *)eax, 0u, eax, reg_ebx, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
    t1 = (*out_edx);
    *out_eax = arg2;
    *out_edx = t1;
    t2 = (XI_AT(-16) GNString__copyData_wrapper_step__copyData(arg3, arg1, arg2, (*out_edx), &reg_ecx, out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString__copyData_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) GNString__copyData_wrapper((struct o_10109ac0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (a2), (struct o_101099d0_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
