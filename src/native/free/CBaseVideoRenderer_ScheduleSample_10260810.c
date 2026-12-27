/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260810 */
#define XI_TYPED
#include "CBaseVideoRenderer_ScheduleSample_10260810.h"

/* not converted yet: CBaseRenderer_ScheduleSample */
#ifdef XI_JUDGE32
#include "CBaseRenderer_ScheduleSample_1025eeb0.h"
#define CBaseRenderer_ScheduleSample(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(CBaseRenderer_ScheduleSample)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
extern uintptr_t CBaseRenderer_ScheduleSample(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CBaseVideoRenderer_ScheduleSample(struct o_10260810_0 *param_1, uint32_t param_2, uint32_t in_ebx, uint32_t in_edi, struct o_10268300_v12 **in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_esi = (uint32_t)(*out_ecx);
    uintptr_t iVar1;
    iVar1 = CBaseRenderer_ScheduleSample(0x0u, 0u, (uintptr_t)param_1, param_2, in_edi, (uintptr_t)in_esi, in_zf, in_ebx, in_edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi);
    if (iVar1 == 0)
    {
        param_1->f_120 = (uint32_t)(param_1->f_120 + 1);
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_ScheduleSample(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) CBaseVideoRenderer_ScheduleSample((struct o_10260810_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_10268300_v12 **)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
