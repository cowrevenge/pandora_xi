/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102512d0 */
#define XI_TYPED
#include "StChannelItemClear_102512d0.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
/* not converted yet: SqObject_Release */
#ifdef XI_JUDGE32
#include "SqObject_Release_10285760.h"
#ifdef XI_STACK
#define SqObject_Release(sp, a0, a2, a3, a4) ((uintptr_t)(uint32_t)(SqObject_Release)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define SqObject_Release(sp, a0, a2, a3, a4) ((uintptr_t)(uint32_t)(SqObject_Release)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t SqObject_Release(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define SqObject_Release(sp, ...) (SqObject_Release)(__VA_ARGS__)
#endif
uint32_t StChannelItemClear(struct o_102512d0_0 *arg1)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    struct o_102512d0_t3 *t3;
    uintptr_t t4;
    if (!((uint32_t)arg1->f_0 & 1u))
    {
        eax = arg1->f_0;
        goto L_10251330;
    }
    eax = arg1->f_0;
    arg1->f_4 = 0xffffffffu;
    arg1->f_8 = 0xffffffffu;
    arg1->f_c = 0xffffffffu;
    arg1->f_10 = 0u;
    arg1->f_14 = 0u;
    if (((uint32_t)eax & 8u) == 0u)
    {
        goto L_10251309;
    }
    (SqObject_Release(-12, (uintptr_t)(&arg1->f_18), (uintptr_t)(&arg1->f_18), &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t1 = ((uint32_t)arg1->f_0 & 0xffffff00u) | ((uint32_t)arg1->f_0 & 0xe1u);
    arg1->f_0 = t1;
    return 0u;
L_10251309:;
    if (((uint32_t)eax & 4u) != 0u)
    {
        t2 = (uintptr_t)arg1->f_18;
        t3 = ((struct o_102512d0_t3 *)sqMemFree(-20, t2, (uintptr_t)(&g_10389748), 0x16fu, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
        arg1->f_18 = (struct o_n17465 *)t3;
    }
    t4 = ((uint32_t)arg1->f_0 & 0xffffff00u) | ((uint32_t)arg1->f_0 & 0xe1u);
    arg1->f_0 = t4;
    return 0u;
L_10251330:;
    return 0xffffffffu;
    return (uint32_t)eax;
}

#undef sqMemFree
#undef SqObject_Release

/* the judge's shim includes this file and calls it with 32-bit words */
#define StChannelItemClear(a0, a1) (XI_SP(a1) StChannelItemClear((struct o_102512d0_0 *)(uintptr_t)(a0)))
