/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027dc00 */
#define XI_TYPED
#include "Chn_in_file_chn_b_1027dc00.h"
#include "Chn_ReleaseRefs_1027dba0.h"
#include "sqMemFree_10276110.h"

void Chn_in_file_chn_b(struct o_100013c0_t3 *param_1, struct o_1026e920_t3 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t uVar1;
    uVar1 = param_1->f_0;
    *out_eax = (XI_AT(-16) Chn_ReleaseRefs((uintptr_t)in_esi, (uintptr_t)in_esi, out_edx));
    *out_eax = (XI_AT(-28) sqMemFree((uintptr_t)in_esi, (uintptr_t)(&g_103b46c0), 284u, 0u, out_eax, &pnx_callee_ecx, out_edx));
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chn_in_file_chn_b(a0, a1, a2, a3, a4, a5) (XI_SP(a2) Chn_in_file_chn_b((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_1026e920_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
