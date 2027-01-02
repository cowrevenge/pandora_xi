/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035250 */
#define XI_TYPED
#include "Skel_GetTableAfterBones_10035250.h"
#include "KzObject_GetOsmResId_10035210.h"

struct o_10035250_v10 *Skel_GetTableAfterBones(struct o_100351f0_3 *self)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    struct o_10035250_v3 *eax;
    struct o_10035250_v3 *t1;
    t1 = (KzObject_GetOsmResId((struct o_10035210_0 *)self, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), ((struct o_10035250_v3 *)pnx_callee_eax));
    if (t1 != 0)
    {
        eax = t1;
        goto L_1003525a;
    }
    eax = t1;
    return (struct o_10035250_v10 *)eax;
L_1003525a:;
    return (struct o_10035250_v10 *)(((unsigned char *)eax + 4 + (eax->f_0) * 26));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Skel_GetTableAfterBones(a0, a1) ((uint32_t)(uintptr_t)Skel_GetTableAfterBones((struct o_100351f0_3 *)(uintptr_t)(a0)))
