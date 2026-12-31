/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082c10 */
#define XI_TYPED
#include "XiActor_XiActor_call_helper_10082c10.h"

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
uint32_t XiActor_XiActor_call_helper(uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = (XiActor_GetHead(&pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_10082c2d;
    }
    eax = t1;
    edx = t2;
L_10082c1e:;
    if (arg1 == eax)
    {
        goto L_10082c31;
    }
    *out_edx = edx;
    t3 = (XiActor_GetNext(eax, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    t4 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        edx = t4;
        goto L_10082c1e;
    }
    eax = t3;
    edx = t4;
L_10082c2d:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_10082c31:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef XiActor_GetHead
#undef XiActor_GetNext

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_call_helper(a0, a1, a2, a3) XiActor_XiActor_call_helper((a0), (a1), (uintptr_t *)(uintptr_t)(a3))
