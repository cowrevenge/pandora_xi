/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035250 */
#define XI_TYPED
#include "Skel_GetTableAfterBones_10035250.h"
#include "KzObject_GetOsmResId_10035210.h"

uintptr_t Skel_GetTableAfterBones(struct o_100351f0_3 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    struct o_10035250_v3 *t1;
    t1 = ((XI_AT(-4) KzObject_GetOsmResId(self, 0, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), ((struct o_10035250_v3 *)pnx_callee_eax));
    if (t1 != 0)
    {
        eax = (uintptr_t)t1;
        goto L_1003525a;
    }
    eax = (uintptr_t)t1;
    return eax;
L_1003525a:;
    return (uintptr_t)(&((struct o_10035250_v3 *)eax)->a_4[((struct o_10035250_v3 *)eax)->f_0]);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Skel_GetTableAfterBones(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) Skel_GetTableAfterBones((struct o_100351f0_3 *)(uintptr_t)(a0))))
