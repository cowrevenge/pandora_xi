/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082bf0 */
#define XI_TYPED
#include "Actor_CountAll_10082bf0.h"

/* not converted yet: XiActor_GetHead */
#ifdef XI_JUDGE32
#include "XiActor_GetHead_10085240.h"
#define XiActor_GetHead(a0, a1, a2, a3) (XiActor_GetHead)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void XiActor_GetHead(uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: XiActor_GetNext */
#ifdef XI_JUDGE32
#include "XiActor_GetNext_10085270.h"
#define XiActor_GetNext(a0, a1, a2, a3) (XiActor_GetNext)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void XiActor_GetNext(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t Actor_CountAll(uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = (XiActor_GetHead(&pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        esi = 0u;
        goto L_10082c08;
    }
    eax = t1;
    edx = t2;
    esi = 0u;
L_10082bfc:;
    *out_edx = edx;
    t3 = (XiActor_GetNext(eax, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    t4 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        edx = t4;
        esi = esi + 1u;
        goto L_10082bfc;
    }
    edx = t4;
    esi = esi + 1u;
L_10082c08:;
    *out_edx = edx;
    return esi;
    return (uint32_t)eax;
}

#undef XiActor_GetHead
#undef XiActor_GetNext

/* the judge's shim includes this file and calls it with 32-bit words */
#define Actor_CountAll(a0, a1, a2) Actor_CountAll((a0), (uintptr_t *)(uintptr_t)(a2))
