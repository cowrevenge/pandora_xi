/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001a760 */
#define XI_TYPED
#include "KzObject_do_GetMotStop_1001a760.h"
#include "KzMotionQueList_KzMotionQueList_insert_blend_queue_1001af60.h"
#include "XiActor_GetMotStop_10084620.h"

void KzObject_do_GetMotStop(struct o_1001a760_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uint32_t arg8, uint32_t arg9, struct o_1001a660_8 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    struct o_1001a660_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (uint32_t)(XiActor_GetMotStop((struct o_1001b1f0_1 *)arg1, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        goto L_1001a782;
    }
    edx = t2;
    *out_eax = (uintptr_t)arg1->f_0;
    t3 = arg1->f_0;
    t4 = XI_CALL_AT(-12, (uintptr_t)t3->f_200, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
    if (((uint8_t)t4) == 0u)
    {
        goto L_1001a7d0;
    }
L_1001a782:;
    if (((int32_t)arg9) >= 0)
    {
        if (((int32_t)arg9) < 7)
        {
            *out_edx = arg9 * 5u;
            ((XI_AT(-44) KzMotionQueList_KzMotionQueList_insert_blend_queue(&self->a_0[(int32_t)arg9], arg5, arg6, (*out_eax), (uint32_t)(*out_edx), arg2, arg3, arg4, arg7, xi_as_f32(arg8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
            t5 = (*out_edx);
            if (arg9 == 0u)
            {
                edx = t5;
                if (arg1 != 0)
                {
                    XI_CALL_AT(-12, (uintptr_t)arg1->f_0->f_1fc, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 1u, (uintptr_t)arg9);
                }
            }
        }
    }
L_1001a7d0:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_do_GetMotStop(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a11) KzObject_do_GetMotStop((struct o_1001a760_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (struct o_1001a660_8 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
