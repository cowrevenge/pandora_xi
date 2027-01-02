/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100742b0 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "XiSkeletonActor_fn_10074380_10074380.h"
#include "XiSkeletonActor_fn_100743d0_100743d0.h"

void XiSkeletonActor_fn_100742b0(struct o_100742b0_0 *param_1, struct o_10047ce0_v394 *param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = g_1047d130 + 1u;
    g_1047d130 = t1;
    param_1->f_8 = param_3;
    param_1->f_0 = (uintptr_t)param_2;
    param_1->f_4 = 0u;
    param_1->f_c = (uint32_t)((uint32_t)param_4 & (uint32_t)param_5);
    param_1->f_10 = param_5;
    t2 = param_2->f_24;
    param_1->f_14 = (uintptr_t)param_2;
    t3 = -(((uint8_t)((t2 & 0x7fu) - 1u)) != 0u);
    param_1->f_18 = t3;
    *out_eax = (uintptr_t)param_2;
    *out_edx = (uint32_t)param_4 & (uint32_t)param_5;
    t4 = XiSkeletonActor_fn_10074380(0u, (struct o_10074380_1 *)param_1, (*out_eax), (struct o_10074380_1 *)param_1, (*out_edx), out_edx, &pnx_callee_esi);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    if (((uint8_t)eax) == 0u)
    {
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t6 = (XI_AT(-8) XiSkeletonActor_fn_100743d0(0u, (uintptr_t)param_1, reg_ebp, reg_ebx, (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
        }
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100742b0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(uintptr_t)(a0), (struct o_10047ce0_v394 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
