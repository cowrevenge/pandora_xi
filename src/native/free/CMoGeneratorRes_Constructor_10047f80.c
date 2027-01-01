/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10047f80 */
#define XI_TYPED
#include "CMoGeneratorRes_Constructor_10047f80.h"
#include "CMoResource_ConstructBase_10071d80.h"

/* not converted yet: CMoAttachments_Construct */
#ifdef XI_JUDGE32
#include "CMoAttachments_Construct_1003b540.h"
#define CMoAttachments_Construct(a0, a1, a2, a3, a4, a5) (CMoAttachments_Construct)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void CMoAttachments_Construct(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CMoGeneratorRes_Constructor(struct o_10047f80_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = (CMoResource_ConstructBase((struct o_10071d80_0 *)param_1, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (CMoAttachments_Construct((uintptr_t)(&param_1->f_30), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t3 = (*out_edx);
    edx = t3;
    param_1->f_30 = (uintptr_t)c_1032b140;
    param_1->f_0 = (struct o_100721f0_v22 *)c_1032b114;
    edi = (uintptr_t)(&param_1->a_34[7].a_0[0].f_4);
    eax = 0u;
    ecx = 0x14u;
    while (ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    param_1->f_b0 = eax;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

#undef CMoAttachments_Construct

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoGeneratorRes_Constructor(a0, a1, a2, a3, a4) CMoGeneratorRes_Constructor((struct o_10047f80_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
