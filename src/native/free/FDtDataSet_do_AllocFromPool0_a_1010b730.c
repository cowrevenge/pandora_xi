/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010b730 */
#define XI_TYPED
#include "FDtDataSet_do_AllocFromPool0_a_1010b730.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"

/* not converted yet: FDtDataSet_ctor */
#ifdef XI_JUDGE32
#include "FDtDataSet_ctor_1010b150.h"
#define FDtDataSet_ctor(a0, a1, a2, a3, a4, a5) (FDtDataSet_ctor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void FDtDataSet_ctor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t FDtDataSet_do_AllocFromPool0_a(uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = ((XI_AT(-8) FDtDataSet_fn_101085e0(0x70u, 0u, 0u, 0u, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_1010b748;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (FDtDataSet_ctor(eax, 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    return t3;
L_1010b748:;
    *out_edx = edx;
    return 0u;
    return (uint32_t)eax;
}

#undef FDtDataSet_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_do_AllocFromPool0_a(a0, a1, a2, a3, a4) (XI_SP(a1) FDtDataSet_do_AllocFromPool0_a((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
