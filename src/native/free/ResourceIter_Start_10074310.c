/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074310 */
#define XI_TYPED
#include "ResourceIter_Start_10074310.h"
#include "XiSkeletonActor_fn_10074380_10074380.h"
#include "XiSkeletonActor_fn_100743d0_100743d0.h"

uintptr_t ResourceIter_Start(uintptr_t self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = g_1047d130 + 1u;
    g_1047d130 = t1;
    ((struct o_100742b0_0 *)self)->f_4 = arg1;
    ((struct o_100742b0_0 *)self)->f_0 = 0u;
    ((struct o_100742b0_0 *)self)->f_8 = arg2;
    ((struct o_100742b0_0 *)self)->f_c = (uint32_t)(arg3 & (uint32_t)arg4);
    ((struct o_100742b0_0 *)self)->f_10 = arg4;
    ((struct o_100742b0_0 *)self)->f_18 = 0u;
    if (g_1047cf80[(int32_t)((uint32_t)arg2)] == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = g_1047cf80[(int32_t)((uint32_t)arg2)];
        eax = (uintptr_t)(*((struct o_n21965 **)eax));
    }
    ((struct o_100742b0_0 *)self)->f_14 = eax;
    *out_edx = arg3 & (uint32_t)arg4;
    t2 = XiSkeletonActor_fn_10074380(0u, (struct o_10074380_1 *)self, (*out_eax), (struct o_10074380_1 *)self, (*out_edx), out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t4 = (XI_AT(-8) XiSkeletonActor_fn_100743d0(0u, self, reg_ebp, reg_ebx, reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, out_edx, &pnx_callee_esi));
        }
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ResourceIter_Start(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) ResourceIter_Start((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
