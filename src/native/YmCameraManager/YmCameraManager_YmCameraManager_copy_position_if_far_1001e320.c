/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e320 */
#define XI_TYPED
#include "YmCameraManager_YmCameraManager_copy_position_if_far_1001e320.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere_10027620.h"

uint32_t YmCameraManager_YmCameraManager_copy_position_if_far(struct o_1001e320_0 *self, uintptr_t arg1, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double d4;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((XI_AT(-20) YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere(arg1, (uintptr_t)self, &pnx_callee_eax, out_ecx, out_edx, pnx_st, pnx_top)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    if (d4 < ((double)g_1032a378))
    {
        eax = ((uint32_t)t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_1032a378, (*pnx_top), 0u, in_fswx));
    }
    else
    {
        ecx = t2;
        edx = t3;
        eax = (uintptr_t)(&self->p_24);
        ebx = 3u;
    L_1001e349:;
        *out_ecx = ecx;
        *out_edx = edx;
        VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)eax, (struct o_10026eb0_1 *)(eax - 12), &pnx_callee_eax, out_edx);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (ebx != 1u)
        {
            eax = (uint32_t)eax - 0xcu;
            ecx = t5;
            edx = t6;
            ebx = ebx - 1u;
            goto L_1001e349;
        }
        eax = (uint32_t)eax - 0xcu;
        ecx = t5;
        edx = t6;
        *out_eax = (uint32_t)eax;
        t7 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)self, (struct o_10026eb0_1 *)arg1, &pnx_callee_eax, out_edx);
        t8 = self->f_34;
        self->f_34 = (uint8_t)((uint8_t)(t8 + 1u));
        eax = ((uint32_t)t7 & 0xffffff00u) | ((uint8_t)(t8 + 1u));
    }
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_YmCameraManager_copy_position_if_far(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) YmCameraManager_YmCameraManager_copy_position_if_far((struct o_1001e320_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
