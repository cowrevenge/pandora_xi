/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f3f0 */
#define XI_TYPED
#include "FDtHistIter_ctor_R7FDtHistQ215FDtNodeSlotIter_1010f3f0.h"
#include "FDtHist_CurNode_1010d220.h"
#include "FDtNodeSlotIter_ctor_101122c0.h"

/* not converted yet: FDtHistIter__fixCurrentPos */
#ifdef XI_JUDGE32
#include "FDtHistIter__fixCurrentPos_1010f490.h"
#ifdef XI_STACK
#define FDtHistIter__fixCurrentPos(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(FDtHistIter__fixCurrentPos)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5)))
#else
#define FDtHistIter__fixCurrentPos(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(FDtHistIter__fixCurrentPos)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t FDtHistIter__fixCurrentPos(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define FDtHistIter__fixCurrentPos(sp, ...) (FDtHistIter__fixCurrentPos)(__VA_ARGS__)
#endif
uintptr_t FDtHistIter_ctor_R7FDtHistQ215FDtNodeSlotIter(struct o_1010f350_0 *self, uintptr_t arg4, struct o_1010f350_2 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    self->f_0 = arg1;
    *out_eax = arg3;
    *out_edx = in_edx;
    t1 = (FDtHist_CurNode((struct o_1010d220_0 *)arg1, out_eax), (*out_eax));
    t2 = (uint32_t)(*out_edx);
    t3 = (XI_AT(-20) FDtNodeSlotIter_ctor((struct o_101122c0_0 *)(&self->f_4), t1, (struct o_101122c0_2 *)arg2, arg3, arg4, out_edx));
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    self->f_18 = (uint8_t)(arg2 == 2u);
    *out_ebx = arg2;
    *out_edx = t5;
    ((uint32_t)FDtHistIter__fixCurrentPos(-8, (uintptr_t)self, arg4, t3, (*out_edx), out_edx));
    t6 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t6;
    return (uintptr_t)self;
    return 0u;
}

#undef FDtHistIter__fixCurrentPos

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHistIter_ctor_R7FDtHistQ215FDtNodeSlotIter(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) FDtHistIter_ctor_R7FDtHistQ215FDtNodeSlotIter((struct o_1010f350_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1010f350_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
