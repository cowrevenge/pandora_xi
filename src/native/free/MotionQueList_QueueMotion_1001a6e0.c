/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001a6e0 */
#define XI_TYPED
#include "MotionQueList_QueueMotion_1001a6e0.h"
#include "XiActor_GetMotStop_10084620.h"

/* not converted yet: KzMotionQueList_AppendSync */
#ifdef XI_JUDGE32
#include "KzMotionQueList_AppendSync_1001ad00.h"
#ifdef XI_STACK
#define KzMotionQueList_AppendSync(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, ...) (KzMotionQueList_AppendSync)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30))
#else
#define KzMotionQueList_AppendSync(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, ...) (KzMotionQueList_AppendSync)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30))
#endif
#else
extern void KzMotionQueList_AppendSync(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define KzMotionQueList_AppendSync(sp, ...) (KzMotionQueList_AppendSync)(__VA_ARGS__)
#endif
void MotionQueList_QueueMotion(struct o_1001a6e0_0 *self, uint32_t arg4, uintptr_t arg5, uint32_t arg6, uintptr_t arg7, uint32_t arg8, uintptr_t arg9, uintptr_t arg10, struct o_1001a660_8 *arg1, struct o_n17796 **arg2, uint32_t arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    struct o_1001a660_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = (XiActor_GetMotStop((struct o_1001a3e0_1 *)arg1, out_eax), (uint32_t)(*out_eax));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0u)
    {
        goto L_1001a702;
    }
    edx = t2;
    *out_eax = (uintptr_t)arg1->f_0;
    t3 = arg1->f_0;
    t4 = XI_CALL_AT(-12, (uintptr_t)t3->f_200, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    if (((uint8_t)t4) == 0u)
    {
        goto L_1001a755;
    }
L_1001a702:;
    if (((int32_t)arg8) >= 0)
    {
        if (((int32_t)arg8) < 7)
        {
            *out_eax = arg8 * 5u;
            t5 = (KzMotionQueList_AppendSync(-48, 0x0u, (uintptr_t)(&self->a_0[(int32_t)arg8]), (uintptr_t)arg2, arg3, arg4, arg5, arg6, arg7, arg9, arg10, in_edi, in_esi, (uintptr_t)arg2, arg3, arg4, arg5, arg6, arg7, arg9, arg10, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)arg2, arg3, arg4, arg5, arg6, 0u, arg9, arg10), (*out_eax));
            if (arg8 == 0u)
            {
                eax = t5;
                if (arg1 != 0)
                {
                    XI_CALL_AT(-12, (uintptr_t)arg1->f_0->f_1fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)arg8);
                }
            }
        }
    }
L_1001a755:;
    return;
}

#undef KzMotionQueList_AppendSync

/* the judge's shim includes this file and calls it with 32-bit words */
#define MotionQueList_QueueMotion(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a14) MotionQueList_QueueMotion((struct o_1001a6e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1001a660_8 *)(uintptr_t)(a8), (struct o_n17796 **)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
