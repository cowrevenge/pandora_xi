/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001a760 */
#define XI_TYPED
#include "KzObject_do_GetMotStop_1001a760.h"
#include "XiActor_GetMotStop_10084620.h"

/* not converted yet: KzMotionQueList_KzMotionQueList_insert_blend_queue */
#ifdef XI_JUDGE32
#include "KzMotionQueList_KzMotionQueList_insert_blend_queue_1001af60.h"
#ifdef XI_STACK
#define KzMotionQueList_KzMotionQueList_insert_blend_queue(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (KzMotionQueList_KzMotionQueList_insert_blend_queue)((struct KzMotionQueList *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define KzMotionQueList_KzMotionQueList_insert_blend_queue(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (KzMotionQueList_KzMotionQueList_insert_blend_queue)((struct KzMotionQueList *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void KzMotionQueList_KzMotionQueList_insert_blend_queue(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KzMotionQueList_KzMotionQueList_insert_blend_queue(sp, ...) (KzMotionQueList_KzMotionQueList_insert_blend_queue)(__VA_ARGS__)
#endif
void KzObject_do_GetMotStop(struct o_1001a6e0_0 *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, struct o_1001a660_8 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    struct o_1001a660_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (uint32_t)(XiActor_GetMotStop((struct o_1001a3e0_1 *)arg1, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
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
            (KzMotionQueList_KzMotionQueList_insert_blend_queue(-44, (uintptr_t)(&self->a_0[(int32_t)arg9]), arg5, arg6, (*out_eax), (*out_edx), arg2, arg3, arg4, arg7, xi_as_f32(arg8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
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

#undef KzMotionQueList_KzMotionQueList_insert_blend_queue

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_do_GetMotStop(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a11) KzObject_do_GetMotStop((struct o_1001a6e0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (struct o_1001a660_8 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
