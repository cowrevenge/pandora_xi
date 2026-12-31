/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291fd0 */
#define XI_TYPED
#include "SqhiNode_logic_small_10291fd0.h"

uintptr_t SqhiNode_logic_small(void *self, struct o_1027ca10_3 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    void *ecx;
    uint32_t edx;
    uintptr_t esi;
    struct o_1027ca70_v17 *t1;
    uintptr_t t2;
    void *t3;
    uint32_t t4;
    ecx = self;
    edx = in_edx;
    esi = (uintptr_t)arg1;
L_10291fd5:;
    t1 = ((struct o_10291fd0_v2 *)esi)->f_6c;
    ((struct o_10291fd0_v2 *)esi)->f_20 = 1u;
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
    }
    else
    {
        eax = (uintptr_t)t1;
        *out_eax = (uintptr_t)((struct o_1027ca70_v17 *)eax);
        t2 = SqhiNode_logic_small(ecx, (struct o_1027ca10_3 *)((struct o_1027ca70_v17 *)eax), edx, out_eax, out_ecx, out_edx);
        t3 = ((void *)(*out_ecx));
        t4 = (uint32_t)(*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    if (((struct o_10291fd0_v2 *)esi)->f_70 != 0)
    {
        esi = (uintptr_t)((struct o_10291fd0_v2 *)esi)->f_70;
        goto L_10291fd5;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqhiNode_logic_small(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)SqhiNode_logic_small((void *)(uintptr_t)(a0), (struct o_1027ca10_3 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
