/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ad970 */
#define XI_TYPED
#include "SqshCurves_Create_wrapper_102ad970.h"

/* not converted yet: SqshCurves_Create */
#ifdef XI_JUDGE32
#include "SqshCurves_Create_102acf40.h"
#ifdef XI_STACK
#define SqshCurves_Create(sp, a1, a2, a3) (SqshCurves_Create)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define SqshCurves_Create(sp, a1, a2, a3) (SqshCurves_Create)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void SqshCurves_Create(uintptr_t *, uintptr_t *, uintptr_t *);
#define SqshCurves_Create(sp, ...) (SqshCurves_Create)(__VA_ARGS__)
#endif
/* not converted yet: SqshCurves_in_file_sqshCurves_b */
#ifdef XI_JUDGE32
#include "SqshCurves_in_file_sqshCurves_b_102ada50.h"
#ifdef XI_STACK
#define SqshCurves_in_file_sqshCurves_b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) (SqshCurves_in_file_sqshCurves_b)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define SqshCurves_in_file_sqshCurves_b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) (SqshCurves_in_file_sqshCurves_b)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void SqshCurves_in_file_sqshCurves_b(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqshCurves_in_file_sqshCurves_b(sp, ...) (SqshCurves_in_file_sqshCurves_b)(__VA_ARGS__)
#endif
void SqshCurves_Create_wrapper(uintptr_t param_1, uintptr_t *param_2, uintptr_t *param_3, uintptr_t param_4, uintptr_t *param_5, uint32_t param_6, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_102ad970_v3 *iVar1;
    iVar1 = (SqshCurves_Create(-8, out_eax, &pnx_callee_ecx, out_edx), ((struct o_102ad970_v3 *)(*out_eax)));
    if (iVar1 != 0)
    {
        (SqshCurves_in_file_sqshCurves_b(-36, (uintptr_t)param_3, param_4, (uintptr_t)param_5, param_6, (uintptr_t)iVar1, param_1, (uintptr_t)param_2, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    }
    *out_eax = (uintptr_t)iVar1;
    return;
}

#undef SqshCurves_Create
#undef SqshCurves_in_file_sqshCurves_b

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshCurves_Create_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) SqshCurves_Create_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
