/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103128b2 */
#define XI_TYPED
#include "fn_103128b2_103128b2.h"

/* not converted yet: fn_10312827 */
#ifdef XI_JUDGE32
#include "fn_10312827_10312827.h"
#define fn_10312827(a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(fn_10312827)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312827(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void fn_103128b2(uintptr_t param_1, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_edx = 0u;
    ((uint32_t)fn_10312827((*out_ecx), param_1, 0u, 0u, &pnx_callee_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_103128b2(a0, a1, a2) fn_103128b2((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
