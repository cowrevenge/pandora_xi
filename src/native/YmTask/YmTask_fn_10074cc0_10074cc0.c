/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074cc0 */
#define XI_TYPED
#include "YmTask_fn_10074cc0_10074cc0.h"
#include "CMoDX_get_ot_by_priority_step_CreateElemMcb_10074e60.h"

uintptr_t YmTask_fn_10074cc0(struct o_10074cc0_0 *self, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t t1;
    struct o_10074cc0_v7 *t2;
    if (((int32_t)((uint32_t)arg_0x8)) < 16)
    {
        eax = (uint32_t)arg_0x8;
        if (((int32_t)eax) < 0)
        {
            eax = 0u;
        }
    }
    else
    {
        eax = 0xfu;
    }
    t1 = arg_0x4;
    t2 = self->a_d04[(int32_t)eax];
    arg_0x8 = t1;
    arg_0x4 = (uintptr_t)t2;
    *out_edx = t1;
    return (XI_AT(0) CMoDX_get_ot_by_priority_step_CreateElemMcb(0u, (struct o_10074e60_1 *)self, (struct o_10074e60_2 *)((struct o_10074cc0_v7 *)arg_0x4), arg_0x8, t1, reg_esi, (struct o_10074e60_1 *)reg_esi, &reg_ecx, out_edx, &pnx_callee_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_fn_10074cc0(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) YmTask_fn_10074cc0((struct o_10074cc0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
