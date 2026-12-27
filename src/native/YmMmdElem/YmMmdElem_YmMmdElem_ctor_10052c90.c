/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052c90 */
#define XI_TYPED
#include "YmMmdElem_YmMmdElem_ctor_10052c90.h"

/* not converted yet: CMoElem_Constructor */
#ifdef XI_JUDGE32
#include "CMoElem_Constructor_10044890.h"
#define CMoElem_Constructor(a0, a1, a3, a4, a5, a6) (CMoElem_Constructor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void CMoElem_Constructor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YmMmdElem_YmMmdElem_ctor(struct o_10052c90_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    (CMoElem_Constructor((uintptr_t)param_1, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    param_1->f_0 = (struct o_n4864 *)c_1032b238;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMmdElem_YmMmdElem_ctor(a0, a1, a2, a3, a4, a5) YmMmdElem_YmMmdElem_ctor((struct o_10052c90_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
