/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003ae80 */
#define XI_TYPED
#include "CMoBpRes_wraps_FindByName_1003ae80.h"

/* not converted yet: TexMgr_FindByName */
#ifdef XI_JUDGE32
#include "TexMgr_FindByName_1003aea0.h"
#define TexMgr_FindByName(a0, a1, a2, a3, a4, a5) (TexMgr_FindByName)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void TexMgr_FindByName(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CMoBpRes_wraps_FindByName(uintptr_t *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    *out_edx = (uintptr_t)param_1;
    (TexMgr_FindByName((uintptr_t)((uintptr_t *)(*out_edx)), (*out_eax), 1u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    return;
}

#undef TexMgr_FindByName

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoBpRes_wraps_FindByName(a0, a1, a2, a3, a4) CMoBpRes_wraps_FindByName((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
