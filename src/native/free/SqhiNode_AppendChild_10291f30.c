/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291f30 */
#define XI_TYPED
#include "SqhiNode_AppendChild_10291f30.h"

void SqhiNode_AppendChild(struct o_10291f30_0 *arg1, struct o_10291f30_1 *arg2)
{
    struct o_10291f30_1 *eax;
    struct o_10291f30_1 *ecx;
    struct o_10291f30_1 *t1;
    t1 = arg1->f_6c;
    if (arg1->f_6c == 0)
    {
        ecx = t1;
        goto L_10291f46;
    }
    eax = t1;
L_10291f3d:;
    if (eax->f_70 != 0)
    {
        eax = eax->f_70;
        goto L_10291f3d;
    }
    ecx = eax;
L_10291f46:;
    if (ecx != 0)
    {
        goto L_10291f55;
    }
    arg1->f_6c = arg2;
    arg2->f_68 = arg1;
    return;
L_10291f55:;
    ecx->f_70 = arg2;
    arg2->f_68 = arg1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqhiNode_AppendChild(a0, a1) SqhiNode_AppendChild((struct o_10291f30_0 *)(uintptr_t)(a0), (struct o_10291f30_1 *)(uintptr_t)(a1))
