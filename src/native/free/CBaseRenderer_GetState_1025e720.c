/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e720 */
#define XI_TYPED
#include "CBaseRenderer_GetState_1025e720.h"

/* not converted yet: WaitDispatchingMessages */
#ifdef XI_JUDGE32
#include "WaitDispatchingMessages_102668c0.h"
#ifdef XI_STACK
#define WaitDispatchingMessages(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(WaitDispatchingMessages)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define WaitDispatchingMessages(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(WaitDispatchingMessages)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t WaitDispatchingMessages(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define WaitDispatchingMessages(sp, ...) (WaitDispatchingMessages)(__VA_ARGS__)
#endif
uint32_t CBaseRenderer_GetState(struct o_1025e720_0 *arg1, uint32_t arg2, struct o_100013c0_t3 *arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg3 != 0)
    {
        goto L_1025e734;
    }
    return 0x80004003u;
L_1025e734:;
    t1 = arg1->f_50;
    t2 = ((uint32_t)WaitDispatchingMessages(-32, 0x0u, t1, arg2, 0u, 0u, 0u, in_ebx, in_edi, in_esi, t1, arg2, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (uint32_t)(*out_edx);
    if (t2 != 0x102u)
    {
        edx = t3;
        goto L_1025e762;
    }
    t4 = arg1->f_8;
    arg3->f_0 = t4;
    *out_edx = t4;
    return 0x40237u;
L_1025e762:;
    t5 = arg1->f_8;
    arg3->f_0 = t5;
    *out_edx = edx;
    return 0u;
    return 0u;
}

#undef WaitDispatchingMessages

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_GetState(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) CBaseRenderer_GetState((struct o_1025e720_0 *)(uintptr_t)(a0), (a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8)))
