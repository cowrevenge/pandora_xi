/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c610 */
#define XI_TYPED
#include "CXiSchStatus_ctor_1018c610.h"

/* not converted yet: CXiSchStatus_Init */
#ifdef XI_JUDGE32
#include "CXiSchStatus_Init_1018c690.h"
#define CXiSchStatus_Init(a0) (CXiSchStatus_Init)((uint32_t *)(uintptr_t)(a0))
#else
extern void CXiSchStatus_Init(uintptr_t);
#endif
void CXiSchStatus_ctor(struct o_100a8fb0_v420 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    (CXiSchStatus_Init((uintptr_t)param_1), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CXiSchStatus_Init

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_ctor(a0, a1, a2) CXiSchStatus_ctor((struct o_100a8fb0_v420 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
