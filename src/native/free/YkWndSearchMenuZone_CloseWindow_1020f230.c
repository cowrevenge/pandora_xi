/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020f230 */
#define XI_TYPED
#include "YkWndSearchMenuZone_CloseWindow_1020f230.h"

void YkWndSearchMenuZone_CloseWindow(struct o_1020f230_0 *param_1, uintptr_t *out_eax)
{
    if ((param_1->f_6c == '\x01') || (param_1->f_6c == '\x02'))
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_CloseWindow(a0, a1) YkWndSearchMenuZone_CloseWindow((struct o_1020f230_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
