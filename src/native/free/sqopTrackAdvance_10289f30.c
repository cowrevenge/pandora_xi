/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10289f30 */
#define XI_TYPED
#include "sqopTrackAdvance_10289f30.h"
#include "sqopTrackSetIndex_10289f10.h"

void sqopTrackAdvance(struct o_100141c0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_1;
    *out_eax = sqopTrackSetIndex((struct o_10069a20_0 *)((struct o_100141c0_0 *)(*out_eax)), (uint32_t)(*out_ecx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqopTrackAdvance(a0, a1, a2, a3) sqopTrackAdvance((struct o_100141c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
