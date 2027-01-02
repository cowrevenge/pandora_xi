/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e720 */
#define XI_TYPED
#include "CBaseRenderer_GetState_1025e720.h"
#include "WaitDispatchingMessages_102668c0.h"

uint32_t CBaseRenderer_GetState(struct o_1025e720_0 *arg1, uintptr_t arg2, struct o_100013c0_t3 *arg3, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg3 != 0)
    {
        goto L_1025e734;
    }
    return 0x80004003u;
L_1025e734:;
    t1 = arg1->f_50;
    t2 = (XI_AT(-32) WaitDispatchingMessages(0u, t1, (uint32_t)arg2, 0u, 0u, 0u, in_ebx, in_edi, in_esi, (uint32_t)t1, arg2, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_GetState(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) CBaseRenderer_GetState((struct o_1025e720_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8)))
