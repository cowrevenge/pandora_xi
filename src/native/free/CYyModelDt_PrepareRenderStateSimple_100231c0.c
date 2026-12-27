/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100231c0 */
#define XI_TYPED
#include "CYyModelDt_PrepareRenderStateSimple_100231c0.h"

/* not converted yet: SkinVerticesSimple */
#ifdef XI_JUDGE32
#include "SkinVerticesSimple_100231f0.h"
#define SkinVerticesSimple(a0, a1, a3, a4, a5) (SkinVerticesSimple)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void SkinVerticesSimple(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CYyModelDt_PrepareRenderStateSimple(struct o_100231c0_0 *param_1, uint32_t param_2, uint32_t param_3, struct o_100231c0_3 *param_4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    g_10456e40 = (uint32_t)((param_4->f_40 + 0xfU) & 0xfffffff0);
    if ((param_4->f_3c == '\0') && ((param_1->f_30 & 0x10) != 0))
    {
        (SkinVerticesSimple((uintptr_t)((struct o_100231c0_5 *)(*out_ecx)), (uintptr_t)param_1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModelDt_PrepareRenderStateSimple(a0, a1, a2, a3, a4, a5, a6) CYyModelDt_PrepareRenderStateSimple((struct o_100231c0_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_100231c0_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
