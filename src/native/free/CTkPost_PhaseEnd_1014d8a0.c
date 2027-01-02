/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014d8a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPost_PhaseEnd_1014d8a0.h"
#include "CTkPost_RequestExitPostMode_1014d000.h"

void CTkPost_PhaseEnd(struct o_1014d8a0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    struct o_1012f620_v20 *t1;
    t1 = *(struct o_1012f620_v20 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10));
    t1->f_5d = (uint8_t)0u;
    reg_eax = (XI_AT(0) CTkPost_RequestExitPostMode((struct o_1014d000_0 *)param_1, in_edx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_PhaseEnd(a0, a1, a2, a3, a4) (XI_SP(a2) CTkPost_PhaseEnd((struct o_1014d8a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
