/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084fb0 */
#define XI_TYPED
#include "CXiActor_FindTimerTask_10084fb0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

uint32_t CXiActor_FindTimerTask(struct o_10084fb0_0 *self, uint32_t arg1, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100013c0_v172 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (self->f_68 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10084fe7;
    }
    esi = (uintptr_t)self->f_68;
    edx = in_edx;
L_10084fbe:;
    *out_eax = (uintptr_t)((struct o_10084fb0_v3 *)esi)->f_0;
    *out_edx = edx;
    t1 = ((struct o_10084fb0_v3 *)esi)->f_0;
    t2 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10084fb0_v3 *)esi), (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        edx = t3;
        goto L_10084fe0;
    }
    edx = t3;
    edi = t2;
    t4 = CYyObject_IsKindOf((uintptr_t *)edi, (uintptr_t)(&g_1032cfa0), edx, &pnx_callee_eax, out_edx);
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_10084fe0;
    }
    eax = t4;
    edx = t5;
    if (((struct o_10057c20_v82 *)edi)->f_78 == arg1)
    {
        goto L_10084fef;
    }
L_10084fe0:;
    if (((struct o_10084fb0_v3 *)esi)->f_2c != 0)
    {
        esi = (uintptr_t)((struct o_10084fb0_v3 *)esi)->f_2c;
        goto L_10084fbe;
    }
L_10084fe7:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_10084fef:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_FindTimerTask(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CXiActor_FindTimerTask((struct o_10084fb0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
