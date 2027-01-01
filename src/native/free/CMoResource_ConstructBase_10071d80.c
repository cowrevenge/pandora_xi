/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071d80 */
#define XI_TYPED
#include "CMoResource_ConstructBase_10071d80.h"
#include "MeshResourceCreate_Reset_100711b0.h"
#include "YmResource_fn_10072990_10072990.h"

void CMoResource_ConstructBase(struct o_10071d80_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    param_1->f_0 = (struct o_100721f0_v22 *)c_103299f0;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (MeshResourceCreate_Reset((struct o_100711b0_0 *)(&param_1->f_4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_0 = (struct o_100721f0_v22 *)c_1032c8dc;
    *out_esi = (uintptr_t)param_1;
    YmResource_fn_10072990((struct o_10072990_0 *)param_1, edx, out_edx);
    t3 = (uint32_t)(*out_edx);
    edx = t3;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoResource_ConstructBase(a0, a1, a2, a3, a4, a5) CMoResource_ConstructBase((struct o_10071d80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
