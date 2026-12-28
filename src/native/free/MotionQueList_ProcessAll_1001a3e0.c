/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001a3e0 */
#define XI_TYPED
#include "MotionQueList_ProcessAll_1001a3e0.h"

/* not converted yet: KzMotionQueList_set_weight_const */
#ifdef XI_JUDGE32
#include "KzMotionQueList_set_weight_const_1001ac40.h"
#define KzMotionQueList_set_weight_const(a0) (KzMotionQueList_set_weight_const)((uint32_t *)(uintptr_t)(a0))
#else
extern void KzMotionQueList_set_weight_const(uintptr_t);
#endif
/* not converted yet: KzMotionQueList_NotifyAll */
#ifdef XI_JUDGE32
#include "KzMotionQueList_NotifyAll_1001b1f0.h"
#ifdef XI_STACK
#define KzMotionQueList_NotifyAll(sp, a0, a1, a2, a3, a5) (KzMotionQueList_NotifyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5))
#else
#define KzMotionQueList_NotifyAll(sp, a0, a1, a2, a3, a5) (KzMotionQueList_NotifyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void KzMotionQueList_NotifyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define KzMotionQueList_NotifyAll(sp, ...) (KzMotionQueList_NotifyAll)(__VA_ARGS__)
#endif
/* not converted yet: KzMotionQueList_KzMotionQueList_CheckStatusQue */
#ifdef XI_JUDGE32
#include "KzMotionQueList_KzMotionQueList_CheckStatusQue_1001b2e0.h"
#ifdef XI_STACK
#define KzMotionQueList_KzMotionQueList_CheckStatusQue(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, ...) (KzMotionQueList_KzMotionQueList_CheckStatusQue)((struct KzMotionQueList *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define KzMotionQueList_KzMotionQueList_CheckStatusQue(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, ...) (KzMotionQueList_KzMotionQueList_CheckStatusQue)((struct KzMotionQueList *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void KzMotionQueList_KzMotionQueList_CheckStatusQue(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define KzMotionQueList_KzMotionQueList_CheckStatusQue(sp, ...) (KzMotionQueList_KzMotionQueList_CheckStatusQue)(__VA_ARGS__)
#endif
void MotionQueList_ProcessAll(struct o_1001a3e0_0 *self, struct o_1001a3e0_1 *arg1, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    eax = in_eax;
    edx = in_edx;
    esi = 6u;
    edi = (uintptr_t)(&self->a_78[0]);
L_1001a3ef:;
    *out_edx = edx;
    t1 = (KzMotionQueList_KzMotionQueList_CheckStatusQue(-12, (uintptr_t)((struct o_1001a3e0_v3 *)edi), (uintptr_t)arg1, esi, eax, 0u, 0u, (uintptr_t)((struct o_1001a3e0_v3 *)edi), (uint32_t)(*out_edx), esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, (uintptr_t)arg1, esi), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (KzMotionQueList_set_weight_const((uintptr_t)((struct o_1001a3e0_v3 *)edi)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (KzMotionQueList_NotifyAll(-12, (uintptr_t)((struct o_1001a3e0_v3 *)edi), (uintptr_t)arg1, esi, edx, out_edx), 0u);
    t6 = (uint32_t)(*out_edx);
    if (((int32_t)(esi - 1u)) >= 0)
    {
        eax = t5;
        edx = t6;
        esi = esi - 1u;
        edi = (uintptr_t)(((struct o_n8364 *)((unsigned char *)((struct o_1001a3e0_v3 *)edi) - XI_BY(20, 24))));
        goto L_1001a3ef;
    }
    return;
}

#undef KzMotionQueList_set_weight_const
#undef KzMotionQueList_NotifyAll
#undef KzMotionQueList_KzMotionQueList_CheckStatusQue

/* the judge's shim includes this file and calls it with 32-bit words */
#define MotionQueList_ProcessAll(a0, a1, a2, a3, a4, a5) (XI_SP(a4) MotionQueList_ProcessAll((struct o_1001a3e0_0 *)(uintptr_t)(a0), (struct o_1001a3e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
