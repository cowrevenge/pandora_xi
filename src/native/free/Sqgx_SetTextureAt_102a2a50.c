/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a2a50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Sqgx_SetTextureAt_102a2a50.h"
#include "sqgxTextureSet_10281c40.h"

void Sqgx_SetTextureAt(struct o_102a2a50_0 *param1, uintptr_t param2, uintptr_t ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t loc_4;
    uintptr_t t1;
    t1 = *(uintptr_t *)((unsigned char *)(param1->f_40) + XI_BY(0xc, 0x10) + ((int32_t)((uint32_t)param2)) * XI_BY(48, 56));
    sqgxTextureSet(t1);
    loc_4 = t1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_SetTextureAt(a0, a1, a2, a3, a4, a5) Sqgx_SetTextureAt((struct o_102a2a50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
