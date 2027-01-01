/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a1c0 */
#define XI_TYPED
#include "CMediaType_ctor_copy_1026a1c0.h"
#include "CopyMediaType_1026a6a0.h"

void CMediaType_ctor_copy(struct o_10262a10_4 *param_1, struct o_1025fd40_8 *param_2, struct o_100013c0_t3 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t in_cf = 0u;
    uint32_t in_zf = 0u;
    uint32_t in_sf = 0u;
    uint32_t in_of = 0u;
    uint32_t in_pf = 0u;
    uint32_t in_af = 0u;
    *out_eax = (uintptr_t)param_2;
    t1 = (XI_AT(-16) CopyMediaType((struct o_1026a6a0_0 *)param_1, (uintptr_t)param_2, 0u, in_edx, &pnx_callee_eax, out_edx));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    if (((int32_t)eax) < 0)
    {
        if (param_3 != 0)
        {
            param_3->f_0 = eax;
        }
    }
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_ctor_copy(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CMediaType_ctor_copy((struct o_10262a10_4 *)(uintptr_t)(a0), (struct o_1025fd40_8 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
