/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109110 */
#define XI_TYPED
#include "GNString_fn_10109110_10109110.h"
#include "GNString_set__rec_const_10109100.h"

void GNString_fn_10109110(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    ((struct o_10004ed0_0 *)param_1)->f_0 = (uintptr_t)c_10332e30;
    *out_edx = in_edx;
    GNString_set__rec_const((struct o_1000d400_0 *)param_1, (*out_eax));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = ecx;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_fn_10109110(a0, a1, a2, a3) GNString_fn_10109110((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
