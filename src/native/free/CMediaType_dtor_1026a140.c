/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a140 */
#define XI_TYPED
#include "CMediaType_dtor_1026a140.h"
#include "FreeMediaType_1026a710.h"

uintptr_t CMediaType_dtor(struct o_10262a10_4 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t t1;
    t1 = (XI_AT(-8) FreeMediaType((void *)param_1, (struct o_1026a710_1 *)param_1, in_edx, out_edx));
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_dtor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CMediaType_dtor((struct o_10262a10_4 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
