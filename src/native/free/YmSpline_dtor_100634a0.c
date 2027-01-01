/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100634a0 */
#define XI_TYPED
#include "YmSpline_dtor_100634a0.h"

/* not converted yet: YmSpline_ReleaseTable */
#ifdef XI_JUDGE32
#include "YmSpline_ReleaseTable_10063550.h"
#ifdef XI_STACK
#define YmSpline_ReleaseTable(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(YmSpline_ReleaseTable)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define YmSpline_ReleaseTable(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(YmSpline_ReleaseTable)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t YmSpline_ReleaseTable(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmSpline_ReleaseTable(sp, ...) (YmSpline_ReleaseTable)(__VA_ARGS__)
#endif
uintptr_t YmSpline_dtor(struct o_100634a0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uintptr_t in_edx = in0_edx;
    param_1->f_0 = (uintptr_t)c_1032c088;
    return YmSpline_ReleaseTable(0, (uintptr_t)param_1, in_edx, &pnx_callee_eax, out_ecx, out_edx);
}

#undef YmSpline_ReleaseTable

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSpline_dtor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YmSpline_dtor((struct o_100634a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
