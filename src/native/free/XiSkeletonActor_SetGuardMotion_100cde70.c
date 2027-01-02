/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cde70 */
#define XI_TYPED
#include "XiSkeletonActor_SetGuardMotion_100cde70.h"
#include "CXiSkeletonActor_SetMotionFromSources_100cd920.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"

uintptr_t XiSkeletonActor_SetGuardMotion(struct o_100cde70_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, struct o_1001ac50_8 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    if (self->f_80 == 0u)
    {
        *out_edx = in_edx;
        {
            pnx_callee_eax = reg_eax;
            t1 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = (uint32_t)XiActor_fn_10084350((struct o_10084350_0 *)self, reg_eax, reg_eax, t1);
        t4 = (*out_edx);
        if (((uint8_t)t3) == 0u)
        {
            edx = t4;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                t5 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t6 = (*out_edx);
            t7 = (uint32_t)XiActor_fn_10084370((struct o_10084370_0 *)self, reg_eax, reg_eax, (uintptr_t)self, t5);
            if (((uint8_t)t7) == 0u)
            {
                eax = t7;
                if (self->f_f8 == 0u)
                {
                    ecx = 0x3f696467u;
                    edx = 0u;
                }
                else
                {
                    ecx = 0x3f6d6467u;
                    edx = arg6;
                }
                (XI_AT(-52) CXiSkeletonActor_SetMotionFromSources(0u, (uintptr_t)self, arg3, arg4, arg5, edx, 0u, 0u, 0u, ecx, (uintptr_t)arg1, arg2, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
        }
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_SetGuardMotion(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a16) XiSkeletonActor_SetGuardMotion((struct o_100cde70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1001ac50_8 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a17))))
