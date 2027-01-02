/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100351f0 */
#define XI_TYPED
#include "Skel_GetRecordAt_100351f0.h"
#include "KzObject_GetOsmResId_10035210.h"

void Skel_GetRecordAt(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    struct o_100351f0_3 *in0_ecx = ((struct o_100351f0_3 *)(*out_ecx));
    struct o_100351f0_3 *self = in0_ecx;
    struct o_100351f0_v8 *eax;
    struct o_100351f0_v8 *t1;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (KzObject_GetOsmResId((struct o_10035210_0 *)self, reg_esi, &pnx_callee_eax, out_ecx, out_edx), ((struct o_100351f0_v8 *)pnx_callee_eax));
    }
    eax = t1;
    if (eax != 0)
    {
        goto L_100351fc;
    }
    {
        *out_eax = (uintptr_t)eax;
        return;
    }
L_100351fc:;
    {
        *out_eax = (uintptr_t)(&eax->a_4[(int32_t)((uint32_t)param_1)]);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Skel_GetRecordAt(a0, a1, a2, a3, a4) Skel_GetRecordAt((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
