/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039590 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "task_wait_10039590.h"
#include "task_wait_inner_step_10039700.h"

uintptr_t task_wait(struct o_10039590_0 *self, uint32_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in_edx = 0u;
    uintptr_t eax;
    if (self->f_8 == 0)
    {
        eax = self->f_8;
        goto L_100395a0;
    }
    eax = self->f_8;
    {
        pnx_callee_eax = eax;
        return (XI_AT(0) task_wait_inner_step(0u, (struct o_10039700_1 *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8))), reg_edi, in_edx, reg_esi, reg_edi, (struct o_10039700_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
L_100395a0:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define task_wait(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) task_wait((struct o_10039590_0 *)(uintptr_t)(a0), (a2))))
