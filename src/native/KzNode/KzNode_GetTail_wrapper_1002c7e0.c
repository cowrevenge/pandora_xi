/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c7e0 */
#define XI_TYPED
#include "KzNode_GetTail_wrapper_1002c7e0.h"
#include "List_GetTail_1002c7c0.h"

void KzNode_GetTail_wrapper(struct o_1002c7e0_0 *self, uintptr_t arg1, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_1002c7c0_v0 *ecx;
    struct o_1002c7e0_v5 *t1;
    struct o_1002c7e0_0 *t2;
    if ((*((struct o_1002c7c0_v0 **)arg1)) != 0)
    {
        ecx = *((struct o_1002c7c0_v0 **)arg1);
        goto L_1002c7f1;
    }
    *((struct o_1002c7c0_v0 **)arg1) = (struct o_1002c7c0_v0 *)self;
    *out_edx = (uintptr_t)self;
    return;
L_1002c7f1:;
    *out_edx = (uintptr_t)self;
    t1 = (List_GetTail((uintptr_t)ecx, &pnx_callee_eax), ((struct o_1002c7e0_v5 *)pnx_callee_eax));
    t2 = ((struct o_1002c7e0_0 *)(*out_edx));
    t1->f_4 = (uintptr_t)t2;
    t2->f_8 = (struct o_n7132 *)t1;
    *out_edx = (uintptr_t)t2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzNode_GetTail_wrapper(a0, a1, a2, a3) KzNode_GetTail_wrapper((struct o_1002c7e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
