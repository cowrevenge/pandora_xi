/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100035f0 */
#define XI_TYPED
#include "Gfx_InitObject_100035f0.h"
#include "Debug_Construct_10003660.h"
#include "Gfx_ResetObject_10003640.h"

void Gfx_InitObject(struct o_100035f0_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    Debug_Construct((struct o_10003660_0 *)(&param_1->f_4));
    t1 = 0u;
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_0 = (uintptr_t)c_1032965c;
    {
        *out_ecx = (uintptr_t)param_1;
        Gfx_ResetObject((*out_eax), out_ecx, out_edx);
    }
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_InitObject(a0, a1, a2, a3, a4, a5) Gfx_InitObject((struct o_100035f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
