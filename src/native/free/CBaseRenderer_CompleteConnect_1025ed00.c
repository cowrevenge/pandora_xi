/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025ed00 */
#define XI_TYPED
#include "CBaseRenderer_CompleteConnect_1025ed00.h"
#include "CBaseRenderer_SetRepaintStatus_1025f6d0.h"

/* not converted yet: CBaseRenderer_GetRealState */
#ifdef XI_JUDGE32
#include "CBaseRenderer_GetRealState_1025e710.h"
#define CBaseRenderer_GetRealState(a0, a1) (CBaseRenderer_GetRealState)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void CBaseRenderer_GetRealState(uintptr_t, uintptr_t *);
#endif
void CBaseRenderer_CompleteConnect(struct o_1025ed00_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    struct o_1025ed00_4 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_1025ed00_4 *t2;
    uintptr_t t3;
    struct o_100617b0_v36 *t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    param_1->f_60 = 0u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (CBaseRenderer_GetRealState((uintptr_t)param_1, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = ((struct o_1025ed00_4 *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (eax != 2u)
    {
        goto L_1025ed2c;
    }
    *out_eax = (uintptr_t)param_1->f_0;
    *out_edx = edx;
    t4 = param_1->f_0;
    t5 = XI_CALL_AT(-4, (uintptr_t)t4->f_7c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
    if (((int32_t)eax) < 0)
    {
        goto L_1025ed35;
    }
    (XI_AT(-12) CBaseRenderer_SetRepaintStatus((struct o_1025f6d0_0 *)param_1, 0u, edx, out_ecx, out_edx));
    t7 = (uint32_t)(*out_edx);
    edx = t7;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    {
        *out_eax = 0u;
        return;
    }
L_1025ed2c:;
    (XI_AT(-12) CBaseRenderer_SetRepaintStatus((struct o_1025f6d0_0 *)ecx, 1u, edx, out_ecx, out_edx));
    t8 = (uint32_t)(*out_edx);
    edx = t8;
    eax = 0u;
L_1025ed35:;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef CBaseRenderer_GetRealState

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_CompleteConnect(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) CBaseRenderer_CompleteConnect((struct o_1025ed00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
