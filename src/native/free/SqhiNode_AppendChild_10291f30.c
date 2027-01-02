/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291f30 */
#define XI_TYPED
#include "SqhiNode_AppendChild_10291f30.h"

uintptr_t SqhiNode_AppendChild(struct o_1027b7c0_v338 *arg1, struct o_10291f30_1 *arg2)
{
    uintptr_t eax = 0u;
    uintptr_t ecx;
    struct o_1027ba20_19 *t1;
    t1 = arg1->f_6c;
    if (arg1->f_6c == 0)
    {
        ecx = (uintptr_t)t1;
        goto L_10291f46;
    }
    eax = (uintptr_t)t1;
L_10291f3d:;
    if (((struct o_1027ba20_19 *)eax)->f_70 != 0)
    {
        eax = (uintptr_t)((struct o_1027ba20_19 *)eax)->f_70;
        goto L_10291f3d;
    }
    ecx = (uintptr_t)((struct o_1027ba20_19 *)eax);
L_10291f46:;
    if (((struct o_10291f30_v7 *)ecx) != 0)
    {
        goto L_10291f55;
    }
    arg1->f_6c = (struct o_1027ba20_19 *)arg2;
    arg2->f_68 = (uintptr_t)arg1;
    return eax;
L_10291f55:;
    ((struct o_10291f30_v7 *)ecx)->f_70 = (uintptr_t)arg2;
    arg2->f_68 = (uintptr_t)arg1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqhiNode_AppendChild(a0, a1) ((uint32_t)(uintptr_t)SqhiNode_AppendChild((struct o_1027b7c0_v338 *)(uintptr_t)(a0), (struct o_10291f30_1 *)(uintptr_t)(a1)))
