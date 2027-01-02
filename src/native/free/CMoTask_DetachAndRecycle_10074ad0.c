/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074ad0 */
#define XI_TYPED
#include "CMoTask_DetachAndRecycle_10074ad0.h"
#include "CMoTask_DestroyChain_10074890.h"
#include "Task_Remove_100747f0.h"
#include "YmTask_YmTask_call_cmdf_COM_TARGNPC_10074a20.h"

uintptr_t CMoTask_DetachAndRecycle(struct o_10074ad0_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (self->f_10 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)self->f_10;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = Task_Remove(0u, (struct o_100747f0_1 *)((struct o_10074ad0_v5 *)ecx), (struct o_100747f0_2 *)self, (struct o_100747f0_3 *)(*out_eax), (struct o_100747f0_1 *)((struct o_10074ad0_v5 *)ecx), (struct o_100747d0_1 *)(*out_edx), &pnx_callee_esi);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (self->f_24 != 0)
    {
        ecx = (uintptr_t)self->f_24;
        (XI_AT(-8) CMoTask_DestroyChain(0u, (struct o_10074890_1 *)((struct o_10074890_8 *)ecx), (*out_eax), edx, reg_esi, (struct o_10074890_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
        t3 = (*out_edx);
        edx = t3;
    }
    if (self->f_4 == 0)
    {
        eax = self->f_4;
    }
    else
    {
        if (arg1 == 0)
        {
            eax = arg1;
        }
        else
        {
            *out_eax = arg1;
            t4 = YmTask_YmTask_call_cmdf_COM_TARGNPC((struct o_10074a20_0 *)self, (*out_eax), &reg_ecx, out_edx);
            eax = t4;
        }
        if (self->f_20_1 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_20_1;
        }
        else
        {
            t5 = ((struct o_100108b0_v474 *)g_1047d140)->f_d50;
            ((struct o_100108b0_v474 *)g_1047d140)->f_d5c = t5;
            ((struct o_100108b0_v474 *)g_1047d140)->f_d50 = (uintptr_t)self;
            self->f_4 = 0u;
            t6 = g_1047d140;
            ((struct o_100108b0_v474 *)t6)->f_d44 = (uint32_t)(((struct o_100108b0_v474 *)t6)->f_d44 - 1u);
            eax = t6;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_DetachAndRecycle(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CMoTask_DetachAndRecycle((struct o_10074ad0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
