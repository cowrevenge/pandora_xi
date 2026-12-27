/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f540 */
#define XI_TYPED
#include "FDtHistIter_Next_1010f540.h"
#include "FDtNodeSlotIter_Next_10112440.h"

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
void FDtHistIter_Next(struct o_1010f520_0 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    char cVar1;
    uint8_t uVar2;
    cVar1 = (XI_AT(-4) FDtNodeSlotIter_Next((struct o_10112440_0 *)((struct o_1010f540_3 *)(*out_ecx)), (*out_eax), &pnx_callee_edx));
    if (cVar1 == '\0')
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    uVar2 = ((uint32_t)FDtHistIter__fixCurrentPos(-8, (uintptr_t)in_esi, 0u, (*out_eax), (*out_edx), &pnx_callee_edx));
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)uVar2) & 0xffu));
    return;
}

#undef FDtHistIter__fixCurrentPos

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHistIter_Next(a0, a1, a2, a3, a4) (XI_SP(a1) FDtHistIter_Next((struct o_1010f520_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
