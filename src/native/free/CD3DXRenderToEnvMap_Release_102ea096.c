/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ea096 */
#define XI_TYPED
#include "CD3DXRenderToEnvMap_Release_102ea096.h"
#include "CD3DXRenderToEnvMap_scalar_deleting_dtor_102da79f.h"

uint32_t CD3DXRenderToEnvMap_Release(struct o_102ea096_0 *arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = arg1->f_4 - 1u;
    t2 = arg1->f_4;
    arg1->f_4 = t1;
    if (t2 != 1u)
    {
        edx = in_edx;
        esi = t1;
    }
    else
    {
        eax = t2;
        esi = t1;
        (XI_AT(-12) CD3DXRenderToEnvMap_scalar_deleting_dtor((struct o_102da79f_0 *)arg1, eax, (uintptr_t)arg1, esi, eax));
        t3 = (uint32_t)(*out_edx);
        edx = t3;
    }
    *out_edx = edx;
    return (uint32_t)esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToEnvMap_Release(a0, a1, a2, a3) (XI_SP(a2) CD3DXRenderToEnvMap_Release((struct o_102ea096_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
