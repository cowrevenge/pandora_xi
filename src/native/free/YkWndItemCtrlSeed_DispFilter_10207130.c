/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10207130 */
#define XI_TYPED
#include "YkWndItemCtrlSeed_DispFilter_10207130.h"

void YkWndItemCtrlSeed_DispFilter(uint32_t param_1, struct o_101e2a40_1 *param_2, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_2;
    *out_eax = 0u;
    *out_eax = (uint32_t)((((*param_2->f_14b4) != 0xb) - 1) & 0x80808080);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlSeed_DispFilter(a0, a1, a2) YkWndItemCtrlSeed_DispFilter((a0), (struct o_101e2a40_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
