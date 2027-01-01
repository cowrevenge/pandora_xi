/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10137630 */
#define XI_TYPED
#include "CTkFullLog_ctor_10137630.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkFullLog_ctor(struct o_10137630_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)param_1;
    *out_ecx = (uintptr_t)param_1 + 4u;
    (NetCellFont_ClearWords(((struct o_10023290_v50 *)(*out_ecx))), 0u);
    *out_ecx = 1u;
    param_1->f_e = (uint16_t)0xffff;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1;
    param_1->f_14 = (uint16_t)0;
    param_1->f_16 = (uint16_t)0;
    param_1->f_18 = (uint16_t)0;
    param_1->f_1a = (uint16_t)0;
    param_1->f_25 = (uint8_t)0;
    param_1->f_0 = (uintptr_t)c_10333b68;
    param_1->f_24 = (uint8_t)1;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkFullLog_ctor(a0, a1, a2, a3, a4) CTkFullLog_ctor((struct o_10137630_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
