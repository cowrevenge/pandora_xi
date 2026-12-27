/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ad970 */
#define XI_TYPED
#include "SqshCurves_Create_wrapper_102ad970.h"

/* not converted yet: SqshCurves_Create */
#ifdef XI_JUDGE32
#include "SqshCurves_Create_102acf40.h"
#define SqshCurves_Create(a1, a2, a3) (SqshCurves_Create)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void SqshCurves_Create(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: SqshCurves_in_file_sqshCurves_b */
#ifdef XI_JUDGE32
#include "SqshCurves_in_file_sqshCurves_b_102ada50.h"
#define SqshCurves_in_file_sqshCurves_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) (SqshCurves_in_file_sqshCurves_b)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
extern void SqshCurves_in_file_sqshCurves_b(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void SqshCurves_Create_wrapper(uintptr_t param_1, uintptr_t *param_2, uint32_t param_3, struct o_102ad970_3 *param_4, uintptr_t param_5, uintptr_t param_6, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    void *iVar1;
    iVar1 = (SqshCurves_Create(out_eax, &pnx_callee_ecx, out_edx), ((void *)(*out_eax)));
    if (iVar1 != 0)
    {
        (SqshCurves_in_file_sqshCurves_b((uintptr_t)iVar1, param_1, (uintptr_t)param_2, param_3, (uintptr_t)param_4, param_5, param_6, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    }
    *out_eax = (uintptr_t)iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshCurves_Create_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) SqshCurves_Create_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (a2), (struct o_102ad970_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
