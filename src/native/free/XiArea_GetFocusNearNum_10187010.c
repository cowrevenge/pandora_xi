/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10187010 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiArea_GetFocusNearNum_10187010.h"

void XiArea_GetFocusNearNum(struct o_10187010_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(*(uint8_t *)((unsigned char *)(param_1->f_1c) + XI_BY(0x11, 0x21)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiArea_GetFocusNearNum(a0, a1) XiArea_GetFocusNearNum((struct o_10187010_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
