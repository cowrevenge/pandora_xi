/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4b60 */
#define XI_TYPED
#include "FsCandidateList_clearList_101b4b60.h"
#include "FsCandidateList_free_101b48b0.h"

void FsCandidateList_clearList(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    ((XI_AT(-4) FsCandidateList_free((struct o_101b48b0_0 *)(*out_ecx), 0u, (*out_eax), (*out_edx), &pnx_callee_eax, &pnx_callee_edx)), 0u);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidateList_clearList(a0, a1, a2, a3) (XI_SP(a0) FsCandidateList_clearList((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
