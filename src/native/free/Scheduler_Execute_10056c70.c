/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056c70 */
#define XI_TYPED
#include "Scheduler_Execute_10056c70.h"
#include "Scheduler_CreateTask_10056ce0.h"
#include "Task_RunAsCurrent_100748c0.h"
#include "YmResource_AddRef_10071e90.h"

uintptr_t Scheduler_Execute(struct o_10056c70_0 *self, struct o_10056c70_1 *arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    struct o_10056c70_v32 *edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10056c70_v22 *t1;
    uintptr_t t2;
    uintptr_t t3;
    (YmResource_AddRef((uintptr_t)self, in_eax, (uintptr_t)self, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    *out_eax = arg3;
    *out_edx = arg1;
    t1 = ((struct o_10056c70_v22 *)(XI_AT(-28) Scheduler_CreateTask(0u, (struct o_10056ce0_1 *)self, arg3, (struct o_10056ce0_3 *)arg1, arg2, (uintptr_t)arg4, reg_edi, (*out_edx), reg_esi, (struct o_10056ce0_1 *)reg_edi, reg_esi, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t2 = (*out_edx);
    if (arg4 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
        esi = (uintptr_t)t1;
    }
    else
    {
        edx = t2;
        esi = (uintptr_t)t1;
        if (arg4->f_c->f_c == 0xeu)
        {
            eax = arg4->f_c->f_c;
        }
        else
        {
            eax = arg4->f_c->f_c;
            edi = arg4->f_c;
            if (((uint32_t)eax) != 0xfu)
            {
                if (((int16_t)edi->f_1c) <= 1)
                {
                    eax = 1u;
                }
                else
                {
                    ((struct o_10056c70_v22 *)esi)->f_9c = 0x3f333333u;
                    ((struct o_10056c70_v22 *)esi)->f_142 = (uint8_t)1u;
                    eax = 1u;
                }
            }
        }
    }
    {
        *out_edx = edx;
        Task_RunAsCurrent((struct o_10056b20_v74 *)((struct o_10056c70_v36 *)esi), out_edx);
    }
    t3 = (*out_edx);
    *out_edx = t3;
    return (uintptr_t)((struct o_10056c70_v36 *)esi);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Scheduler_Execute(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) Scheduler_Execute((struct o_10056c70_0 *)(uintptr_t)(a0), (struct o_10056c70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
