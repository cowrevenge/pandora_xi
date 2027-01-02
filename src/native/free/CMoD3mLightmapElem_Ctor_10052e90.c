/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052e90 */
#define XI_TYPED
#include "CMoD3mLightmapElem_Ctor_10052e90.h"
#include "CMoElem_Constructor_10044890.h"

void CMoD3mLightmapElem_Ctor(struct o_10052e90_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t edx;
    uintptr_t t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        ((XI_AT(-8) CMoElem_Constructor((struct o_10044890_0 *)param_1, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t1 = (*out_edx);
    edx = t1;
    param_1->f_0 = (struct o_10035940_v52 *)c_1032b3b8;
    param_1->f_176_2 = (uint16_t)0x19cu;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoD3mLightmapElem_Ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CMoD3mLightmapElem_Ctor((struct o_10052e90_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
