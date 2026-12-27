/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024c2b0 */
#define XI_TYPED
#include "JkJobChangeRoot_dtor_1024c2b0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: JkJobChangeRoot_JkJobChangeRoot_ctor_alt */
#ifdef XI_JUDGE32
#include "JkJobChangeRoot_JkJobChangeRoot_ctor_alt_1024c2d0.h"
#define JkJobChangeRoot_JkJobChangeRoot_ctor_alt(a0, a1, a2, a3, a5, a6) (JkJobChangeRoot_JkJobChangeRoot_ctor_alt)((struct JkJobChangeRoot *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void JkJobChangeRoot_JkJobChangeRoot_ctor_alt(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void JkJobChangeRoot_dtor(struct o_1024c2b0_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (JkJobChangeRoot_JkJobChangeRoot_ctor_alt((uintptr_t)param_1, 0u, (*out_edx), 0u, out_eax, out_edx), (*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = operator_delete(in_esi, out_eax, &pnx_callee_ecx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define JkJobChangeRoot_dtor(a0, a1, a2, a3, a4, a5, a6, a7) JkJobChangeRoot_dtor((struct o_1024c2b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
