/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ee3f0 */
#define XI_TYPED
#include "OnDrawCalc_fn_101ee3f0_101ee3f0.h"

/* not converted yet: YkCommon_MeasureText */
#ifdef XI_JUDGE32
#include "YkCommon_MeasureText_101c9550.h"
#define YkCommon_MeasureText(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(YkCommon_MeasureText)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
extern uintptr_t YkCommon_MeasureText(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void OnDrawCalc_fn_101ee3f0(uintptr_t *param_1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_1;
    *out_eax = YkCommon_MeasureText(0x0u, 0u, (*out_ecx), (uintptr_t)((uintptr_t *)(*out_eax)), in_edi, (uintptr_t)in_esi, in_ebx, in_edi, (uintptr_t)in_esi, (uintptr_t)((uintptr_t *)(*out_eax)), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDrawCalc_fn_101ee3f0(a0, a1, a2, a3, a4, a5, a6, a7) OnDrawCalc_fn_101ee3f0((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
