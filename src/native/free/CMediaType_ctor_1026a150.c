/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a150 */
#define XI_TYPED
#include "CMediaType_ctor_1026a150.h"

/* not converted yet: CMediaType_InitMediaType */
#ifdef XI_JUDGE32
#include "CMediaType_InitMediaType_1026a510.h"
#define CMediaType_InitMediaType(a0, a1, a2, a3) (CMediaType_InitMediaType)((unsigned char *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void CMediaType_InitMediaType(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CMediaType_ctor(struct o_1026a150_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (CMediaType_InitMediaType((uintptr_t)param_1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CMediaType_InitMediaType

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_ctor(a0, a1, a2) CMediaType_ctor((struct o_1026a150_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
