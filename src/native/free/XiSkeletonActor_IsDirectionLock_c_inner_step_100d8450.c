/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d8450 */
#define XI_TYPED
#include "XiSkeletonActor_IsDirectionLock_c_inner_step_100d8450.h"
#include "operator_delete_10311bf0.h"

void XiSkeletonActor_IsDirectionLock_c_inner_step(void *self, struct o_100d8450_1 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = arg1->f_46c;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = g_10329104;
    t3 = XI_CALL_AT(0, (uintptr_t)t2, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)t1);
    t4 = (uint32_t)(*out_edx);
    t5 = arg1->f_468;
    t6 = XI_CALL_AT(0, (uintptr_t)t2, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t5, (uintptr_t)t5);
    t7 = (*out_ecx);
    t8 = arg1->f_470;
    *out_edx = t8;
    t9 = XI_CALL_AT(0, (uintptr_t)t2, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)t8);
    t10 = (*out_ecx);
    t11 = (uint32_t)(*out_edx);
    (XI_AT(-8) operator_delete((uintptr_t)arg1, out_eax, out_ecx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_IsDirectionLock_c_inner_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiSkeletonActor_IsDirectionLock_c_inner_step((void *)(uintptr_t)(a0), (struct o_100d8450_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
