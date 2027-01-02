/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056aa0 */
#define XI_TYPED
#include "Scheduler_AddTask_10056aa0.h"
#include "YmResource_YmResource_Unlink_100720b0.h"
#include "YmTask_fn_10074cf0_10074cf0.h"

uintptr_t Scheduler_AddTask(void *self, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    t1 = (XI_AT(-16) YmTask_fn_10074cf0(0u, (struct o_10074cf0_1 *)g_1047d140, (uintptr_t)self, 0x4d730000u, in_eax, reg_ebx, reg_edi, in_edx, (uint32_t)reg_esi, in_eax, (struct o_10074cf0_1 *)reg_ebx, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    *out_edx = t2;
    return (XI_AT(0) YmResource_YmResource_Unlink((struct o_100720b0_0 *)self, reg_edi, t2, reg_esi, &pnx_callee_edi, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Scheduler_AddTask(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) Scheduler_AddTask((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7))))
